// Copyright 2026, Lisboon. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "PRInteractionInterface.generated.h"

UINTERFACE()
class UPRInteractionInterface : public UInterface
{
	GENERATED_BODY()
};

class ROGUELIKE_API IPRInteractionInterface
{
	GENERATED_BODY()

public:

	virtual void Interact() = 0;
};
