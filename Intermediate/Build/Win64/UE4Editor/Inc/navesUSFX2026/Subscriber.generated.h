// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef NAVESUSFX2026_Subscriber_generated_h
#error "Subscriber.generated.h already included, missing '#pragma once' in Subscriber.h"
#endif
#define NAVESUSFX2026_Subscriber_generated_h

#define navesUSFX2026_Source_navesUSFX2026_Subscriber_h_13_SPARSE_DATA
#define navesUSFX2026_Source_navesUSFX2026_Subscriber_h_13_RPC_WRAPPERS
#define navesUSFX2026_Source_navesUSFX2026_Subscriber_h_13_RPC_WRAPPERS_NO_PURE_DECLS
#define navesUSFX2026_Source_navesUSFX2026_Subscriber_h_13_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NAVESUSFX2026_API USubscriber(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(USubscriber) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NAVESUSFX2026_API, USubscriber); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USubscriber); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NAVESUSFX2026_API USubscriber(USubscriber&&); \
	NAVESUSFX2026_API USubscriber(const USubscriber&); \
public:


#define navesUSFX2026_Source_navesUSFX2026_Subscriber_h_13_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NAVESUSFX2026_API USubscriber(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NAVESUSFX2026_API USubscriber(USubscriber&&); \
	NAVESUSFX2026_API USubscriber(const USubscriber&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NAVESUSFX2026_API, USubscriber); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USubscriber); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(USubscriber)


#define navesUSFX2026_Source_navesUSFX2026_Subscriber_h_13_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesUSubscriber(); \
	friend struct Z_Construct_UClass_USubscriber_Statics; \
public: \
	DECLARE_CLASS(USubscriber, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/navesUSFX2026"), NAVESUSFX2026_API) \
	DECLARE_SERIALIZER(USubscriber)


#define navesUSFX2026_Source_navesUSFX2026_Subscriber_h_13_GENERATED_BODY_LEGACY \
		PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	navesUSFX2026_Source_navesUSFX2026_Subscriber_h_13_GENERATED_UINTERFACE_BODY() \
	navesUSFX2026_Source_navesUSFX2026_Subscriber_h_13_STANDARD_CONSTRUCTORS \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define navesUSFX2026_Source_navesUSFX2026_Subscriber_h_13_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	navesUSFX2026_Source_navesUSFX2026_Subscriber_h_13_GENERATED_UINTERFACE_BODY() \
	navesUSFX2026_Source_navesUSFX2026_Subscriber_h_13_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define navesUSFX2026_Source_navesUSFX2026_Subscriber_h_13_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~ISubscriber() {} \
public: \
	typedef USubscriber UClassType; \
	typedef ISubscriber ThisClass; \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define navesUSFX2026_Source_navesUSFX2026_Subscriber_h_13_INCLASS_IINTERFACE \
protected: \
	virtual ~ISubscriber() {} \
public: \
	typedef USubscriber UClassType; \
	typedef ISubscriber ThisClass; \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define navesUSFX2026_Source_navesUSFX2026_Subscriber_h_10_PROLOG
#define navesUSFX2026_Source_navesUSFX2026_Subscriber_h_21_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	navesUSFX2026_Source_navesUSFX2026_Subscriber_h_13_SPARSE_DATA \
	navesUSFX2026_Source_navesUSFX2026_Subscriber_h_13_RPC_WRAPPERS \
	navesUSFX2026_Source_navesUSFX2026_Subscriber_h_13_INCLASS_IINTERFACE \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define navesUSFX2026_Source_navesUSFX2026_Subscriber_h_21_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	navesUSFX2026_Source_navesUSFX2026_Subscriber_h_13_SPARSE_DATA \
	navesUSFX2026_Source_navesUSFX2026_Subscriber_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	navesUSFX2026_Source_navesUSFX2026_Subscriber_h_13_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> NAVESUSFX2026_API UClass* StaticClass<class USubscriber>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID navesUSFX2026_Source_navesUSFX2026_Subscriber_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
