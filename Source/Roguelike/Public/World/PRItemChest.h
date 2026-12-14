// Copyright 2026, Lisboon. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "PRItemChest.generated.h"

class UStaticMeshComponent;

UCLASS()
class ROGUELIKE_API APRItemChest : public AActor
{
	GENERATED_BODY()

protected:

	UPROPERTY(VisibleAnywhere, Category = "Components")
	TObjectPtr<UStaticMeshComponent> BaseMeshComp;

	UPROPERTY(VisibleAnywhere, Category = "Components")
	TObjectPtr<UStaticMeshComponent> LidMeshComp;

	UPROPERTY(EditAnywhere, Category = "Item Chest")
	float AnimationSpeed = 50.0f;

	UPROPERTY(EditAnywhere, Category = "Item Chest")
	float AnimationTargetPitch = 120.0f;

	float CurrentAnimationPitch = 0.0f;

	virtual void BeginPlay() override;

public:

	virtual void Tick(float DeltaTime) override;

	APRItemChest();
};
