// Source exposure: mixed (the pinned image listing; community declarations; run-time type information; merged headers, labelled there).
// Code origin: drafted from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x187820 ExtraAliasInstanceArray::Function187820
#include "ExtraAliasInstanceArray_187820.h"

// Takes the entry of one alias out of the list and frees it.
void ExtraAliasInstanceArray::Function187820(const BGSBaseAlias* a_alias)
{
    AutoMemContext   context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);
    for (std::uint32_t i = 0; i < aliases.QSize(); ++i) {
        BGSRefAliasInstanceData* instance = aliases[i];
        if (instance->alias == a_alias) {
            aliases.Remove(i, 1);
            delete instance;
            break;
        }
    }
}
