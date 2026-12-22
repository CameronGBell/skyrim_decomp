// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x49ef00 TESCustomPackageData::Copy
// CI hash: 0x49ef00 ?Copy@TESCustomPackageData@@UEAAXPEAV1@PEAUTESCustomPackageDataForm@@@Z
// Adapted bodies: none.
#include "TESCustomPackageData_49ef00.h"

// Copy the package action and either share or duplicate the associated data.
void TESCustomPackageData::Copy(TESCustomPackageData* source, TESCustomPackageDataForm* form)
{
    TESCustomPackageDataContext context;
    if (!source) {
        return;
    }

    owner = source->owner;
    values.Assign(source->values);
    if (source->action) {
        source->action->Bind(&source->values, false);
        delete action;
        action = TESCustomPackageDataCreate(source->action->Kind());
        action->Copy(source->action, form);
    }

    if (owner) {
        handle.Share(source->handle);
    } else {
        if (auto* old = handle.block) {
            handle.block = nullptr;
// Only the final reference releases the shared block.
            if (_InterlockedExchangeAdd(&old->refs, -1) == 1) {
                delete old;
            }
        }
        if (source->handle.block) {
            handle.Replace(new TESCustomPackageDataBlock);
            handle.block->CopyFrom(source->handle.block);
        }
    }

    options = source->options;
    if (form->BindsAction() && action) {
        action->Bind(&values, true);
    }
}
