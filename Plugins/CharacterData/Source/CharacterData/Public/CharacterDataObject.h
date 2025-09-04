// CharacterDataObject.h

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "CharacterDataObject.generated.h"

/**
 * 
 */
UCLASS()
class CHARACTERDATA_API UCharacterDataObject : public UObject
{
	GENERATED_BODY()

public:
	float WalkingSpeed = 600.0f;
	float Health = 500.0f;
	
};
