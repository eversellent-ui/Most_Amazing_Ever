// Fill out your copyright notice in the Description page of Project Settings.


#include "MultiplayerSessionSubsytem.h"

//#include "Engine/World.h"
#include "Kismet/GameplayStatics.h"
#include "GameFramework/PlayerController.h"


void UMultiplayerSessionSubsytems::Initialize(FSubsystemCollectionBase& Collection)
{
    Super::Initialize(Collection);
}

void UMultiplayerSessionSubsytems::Deinitialize()
{
    Super::Deinitialize();
}

void UMultiplayerSessionSubsytems::HostGame(FName MapName) // Loads the map on dedicated server machine and makes it capable to recieve connection requests through sockets 
{
	UWorld* World=GetWorld(); // it retrieves the current instance of the game running offline on the host server/machine
	
	if(!World)
	{
		return ;
	}
	
	
	UGameplayStatics::OpenLevel(World,MapName,true, FString("listen?MaxPlayers=4"));  // this open level function opens the specified level and tears down the pre-existing activated level
	                                             // listen here will activate the map to connect through clients [first loaded then connect]

}
void UMultiplayerSessionSubsytems::JoinGame(const FString& IPAddress) // connects the clients to server
{
	// see clients are represented by the player who is represented through his inputs which is orchestrated to the hardware by playercontroller so first this needs to be retrieved
	// player controller responsible for connection b/w client and server[host]
	
	APlayerController* Player_Controller=GetGameInstance()->GetFirstLocalPlayerController();
	
	if (!Player_Controller)
	{
		return;
		
	}
	
	Player_Controller->ClientTravel(IPAddress,ETravelType::TRAVEL_Absolute);
	
	
}
