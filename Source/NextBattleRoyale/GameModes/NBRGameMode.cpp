
#include "NBRGameMode.h"
#include "TimerManager.h"
#include "Engine/World.h"

ANBRGameMode::ANBRGameMode()
{
    PrimaryActorTick.bCanEverTick = false;
}

void ANBRGameMode::BeginPlay()
{
    Super::BeginPlay();

    UE_LOG(LogTemp, Warning,
        TEXT("NEXT BATTLE ROYALE INITIALIZED"));

    StartMatchCountdown();
}

void ANBRGameMode::StartMatchCountdown()
{
    GetWorldTimerManager().ClearTimer(MatchTimer);

    MatchCountdown = 30;

    GetWorldTimerManager().SetTimer(
        MatchTimer,
        this,
        &ANBRGameMode::UpdateCountdown,
        1.0f,
        true
    );
}

void ANBRGameMode::UpdateCountdown()
{
    if (MatchCountdown > 0)
    {
        MatchCountdown--;

        UE_LOG(LogTemp, Log,
            TEXT("Match starts in: %d"),
            MatchCountdown
        );
    }
    else
    {
        GetWorldTimerManager().ClearTimer(MatchTimer);

        UE_LOG(LogTemp, Warning,
            TEXT("BATTLE ROYALE MATCH STARTED"));
    }
}
