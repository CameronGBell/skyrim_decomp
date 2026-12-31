// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: the class shape follows the merged QuestObjectAliasVisitor_188b80; the body is original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x188a80 AliasVisitor188a80::operator()
// CI hash: 0x188a80 ??RAliasVisitor188a80@@QEAA?AW4ForEachResult@@PEBUBGSRefAliasInstanceData@@@Z
// Adapted bodies: the closing return, from the merged QuestObjectAliasVisitor_188b80.cpp
#include "AliasVisitor188a80_188a80.h"

// Notes whether the alias belongs to a quest that does not start enabled, and asks the walk to stop once one was seen.
ForEachResult AliasVisitor188a80::operator()(const BGSRefAliasInstanceData* a_instance)
{
    if (a_instance && a_instance->alias) {
        const TESQuest_fe66f8e1* const quest = a_instance->alias->owningQuest;
        found = quest && !TestBit188a80(quest->data.flags, kStartsEnabledBit188a80);
    }
    return found ? ForEachResult::kStop : ForEachResult::kContinue;
}
