//it is an instanced class with managed lifetime  
// For each player there is one game instance and it remains alive[ its data isnt refreshed until the game shuts down]
// it is responsible for orchestrating two different game instances because two different players have two game instance 
// a game instance then have the gameplay framework and everything inside it 
//If a piece of logic involves finding, joining, hosting, leaving, or recovering from a session, it belongs in the MultiplayerSessionSubsystem
#pragma once

#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "MultiplayerSessionSubsytem.generated.h"

/**
 * 
 */
UCLASS()  // every class that is derived from Unreal Engine Code this macro should be placed above it
      //project name class name : derived from UGameInstanceSubsystem                        
class MOST_AMAZING_EVER_API UMultiplayerSessionSubsytems : public UGameInstanceSubsystem
{
	GENERATED_BODY()
	
public:
  virtual void Initialize(FSubsystemCollectionBase& Collection) override;  
  virtual void Deinitialize() override; 
	
	UFUNCTION(BlueprintCallable,Category="Networking")
	void HostGame(FName MapName);
	
	UFUNCTION(BlueprintCallable,Category="Networking")
	void JoinGame(const FString& IPAddress);
	
	
};
