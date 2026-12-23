// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// CustomActorPackageData, CustomActorPackageData::ReadFromSaveGame, TESPackage: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x7b8ac0 CustomActorPackageData::ReadFromSaveGame
#include "CustomActorPackageData_7b8ac0.h"

// Loads custom package execution state from a save game and resets it if the procedure tree no longer matches.
void CustomActorPackageData::ReadFromSaveGame(PackageLoadContext* context)
{
    TESPackage* package = context->package08;
    PackageCustomData* customData = package ? package->GetCustomPackageData() : nullptr;

    if (package->typeD8 == 0x30)
    {
        customData->InitType30();
    }
    else if (package->typeD8 == 0x31)
    {
        customData->InitType31();
    }
    else if (package->typeD8 == 0x21)
    {
        customData->InitType21();
    }

    if (execState20)
    {
        execState20->LoadGame(context->buffer00);
        if (!package->IsTemporaryFormID() &&
            customData &&
            customData->GetProcedureTree() &&
            !customData->GetProcedureTree()->ValidateExecState(execState20))
        {
            std::uint32_t formID = package->formID14;
            LogPackageMismatch(gCustomPackageLogFormat, package->GetFormEditorID(), formID);
            FreePackageExecState(execState20);
            execState20 = nullptr;
            InitExecState(package);
        }
    }
}
