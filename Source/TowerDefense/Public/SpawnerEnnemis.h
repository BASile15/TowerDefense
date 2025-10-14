#include <CoreMinimal.h>
#include "GameFramework/Actor.h"
#include "SpawnerEnnemis.generated.h"

USTRUCT(BlueprintType)
struct FWaveData
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int NombreEnnemis;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	TArray<FName> TypesEnnemis;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float TempsEntreSpawn;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float DelaiAvantVagueSuivante;
};

UCLASS()
class TOWERDEFENSE_API ASpawnerEnnemis : public AActor
{
	GENERATED_BODY()
	
public:	
	ASpawnerEnnemis();

protected:
	virtual void BeginPlay() override;

public:	
	virtual void Tick(float DeltaTime) override;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Spawning")
	UDataTable* EnemyDataTable;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Spawning")
	TSubclassOf<class AEnnemis> EnnemiClass;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Spawning")
	TArray<FWaveData> Vagues;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Spawning")
	TArray<AActor*> PointsDeSpawn;

private:
	int IndexVagueCourante;
	int EnnemisRestantsDansVague;
	FTimerHandle TimerHandleSpawn;
	FTimerHandle TimerHandleNextWave;

	void LancerVague();
	void SpawnEnnemi();
	void FinVague();
};
