// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: the class shape follows the merged QuestObjectAliasVisitor_188b80.h; the body is original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AliasVisitor188a80, AliasVisitor188a80::operator(), found, a_instance, TestBit188a80, a_flags, a_bit, kStartsEnabledBit188a80: GUESS(low); no caller is known
// BGSRefAliasInstanceData, BGSBaseAlias, TESQuest_fe66f8e1, QUEST_DATA, ForEachResult: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

#include "../../generated/crashlogger_pdb/types/BGSBaseAlias.h"
#include "../../generated/crashlogger_pdb/types/BGSRefAliasInstanceData.h"
#include "../../generated/crashlogger_pdb/types/ForEachResult.h"
#include "../../generated/crashlogger_pdb/types/TESQuest_fe66f8e1.h"

// The bit of the quest flags that QuestFlag::kStartsEnabled stands for.
constexpr std::uint32_t kStartsEnabledBit188a80 = 4;

// Tests one bit of a flag word by its index.
inline bool TestBit188a80(std::uint16_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// Looks for an alias of a quest that does not start enabled.
class AliasVisitor188a80
{
public:
    ForEachResult operator()(const BGSRefAliasInstanceData* a_instance);  // compared: 0x188a80

    bool found;  // 00
};
