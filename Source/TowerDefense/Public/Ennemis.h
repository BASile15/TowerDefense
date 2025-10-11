#pragma once

#include "StructEnnemisType.h"
#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "Ennemis.generated.h"

UCLASS()
class TOWERDEFENSE_API AEnnemis : public ACharacter
{
	GENERATED_BODY()

public:
	AEnnemis();

protected:
	virtual void BeginPlay() override;

public:
	virtual void Tick(float DeltaTime) override;

	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Enemy Stats")
	float HP;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Enemy Stats")
	float Vitesse;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Enemy Stats")
	UStaticMesh* EnemyMesh;

	UFUNCTION(BlueprintCallable)
	void SubitDegats(float Amount);

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Enemy Stats")
	FEnemyType EnemyTypeData;
	
};
