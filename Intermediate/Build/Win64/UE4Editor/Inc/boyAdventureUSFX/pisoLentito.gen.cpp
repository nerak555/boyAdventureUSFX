// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "boyAdventureUSFX/pisoLentito.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodepisoLentito() {}
// Cross Module References
	BOYADVENTUREUSFX_API UClass* Z_Construct_UClass_ApisoLentito_NoRegister();
	BOYADVENTUREUSFX_API UClass* Z_Construct_UClass_ApisoLentito();
	BOYADVENTUREUSFX_API UClass* Z_Construct_UClass_AObstaculoPiso();
	UPackage* Z_Construct_UPackage__Script_boyAdventureUSFX();
// End Cross Module References
	void ApisoLentito::StaticRegisterNativesApisoLentito()
	{
	}
	UClass* Z_Construct_UClass_ApisoLentito_NoRegister()
	{
		return ApisoLentito::StaticClass();
	}
	struct Z_Construct_UClass_ApisoLentito_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ApisoLentito_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AObstaculoPiso,
		(UObject* (*)())Z_Construct_UPackage__Script_boyAdventureUSFX,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ApisoLentito_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "pisoLentito.h" },
		{ "ModuleRelativePath", "pisoLentito.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_ApisoLentito_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ApisoLentito>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_ApisoLentito_Statics::ClassParams = {
		&ApisoLentito::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_ApisoLentito_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ApisoLentito_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ApisoLentito()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_ApisoLentito_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(ApisoLentito, 3228075639);
	template<> BOYADVENTUREUSFX_API UClass* StaticClass<ApisoLentito>()
	{
		return ApisoLentito::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_ApisoLentito(Z_Construct_UClass_ApisoLentito, &ApisoLentito::StaticClass, TEXT("/Script/boyAdventureUSFX"), TEXT("ApisoLentito"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(ApisoLentito);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
