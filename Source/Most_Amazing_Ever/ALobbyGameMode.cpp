// Fill out your copyright notice in the Description page of Project Settings.


#include "ALobbyGameMode.h"

#include "Components/WidgetInteractionComponent.h"
#include "GameFramework/GameStateBase.h"

AALobbyGameMode::AALobbyGameMode()
{
	bUseSeamlessTravel = true;
	RequiredPlayersToStart = 4;
	bIsMatchStarting = false;
	Minplayers=2;
}
void AALobbyGameMode::PostLogin(APlayerController* NewPlayerController)
{
	Super::PostLogin(NewPlayerController);
	
	if (Lobby_Limit_chck()==true && bIsMatchStarting==false)
	{
		bIsMatchStarting = true;
		UWorld* World=GetWorld();
		if (World)
		{
			World->ServerTravel(GamePlay_Map_Path);
		}
		
	}
	
}

void AALobbyGameMode::Logout(AController* Exiting)
{
	Super::Logout(Exiting);
}

void AALobbyGameMode::Start_the_Game()
{
	UWorld* World=GetWorld();
	if (World)
	{
		if (World->GetGameState()->PlayerArray.Num()>=Minplayers)
		{
			if (bIsMatchStarting==false)
			{
				bIsMatchStarting = true;
				if (GamePlay_Map_Path.Contains(TEXT("?listen")))
				{
					World->ServerTravel(GamePlay_Map_Path);
				}
				else
				{
					World->ServerTravel(GamePlay_Map_Path+"?listen");
				}
			}
		}
	}
}

bool AALobbyGameMode::Lobby_Limit_chck()
{
	UWorld* World=GetWorld();
	
	if (World)
	{
		if (World->GetGameState()->PlayerArray.Num()>=RequiredPlayersToStart)
        	{
        		return true;
        	}
	}
	
	return false;
}
