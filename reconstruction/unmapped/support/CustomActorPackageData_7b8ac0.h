// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// CustomActorPackageData, CustomActorPackageData::ReadFromSaveGame, TESPackage: CRASHLOGGER_PDB(59818@2026.10.24)
// PackageLoadBuffer, PackageProcedureTree, PackageExecState, PackageCustomData, PackageLoadContext, gCustomPackageLogFormat, LogPackageMismatch, FreePackageExecState: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PackageLoadBuffer;

class PackageExecState
{
public:
    virtual void VFunc00(); virtual void VFunc01(); virtual void VFunc02(); virtual void VFunc03();
    virtual void VFunc04(); virtual void VFunc05(); virtual void VFunc06(); virtual void VFunc07();
    virtual void LoadGame(PackageLoadBuffer* buffer);
};

class PackageProcedureTree
{
public:
    virtual void VFunc00(); virtual void VFunc01(); virtual void VFunc02(); virtual void VFunc03();
    virtual void VFunc04(); virtual void VFunc05(); virtual void VFunc06(); virtual void VFunc07();
    virtual void VFunc08(); virtual void VFunc09(); virtual void VFunc10(); virtual void VFunc11();
    virtual void VFunc12(); virtual void VFunc13(); virtual void VFunc14(); virtual void VFunc15();
    virtual bool ValidateExecState(PackageExecState* state);
};

class PackageCustomData
{
public:
    void InitType30();
    void InitType31();
    void InitType21();
    PackageProcedureTree* GetProcedureTree();
};

class TESPackage
{
public:
    virtual void VFunc00(); virtual void VFunc01(); virtual void VFunc02(); virtual void VFunc03();
    virtual void VFunc04(); virtual void VFunc05(); virtual void VFunc06(); virtual void VFunc07();
    virtual void VFunc08(); virtual void VFunc09(); virtual void VFunc10(); virtual void VFunc11();
    virtual void VFunc12(); virtual void VFunc13(); virtual void VFunc14(); virtual void VFunc15();
    virtual void VFunc16(); virtual void VFunc17(); virtual void VFunc18(); virtual void VFunc19();
    virtual void VFunc20(); virtual void VFunc21(); virtual void VFunc22(); virtual void VFunc23();
    virtual void VFunc24(); virtual void VFunc25(); virtual void VFunc26(); virtual void VFunc27();
    virtual void VFunc28(); virtual void VFunc29(); virtual void VFunc30(); virtual void VFunc31();
    virtual void VFunc32(); virtual void VFunc33(); virtual void VFunc34(); virtual void VFunc35();
    virtual void VFunc36(); virtual void VFunc37(); virtual void VFunc38(); virtual void VFunc39();
    virtual void VFunc40(); virtual void VFunc41(); virtual void VFunc42(); virtual void VFunc43();
    virtual void VFunc44(); virtual void VFunc45(); virtual void VFunc46(); virtual void VFunc47();
    virtual void VFunc48(); virtual void VFunc49();
    virtual const char* GetFormEditorID();

    PackageCustomData* GetCustomPackageData();
    bool IsTemporaryFormID() const;

    std::uint8_t unk08[0x0C];
    std::uint32_t formID14;
    std::uint8_t unk18[0xC0];
    std::uint32_t typeD8;
};
static_assert(offsetof(TESPackage, formID14) == 0x14, "formID14 offset");
static_assert(offsetof(TESPackage, typeD8) == 0xD8, "typeD8 offset");

struct PackageLoadContext
{
    PackageLoadBuffer* buffer00;
    TESPackage* package08;
};
static_assert(offsetof(PackageLoadContext, package08) == 0x08, "package08 offset");

extern const char gCustomPackageLogFormat[];
void LogPackageMismatch(const char* format, ...);
void FreePackageExecState(PackageExecState* state);

class CustomActorPackageData
{
public:
    virtual void VFunc00(); virtual void VFunc01(); virtual void VFunc02(); virtual void VFunc03();
    virtual void VFunc04(); virtual void VFunc05(); virtual void VFunc06(); virtual void VFunc07();
    virtual void InitExecState(TESPackage* package);

    void ReadFromSaveGame(PackageLoadContext* context);

    std::uint8_t unk08[0x18];
    PackageExecState* execState20;
};
static_assert(offsetof(CustomActorPackageData, execState20) == 0x20, "execState20 offset");
