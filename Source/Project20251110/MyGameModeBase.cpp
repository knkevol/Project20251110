// Fill out your copyright notice in the Description page of Project Settings.


#include "MyGameModeBase.h"
#include "MyPawn.h"
#include "MyPlayerController.h"

AMyGameModeBase::AMyGameModeBase()
{
	DefaultPawnClass = AMyPawn::StaticClass();
	PlayerControllerClass = AMyPlayerController::StaticClass();

	UE_LOG(LogTemp, Warning, TEXT("Hello World %d, %s"), 1, TEXT("QWER"));
}

AMyGameModeBase::~AMyGameModeBase()
{
}
