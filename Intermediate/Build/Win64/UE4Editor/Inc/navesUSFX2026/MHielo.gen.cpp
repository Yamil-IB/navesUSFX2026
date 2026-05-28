// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "navesUSFX2026/MHielo.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMHielo() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AMHielo_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AMHielo();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AClassMuro();
	UPackage* Z_Construct_UPackage__Script_navesUSFX2026();
// End Cross Module References
	void AMHielo::StaticRegisterNativesAMHielo()
	{
	}
	UClass* Z_Construct_UClass_AMHielo_NoRegister()
	{
		return AMHielo::StaticClass();
	}
	struct Z_Construct_UClass_AMHielo_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AMHielo_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AClassMuro,
		(UObject* (*)())Z_Construct_UPackage__Script_navesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMHielo_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "MHielo.h" },
		{ "ModuleRelativePath", "MHielo.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AMHielo_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AMHielo>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AMHielo_Statics::ClassParams = {
		&AMHielo::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_AMHielo_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AMHielo_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AMHielo()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AMHielo_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AMHielo, 2344151806);
	template<> NAVESUSFX2026_API UClass* StaticClass<AMHielo>()
	{
		return AMHielo::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AMHielo(Z_Construct_UClass_AMHielo, &AMHielo::StaticClass, TEXT("/Script/navesUSFX2026"), TEXT("AMHielo"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AMHielo);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
