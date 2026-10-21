// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "ALobbyGameMode.generated.h"

/**
 * 
 */
UCLASS()
class MOST_AMAZING_EVER_API AALobbyGameMode : public AGameModeBase
{
	GENERATED_BODY()
	
	
public:
	
	AALobbyGameMode();
	
	virtual void PostLogin(APlayerController* NewPlayerController) override;
	
	virtual void Logout(AController* ExitingController) override;
	
	int32 Minplayers;
	
	bool Lobby_Limit_chck();
	
	
	UFUNCTION(BlueprintCallable)
	void Start_the_Game();
	
	bool Requirement_Reached=false;
	
	UPROPERTY(EditAnywhere,BlueprintReadWrite,Category="Map Name")
	FString GamePlay_Map_Path;
	
	//virtual bool ServerTravel(const FString& InURL, bool bAbsolute = false, bool bShouldSkipGameNotify = false);
protected:
	int32 RequiredPlayersToStart; // max players when lobby map transitions to gameplay map
	bool bIsMatchStarting; // to gatekeep i.e. kept for preventing race condition that the map gets loaded twice 
};
