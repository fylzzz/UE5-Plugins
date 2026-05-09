// Copyright Epic Games, Inc. All Rights Reserved.

#include "BinaryDataIOBPLibrary.h"
#include "BinaryDataIO.h"

bool UBinaryDataIOBPLibrary::LoadStringFromFile(FString FileName, FString& LoadedString) {

	FString FullFilePath = FPaths::Combine(FPaths::ProjectContentDir(), FileName);
	bool bSuccess = FFileHelper::LoadFileToString(LoadedString, *FullFilePath); if (bSuccess) {
		UE_LOG(LogTemp, Log, TEXT("Success: %s"), *FullFilePath);
	}
	else {
		UE_LOG(LogTemp, Log, TEXT("Failed: %s"), *FullFilePath);
	}
	return bSuccess;
}

