
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "NBRGameMode.generated.h"

UCLASS()
class NEXTBATTLEROYALE_API ANBRGameMode
    : public AGameModeBase
{
    GENERATED_BODY()

public:

    ANBRGameMode();

protected:

    virtual void BeginPlay() override;

public:

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly,
        Category = "NBR Match")
    int32 MatchCountdown = 30;

    UFUNCTION(BlueprintCallable,
        Category = "NBR Match")
    void StartMatchCountdown();

private:

    FTimerHandle MatchTimer;

    void UpdateCountdown();
};
