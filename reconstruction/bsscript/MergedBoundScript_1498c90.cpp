// Source exposure: mixed (the pinned image listing; names from the public Fallout 4 sibling decompilation through the merged bsscript/ObjectBindPolicy_9bd620.h; through the included headers, community declarations, 2013 map symbol names, Fallout 4 PDB names and sibling source).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1498c90 BSScript::MergedBoundScript::GetPropertyCount
// CI hash: 0x1498c90 ?GetPropertyCount@MergedBoundScript@BSScript@@QEBAIXZ
// Adapted bodies: none
#include "MergedBoundScript_1498c90.h"

namespace BSScript
{
    // Counts the properties that either script gives a value; one that both give counts once.
    std::uint32_t MergedBoundScript::GetPropertyCount() const
    {
        NameSet1498c90 names;
        if (pkChildScript) {
            for (std::uint32_t i = 0; i < pkChildScript->GetSettingCount(); ++i) {
                names.Insert(pkChildScript->GetSettings()[i].name);
            }
        }
        if (pkParentScript) {
            for (std::uint32_t i = 0; i < pkParentScript->GetSettingCount(); ++i) {
                names.Insert(pkParentScript->GetSettings()[i].name);
            }
        }
        return names.GetCount();
    }
}
