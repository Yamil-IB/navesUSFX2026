// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "navesUSFX2026/ClassEnemigo.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeClassEnemigo() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AClassEnemigo_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AClassEnemigo();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_navesUSFX2026();
// End Cross Module References
	void AClassEnemigo::StaticRegisterNativesAClassEnemigo()
	{
	}
	UClass* Z_Construct_UClass_AClassEnemigo_NoRegister()
	{
		return AClassEnemigo::StaticClass();
	}
	struct Z_Construct_UClass_AClassEnemigo_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AClassEnemigo_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_navesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AClassEnemigo_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "ClassEnemigo.h" },
		{ "ModuleRelativePath", "ClassEnemigo.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AClassEnemigo_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AClassEnemigo>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AClassEnemigo_Statics::ClassParams = {
		&AClassEnemigo::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_AClassEnemigo_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AClassEnemigo_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AClassEnemigo()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AClassEnemigo_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AClassEnemigo, 2436219075);
	template<> NAVESUSFX2026_API UClass* StaticClass<AClassEnemigo>()
	{
		return AClassEnemigo::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AClassEnemigo(Z_Construct_UClass_AClassEnemigo, &AClassEnemigo::StaticClass, TEXT("/Script/navesUSFX2026"), TEXT("AClassEnemigo"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AClassEnemigo);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
