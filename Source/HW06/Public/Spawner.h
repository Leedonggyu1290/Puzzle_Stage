#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Spawner.generated.h"

class UBoxComponent;

UCLASS()
class HW06_API ASpawner : public AActor
{
	GENERATED_BODY()
	
public:	
	ASpawner();

	UFUNCTION()
	void SpawnActor();

protected:
	virtual void BeginPlay() override;

	UBoxComponent* SpawnVolume;
};
