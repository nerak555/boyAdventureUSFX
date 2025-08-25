// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class ACharacter;
#ifdef BOYADVENTUREUSFX_ObstaculoPiso_generated_h
#error "ObstaculoPiso.generated.h already included, missing '#pragma once' in ObstaculoPiso.h"
#endif
#define BOYADVENTUREUSFX_ObstaculoPiso_generated_h

#define boyAdventureUSFX_Source_boyAdventureUSFX_ObstaculoPiso_h_15_SPARSE_DATA
#define boyAdventureUSFX_Source_boyAdventureUSFX_ObstaculoPiso_h_15_RPC_WRAPPERS \
	virtual void OnCharacterOverlap_Implementation(ACharacter* Character); \
 \
	DECLARE_FUNCTION(execOnCharacterOverlap);


#define boyAdventureUSFX_Source_boyAdventureUSFX_ObstaculoPiso_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execOnCharacterOverlap);


#define boyAdventureUSFX_Source_boyAdventureUSFX_ObstaculoPiso_h_15_EVENT_PARMS \
	struct ObstaculoPiso_eventOnCharacterOverlap_Parms \
	{ \
		ACharacter* Character; \
	};


#define boyAdventureUSFX_Source_boyAdventureUSFX_ObstaculoPiso_h_15_CALLBACK_WRAPPERS
#define boyAdventureUSFX_Source_boyAdventureUSFX_ObstaculoPiso_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAObstaculoPiso(); \
	friend struct Z_Construct_UClass_AObstaculoPiso_Statics; \
public: \
	DECLARE_CLASS(AObstaculoPiso, AObstaculo, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/boyAdventureUSFX"), NO_API) \
	DECLARE_SERIALIZER(AObstaculoPiso)


#define boyAdventureUSFX_Source_boyAdventureUSFX_ObstaculoPiso_h_15_INCLASS \
private: \
	static void StaticRegisterNativesAObstaculoPiso(); \
	friend struct Z_Construct_UClass_AObstaculoPiso_Statics; \
public: \
	DECLARE_CLASS(AObstaculoPiso, AObstaculo, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/boyAdventureUSFX"), NO_API) \
	DECLARE_SERIALIZER(AObstaculoPiso)


#define boyAdventureUSFX_Source_boyAdventureUSFX_ObstaculoPiso_h_15_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API AObstaculoPiso(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AObstaculoPiso) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AObstaculoPiso); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AObstaculoPiso); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API AObstaculoPiso(AObstaculoPiso&&); \
	NO_API AObstaculoPiso(const AObstaculoPiso&); \
public:


#define boyAdventureUSFX_Source_boyAdventureUSFX_ObstaculoPiso_h_15_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API AObstaculoPiso(AObstaculoPiso&&); \
	NO_API AObstaculoPiso(const AObstaculoPiso&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AObstaculoPiso); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AObstaculoPiso); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AObstaculoPiso)


#define boyAdventureUSFX_Source_boyAdventureUSFX_ObstaculoPiso_h_15_PRIVATE_PROPERTY_OFFSET
#define boyAdventureUSFX_Source_boyAdventureUSFX_ObstaculoPiso_h_12_PROLOG \
	boyAdventureUSFX_Source_boyAdventureUSFX_ObstaculoPiso_h_15_EVENT_PARMS


#define boyAdventureUSFX_Source_boyAdventureUSFX_ObstaculoPiso_h_15_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	boyAdventureUSFX_Source_boyAdventureUSFX_ObstaculoPiso_h_15_PRIVATE_PROPERTY_OFFSET \
	boyAdventureUSFX_Source_boyAdventureUSFX_ObstaculoPiso_h_15_SPARSE_DATA \
	boyAdventureUSFX_Source_boyAdventureUSFX_ObstaculoPiso_h_15_RPC_WRAPPERS \
	boyAdventureUSFX_Source_boyAdventureUSFX_ObstaculoPiso_h_15_CALLBACK_WRAPPERS \
	boyAdventureUSFX_Source_boyAdventureUSFX_ObstaculoPiso_h_15_INCLASS \
	boyAdventureUSFX_Source_boyAdventureUSFX_ObstaculoPiso_h_15_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define boyAdventureUSFX_Source_boyAdventureUSFX_ObstaculoPiso_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	boyAdventureUSFX_Source_boyAdventureUSFX_ObstaculoPiso_h_15_PRIVATE_PROPERTY_OFFSET \
	boyAdventureUSFX_Source_boyAdventureUSFX_ObstaculoPiso_h_15_SPARSE_DATA \
	boyAdventureUSFX_Source_boyAdventureUSFX_ObstaculoPiso_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	boyAdventureUSFX_Source_boyAdventureUSFX_ObstaculoPiso_h_15_CALLBACK_WRAPPERS \
	boyAdventureUSFX_Source_boyAdventureUSFX_ObstaculoPiso_h_15_INCLASS_NO_PURE_DECLS \
	boyAdventureUSFX_Source_boyAdventureUSFX_ObstaculoPiso_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> BOYADVENTUREUSFX_API UClass* StaticClass<class AObstaculoPiso>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID boyAdventureUSFX_Source_boyAdventureUSFX_ObstaculoPiso_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
