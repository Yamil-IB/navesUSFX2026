// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "navesUSFX2026/PublisherEnemigos.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePublisherEnemigos() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_APublisherEnemigos_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_APublisherEnemigos();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_navesUSFX2026();
// End Cross Module References
	void APublisherEnemigos::StaticRegisterNativesAPublisherEnemigos()
	{
	}
	UClass* Z_Construct_UClass_APublisherEnemigos_NoRegister()
	{
		return APublisherEnemigos::StaticClass();
	}
	struct Z_Construct_UClass_APublisherEnemigos_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_APublisherEnemigos_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_navesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APublisherEnemigos_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "PublisherEnemigos.h" },
		{ "ModuleRelativePath", "PublisherEnemigos.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_APublisherEnemigos_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<APublisherEnemigos>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_APublisherEnemigos_Statics::ClassParams = {
		&APublisherEnemigos::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_APublisherEnemigos_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_APublisherEnemigos_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_APublisherEnemigos()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_APublisherEnemigos_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(APublisherEnemigos, 4147649867);
	template<> NAVESUSFX2026_API UClass* StaticClass<APublisherEnemigos>()
	{
		return APublisherEnemigos::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_APublisherEnemigos(Z_Construct_UClass_APublisherEnemigos, &APublisherEnemigos::StaticClass, TEXT("/Script/navesUSFX2026"), TEXT("APublisherEnemigos"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(APublisherEnemigos);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
