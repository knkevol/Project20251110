// Fill out your copyright notice in the Description page of Project Settings.


#include "MyPlayerController.h"
#include "EnhancedInputSubsystems.h"
#include "EnhancedInputComponent.h"
#include "InputMappingContext.h"

AMyPlayerController::AMyPlayerController()
{
	//static ConstructorHelpers::FObjectFinder<UInputMappingContext> IMC_Default(TEXT(""));
	//if (IMC_Default.Succeeded())
	//{

	//}
}

void AMyPlayerController::BeginPlay()
{
	Super::BeginPlay();

	

	if (ULocalPlayer* LocalPlayer = Cast<ULocalPlayer>(Player))
	{
		if (UEnhancedInputLocalPlayerSubSystem* InputSystem = LocalPlayer->GetSubsystem<UEnhancedInputLocalPlayerSubSystem>())
		{
			if (!InputMapping.IsNull())
			{
				InputSystem->AddMappingContext(InputMapping.LoadSynchronous(), 0);
			}
		}
	}
	
}
