#include "Ennemis.h"
#include "StructEnnemisType.h"

AEnnemis::AEnnemis()
{
	PrimaryActorTick.bCanEverTick = true;
}

void AEnnemis::BeginPlay()
{
	Super::BeginPlay();

	HP = EnemyTypeData.HP;
	Vitesse = EnemyTypeData.Vitesse;

	if (UStaticMeshComponent* MeshComp = FindComponentByClass<UStaticMeshComponent>())
	{
		if (EnemyTypeData.Mesh)
		{
			MeshComp->SetStaticMesh(EnemyTypeData.Mesh);
		}
	}
}

void AEnnemis::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

void AEnnemis::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);
}

void AEnnemis::SubitDegats(float Amount)
{
	HP -= Amount;
	if (HP <= 0)
	{
		Destroy();
	}
}
