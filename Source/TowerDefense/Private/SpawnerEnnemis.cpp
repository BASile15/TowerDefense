#include "SpawnerEnnemis.h"
#include "Ennemis.h"
#include "Engine/World.h"
#include "TimerManager.h"

ASpawnerEnnemis::ASpawnerEnnemis()
{
	PrimaryActorTick.bCanEverTick = false;
	IndexVagueCourante = 0;
}

void ASpawnerEnnemis::BeginPlay()
{
	Super::BeginPlay();
	LancerVague();
}

void ASpawnerEnnemis::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

void ASpawnerEnnemis::LancerVague()
{
	if (IndexVagueCourante >= Vagues.Num())
	{
		UE_LOG(LogTemp, Warning, TEXT("Toutes les vagues sont terminées !"));
		return;
	}

	const FWaveData& Vague = Vagues[IndexVagueCourante];
	EnnemisRestantsDansVague = Vague.NombreEnnemis;

	GetWorldTimerManager().SetTimer(
		TimerHandleSpawn,
		this,
		&ASpawnerEnnemis::SpawnEnnemi,
		Vague.TempsEntreSpawn,
		true
	);
}

void ASpawnerEnnemis::SpawnEnnemi()
{
	const FWaveData& Vague = Vagues[IndexVagueCourante];

	if (EnnemisRestantsDansVague <= 0)
	{
		GetWorldTimerManager().ClearTimer(TimerHandleSpawn);
		GetWorldTimerManager().SetTimer(
			TimerHandleNextWave,
			this,
			&ASpawnerEnnemis::FinVague,
			Vague.DelaiAvantVagueSuivante,
			false
		);
		return;
	}

	// Choisir un type d’ennemi aléatoire dans la vague
	const FName TypeChoisi = Vague.TypesEnnemis[FMath::RandRange(0, Vague.TypesEnnemis.Num() - 1)];

	// Récupérer les données correspondantes
	if (EnemyDataTable)
	{
		FEnemyType* Donnees = EnemyDataTable->FindRow<FEnemyType>(TypeChoisi, TEXT(""));

		if (Donnees)
		{
			// Choisir un point de spawn aléatoire
			if (PointsDeSpawn.Num() == 0) return;
			AActor* Point = PointsDeSpawn[FMath::RandRange(0, PointsDeSpawn.Num() - 1)];

			FVector SpawnLocation = Point->GetActorLocation();
			FRotator SpawnRotation = Point->GetActorRotation();

			AEnnemis* NouvelEnnemi = GetWorld()->SpawnActor<AEnnemis>(EnnemiClass, SpawnLocation, SpawnRotation);
			if (NouvelEnnemi)
			{
				NouvelEnnemi->EnemyTypeData = *Donnees;
			}
		}
	}
	EnnemisRestantsDansVague--;
}

void ASpawnerEnnemis::FinVague()
{
	IndexVagueCourante++;
	LancerVague();
}
