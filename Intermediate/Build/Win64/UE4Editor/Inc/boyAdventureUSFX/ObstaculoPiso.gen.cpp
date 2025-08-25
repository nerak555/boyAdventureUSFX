// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "boyAdventureUSFX/ObstaculoPiso.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeObstaculoPiso() {}
// Cross Module References
	BOYADVENTUREUSFX_API UClass* Z_Construct_UClass_AObstaculoPiso_NoRegister();
	BOYADVENTUREUSFX_API UClass* Z_Construct_UClass_AObstaculoPiso();
	BOYADVENTUREUSFX_API UClass* Z_Construct_UClass_AObstaculo();
	UPackage* Z_Construct_UPackage__Script_boyAdventureUSFX();
	ENGINE_API UClass* Z_Construct_UClass_ACharacter_NoRegister();
// End Cross Module References
	DEFINE_FUNCTION(AObstaculoPiso::execOnCharacterOverlap)
	{
		P_GET_OBJECT(ACharacter,Z_Param_Character);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnCharacterOverlap_Implementation(Z_Param_Character);
		P_NATIVE_END;
	}
	static FName NAME_AObstaculoPiso_OnCharacterOverlap = FName(TEXT("OnCharacterOverlap"));
	void AObstaculoPiso::OnCharacterOverlap(ACharacter* Character)
	{
		ObstaculoPiso_eventOnCharacterOverlap_Parms Parms;
		Parms.Character=Character;
		ProcessEvent(FindFunctionChecked(NAME_AObstaculoPiso_OnCharacterOverlap),&Parms);
	}
	void AObstaculoPiso::StaticRegisterNativesAObstaculoPiso()
	{
		UClass* Class = AObstaculoPiso::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "OnCharacterOverlap", &AObstaculoPiso::execOnCharacterOverlap },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_AObstaculoPiso_OnCharacterOverlap_Statics
	{
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_Character;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AObstaculoPiso_OnCharacterOverlap_Statics::NewProp_Character = { "Character", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(ObstaculoPiso_eventOnCharacterOverlap_Parms, Character), Z_Construct_UClass_ACharacter_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AObstaculoPiso_OnCharacterOverlap_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AObstaculoPiso_OnCharacterOverlap_Statics::NewProp_Character,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_AObstaculoPiso_OnCharacterOverlap_Statics::Function_MetaDataParams[] = {
		{ "Category", "ObstaculoPiso" },
		{ "Comment", "// Nuevo m?todo virtual\n" },
		{ "ModuleRelativePath", "ObstaculoPiso.h" },
		{ "ToolTip", "Nuevo m?todo virtual" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_AObstaculoPiso_OnCharacterOverlap_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AObstaculoPiso, nullptr, "OnCharacterOverlap", nullptr, nullptr, sizeof(ObstaculoPiso_eventOnCharacterOverlap_Parms), Z_Construct_UFunction_AObstaculoPiso_OnCharacterOverlap_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AObstaculoPiso_OnCharacterOverlap_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x0C020C00, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_AObstaculoPiso_OnCharacterOverlap_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_AObstaculoPiso_OnCharacterOverlap_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_AObstaculoPiso_OnCharacterOverlap()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_AObstaculoPiso_OnCharacterOverlap_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	UClass* Z_Construct_UClass_AObstaculoPiso_NoRegister()
	{
		return AObstaculoPiso::StaticClass();
	}
	struct Z_Construct_UClass_AObstaculoPiso_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AObstaculoPiso_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AObstaculo,
		(UObject* (*)())Z_Construct_UPackage__Script_boyAdventureUSFX,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_AObstaculoPiso_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_AObstaculoPiso_OnCharacterOverlap, "OnCharacterOverlap" }, // 3694709750
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AObstaculoPiso_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "ObstaculoPiso.h" },
		{ "ModuleRelativePath", "ObstaculoPiso.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AObstaculoPiso_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AObstaculoPiso>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AObstaculoPiso_Statics::ClassParams = {
		&AObstaculoPiso::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		0,
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AObstaculoPiso_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AObstaculoPiso_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AObstaculoPiso()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AObstaculoPiso_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AObstaculoPiso, 2483413208);
	template<> BOYADVENTUREUSFX_API UClass* StaticClass<AObstaculoPiso>()
	{
		return AObstaculoPiso::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AObstaculoPiso(Z_Construct_UClass_AObstaculoPiso, &AObstaculoPiso::StaticClass, TEXT("/Script/boyAdventureUSFX"), TEXT("AObstaculoPiso"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AObstaculoPiso);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
