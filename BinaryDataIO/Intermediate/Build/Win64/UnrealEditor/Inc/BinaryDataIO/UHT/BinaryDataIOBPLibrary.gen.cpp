// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "BinaryDataIO/Public/BinaryDataIOBPLibrary.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeBinaryDataIOBPLibrary() {}

// Begin Cross Module References
BINARYDATAIO_API UClass* Z_Construct_UClass_UBinaryDataIOBPLibrary();
BINARYDATAIO_API UClass* Z_Construct_UClass_UBinaryDataIOBPLibrary_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
UPackage* Z_Construct_UPackage__Script_BinaryDataIO();
// End Cross Module References

// Begin Class UBinaryDataIOBPLibrary Function LoadStringFromFile
struct Z_Construct_UFunction_UBinaryDataIOBPLibrary_LoadStringFromFile_Statics
{
	struct BinaryDataIOBPLibrary_eventLoadStringFromFile_Parms
	{
		FString FileName;
		FString LoadedString;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/BinaryDataIOBPLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_FileName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_LoadedString;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UBinaryDataIOBPLibrary_LoadStringFromFile_Statics::NewProp_FileName = { "FileName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BinaryDataIOBPLibrary_eventLoadStringFromFile_Parms, FileName), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UBinaryDataIOBPLibrary_LoadStringFromFile_Statics::NewProp_LoadedString = { "LoadedString", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(BinaryDataIOBPLibrary_eventLoadStringFromFile_Parms, LoadedString), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UBinaryDataIOBPLibrary_LoadStringFromFile_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((BinaryDataIOBPLibrary_eventLoadStringFromFile_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UBinaryDataIOBPLibrary_LoadStringFromFile_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(BinaryDataIOBPLibrary_eventLoadStringFromFile_Parms), &Z_Construct_UFunction_UBinaryDataIOBPLibrary_LoadStringFromFile_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UBinaryDataIOBPLibrary_LoadStringFromFile_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBinaryDataIOBPLibrary_LoadStringFromFile_Statics::NewProp_FileName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBinaryDataIOBPLibrary_LoadStringFromFile_Statics::NewProp_LoadedString,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UBinaryDataIOBPLibrary_LoadStringFromFile_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UBinaryDataIOBPLibrary_LoadStringFromFile_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UBinaryDataIOBPLibrary_LoadStringFromFile_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UBinaryDataIOBPLibrary, nullptr, "LoadStringFromFile", nullptr, nullptr, Z_Construct_UFunction_UBinaryDataIOBPLibrary_LoadStringFromFile_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UBinaryDataIOBPLibrary_LoadStringFromFile_Statics::PropPointers), sizeof(Z_Construct_UFunction_UBinaryDataIOBPLibrary_LoadStringFromFile_Statics::BinaryDataIOBPLibrary_eventLoadStringFromFile_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04442401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UBinaryDataIOBPLibrary_LoadStringFromFile_Statics::Function_MetaDataParams), Z_Construct_UFunction_UBinaryDataIOBPLibrary_LoadStringFromFile_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UBinaryDataIOBPLibrary_LoadStringFromFile_Statics::BinaryDataIOBPLibrary_eventLoadStringFromFile_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UBinaryDataIOBPLibrary_LoadStringFromFile()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UBinaryDataIOBPLibrary_LoadStringFromFile_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UBinaryDataIOBPLibrary::execLoadStringFromFile)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_FileName);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_LoadedString);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UBinaryDataIOBPLibrary::LoadStringFromFile(Z_Param_FileName,Z_Param_Out_LoadedString);
	P_NATIVE_END;
}
// End Class UBinaryDataIOBPLibrary Function LoadStringFromFile

// Begin Class UBinaryDataIOBPLibrary
void UBinaryDataIOBPLibrary::StaticRegisterNativesUBinaryDataIOBPLibrary()
{
	UClass* Class = UBinaryDataIOBPLibrary::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "LoadStringFromFile", &UBinaryDataIOBPLibrary::execLoadStringFromFile },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UBinaryDataIOBPLibrary);
UClass* Z_Construct_UClass_UBinaryDataIOBPLibrary_NoRegister()
{
	return UBinaryDataIOBPLibrary::StaticClass();
}
struct Z_Construct_UClass_UBinaryDataIOBPLibrary_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/* \n*\x09""Function library class.\n*\x09""Each function in it is expected to be static and represents blueprint node that can be called in any blueprint.\n*\n*\x09When declaring function you can define metadata for the node. Key function specifiers will be BlueprintPure and BlueprintCallable.\n*\x09""BlueprintPure - means the function does not affect the owning object in any way and thus creates a node without Exec pins.\n*\x09""BlueprintCallable - makes a function which can be executed in Blueprints - Thus it has Exec pins.\n*\x09""DisplayName - full name of the node, shown when you mouse over the node and in the blueprint drop down menu.\n*\x09\x09\x09\x09Its lets you name the node using characters not allowed in C++ function names.\n*\x09""CompactNodeTitle - the word(s) that appear on the node.\n*\x09Keywords -\x09the list of keywords that helps you to find node when you search for it using Blueprint drop-down menu. \n*\x09\x09\x09\x09Good example is \"Print String\" node which you can find also by using keyword \"log\".\n*\x09""Category -\x09the category your node will be under in the Blueprint drop-down menu.\n*\n*\x09""For more info on custom blueprint nodes visit documentation:\n*\x09https://wiki.unrealengine.com/Custom_Blueprint_Node_Creation\n*/" },
#endif
		{ "IncludePath", "BinaryDataIOBPLibrary.h" },
		{ "ModuleRelativePath", "Public/BinaryDataIOBPLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "*      Function library class.\n*      Each function in it is expected to be static and represents blueprint node that can be called in any blueprint.\n*\n*      When declaring function you can define metadata for the node. Key function specifiers will be BlueprintPure and BlueprintCallable.\n*      BlueprintPure - means the function does not affect the owning object in any way and thus creates a node without Exec pins.\n*      BlueprintCallable - makes a function which can be executed in Blueprints - Thus it has Exec pins.\n*      DisplayName - full name of the node, shown when you mouse over the node and in the blueprint drop down menu.\n*                              Its lets you name the node using characters not allowed in C++ function names.\n*      CompactNodeTitle - the word(s) that appear on the node.\n*      Keywords -      the list of keywords that helps you to find node when you search for it using Blueprint drop-down menu.\n*                              Good example is \"Print String\" node which you can find also by using keyword \"log\".\n*      Category -      the category your node will be under in the Blueprint drop-down menu.\n*\n*      For more info on custom blueprint nodes visit documentation:\n*      https://wiki.unrealengine.com/Custom_Blueprint_Node_Creation" },
#endif
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UBinaryDataIOBPLibrary_LoadStringFromFile, "LoadStringFromFile" }, // 2096393635
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UBinaryDataIOBPLibrary>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UBinaryDataIOBPLibrary_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
	(UObject* (*)())Z_Construct_UPackage__Script_BinaryDataIO,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UBinaryDataIOBPLibrary_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UBinaryDataIOBPLibrary_Statics::ClassParams = {
	&UBinaryDataIOBPLibrary::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x000000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UBinaryDataIOBPLibrary_Statics::Class_MetaDataParams), Z_Construct_UClass_UBinaryDataIOBPLibrary_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UBinaryDataIOBPLibrary()
{
	if (!Z_Registration_Info_UClass_UBinaryDataIOBPLibrary.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UBinaryDataIOBPLibrary.OuterSingleton, Z_Construct_UClass_UBinaryDataIOBPLibrary_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UBinaryDataIOBPLibrary.OuterSingleton;
}
template<> BINARYDATAIO_API UClass* StaticClass<UBinaryDataIOBPLibrary>()
{
	return UBinaryDataIOBPLibrary::StaticClass();
}
UBinaryDataIOBPLibrary::UBinaryDataIOBPLibrary(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UBinaryDataIOBPLibrary);
UBinaryDataIOBPLibrary::~UBinaryDataIOBPLibrary() {}
// End Class UBinaryDataIOBPLibrary

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_iChoc_Documents_Unreal_Projects_PluginDevEnv_Plugins_BinaryDataIO_Source_BinaryDataIO_Public_BinaryDataIOBPLibrary_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UBinaryDataIOBPLibrary, UBinaryDataIOBPLibrary::StaticClass, TEXT("UBinaryDataIOBPLibrary"), &Z_Registration_Info_UClass_UBinaryDataIOBPLibrary, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UBinaryDataIOBPLibrary), 1040740651U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_iChoc_Documents_Unreal_Projects_PluginDevEnv_Plugins_BinaryDataIO_Source_BinaryDataIO_Public_BinaryDataIOBPLibrary_h_4253806090(TEXT("/Script/BinaryDataIO"),
	Z_CompiledInDeferFile_FID_Users_iChoc_Documents_Unreal_Projects_PluginDevEnv_Plugins_BinaryDataIO_Source_BinaryDataIO_Public_BinaryDataIOBPLibrary_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_iChoc_Documents_Unreal_Projects_PluginDevEnv_Plugins_BinaryDataIO_Source_BinaryDataIO_Public_BinaryDataIOBPLibrary_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
