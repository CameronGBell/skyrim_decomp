// Source exposure: mixed (pinned image, sibling array code via BSTArray_3ac6e0, CrashLogger PDB and community declarations via TESQuest_3d3340).
// Code origin: HasAliasWithValue follows TESQuest_3d3340. Iteration uses the sibling array in BSTArray_3ac6e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3d33c0 TESQuest_3d33c0::RefreshAliasFlags
// CI hash: 0x3d33c0 ?RefreshAliasFlags@TESQuest_3d33c0@@QEAAXXZ
// Adapted bodies: HasAliasWithValue from TESQuest_3d3340, ForEach and iteration via BSTArray_3ac6e0.h.
#include "TESQuest_3d33c0.h"

// Flag each alias whose ID matches a value returned by a quest alias.
void TESQuest_3d33c0::RefreshAliasFlags()
{
    auto refresh = [this](Alias_3d33c0* alias) {
        constexpr std::uint32_t kReferenced = 1 << 11;
        const bool found = HasAliasWithValue(alias->aliasID);
        const auto flags = alias->flags;
        alias->flags = found ? flags | kReferenced : flags & ~kReferenced;
        return BSContainer::ForEachResult::kContinue;
    };
    aliases.ForEach(refresh);
}
