#pragma once

#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "StructEnnemisType.generated.h"

USTRUCT(BlueprintType)
struct FEnemyType : public FTableRowBase
{
	GENERATED_BODY()

public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FName Name;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float HP;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float Vitesse;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	UStaticMesh* Mesh;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float RecompenseMort;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int32 VagueMin;
};



