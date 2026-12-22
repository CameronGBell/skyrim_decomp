// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1879d0 ExtraAliasInstanceArray::FindAlias
// Adapted bodies: none
#include "ExtraAliasInstanceArray_1879d0.h"

// Acquires the read lock and searches all alias instance entry lists for the first entry matching the target.
AliasEntry* ExtraAliasInstanceArray::FindAlias(void* target)
{
    AliasEntry* result = nullptr;
    AliasReadLockGuard guard(&readLock);

    for (std::uint32_t i = 0; i < aliases.size; ++i) {
        AliasInstance* inst = aliases[i];
        if (inst && inst->entries) {
            for (std::uint32_t j = 0; j < inst->entries->size; ++j) {
                AliasEntry* entry = (*inst->entries)[j];
                if (entry && entry->MatchesTarget(target)) {
                    result = entry;
                    goto done;
                }
            }
        }
    }

done:
    return result;
}
