// Fill out your copyright notice in the Description page of Project Settings.


#include "UECPlayerController.h"

#include "EnhancedInputSubsystems.h"
#include "InputMappingContext.h"

void AUECPlayerController::BeginPlay()
{
	Super::BeginPlay();
}

void AUECPlayerController::SetupInputComponent()
{
	Super::SetupInputComponent();
	
	UEnhancedInputLocalPlayerSubsystem* Subsystem = ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(GetLocalPlayer());
	
	if (Subsystem)
	{
		for (UInputMappingContext* CurrentContext : DefaultMappingContext)
		{
			Subsystem->AddMappingContext(CurrentContext, 0);
		}
	}
}
