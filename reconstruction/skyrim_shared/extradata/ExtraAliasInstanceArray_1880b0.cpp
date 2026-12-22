// Source exposure: mixed (community declarations; CrashLogger PDB layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1880b0 ExtraAliasInstanceArray::Function1880b0
// CI hash: 0x1880b0 ?Function1880b0@ExtraAliasInstanceArray@@QEAAXPEAVDebugOutput@@@Z
// Adapted bodies: none
#include "ExtraAliasInstanceArray_1880b0.h"

// Writes each filled alias with its quest, followed by the packages instanced for it, under the read lock.
void ExtraAliasInstanceArray::Function1880b0(DebugOutput* a_output)
{
    BSReadLockGuard guard(lock);
    for (std::uint32_t i = 0; i < aliases.size; ++i) {
        BGSRefAliasInstanceData* const instance = aliases[i];
        a_output->Print(0, 1, g_questAliasFormat, instance->quest->GetFormEditorID(), instance->alias->aliasName.c_str());
        if (instance->instancedPackages) {
            for (std::uint32_t j = 0; j < instance->instancedPackages->size; ++j) {
                TESPackage* const package = (*instance->instancedPackages)[j];
                if (package) {
                    a_output->Print(0, 1, g_packageFormat, package->GetFormEditorID());
                }
            }
        }
    }
}
