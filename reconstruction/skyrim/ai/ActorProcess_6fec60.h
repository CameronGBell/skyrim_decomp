// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// ActorProcess, GetDetectionModifierTimer: CRASHLOGGER_PDB(59818@2026.10.24)
// HighProcessData, High_10: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess::unk00, ActorProcess::unk08: GUESS(low)
// leveledSpellList: CRASHLOGGER_PDB(59818@2026.10.24)
// SpellItem: from skyrim_shared/actors/Actor_6d4650.h, labelled there. BSSimpleList: from bscore/BSSimpleList_183cb0.h, labelled there
// HighProcessData::unk00, HighProcessData::unk3A0, HighProcessData::unk3A4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class SpellItem;
template <class T>
class BSSimpleList;

struct HighProcessData
{
    std::uint8_t              unk00[0x398];       // 00
    BSSimpleList<SpellItem*>* leveledSpellList;  // 398
    std::uint32_t             unk3A0;            // 3A0
    float                     unk3A4;            // 3A4
};
static_assert(offsetof(HighProcessData, leveledSpellList) == 0x398, "HighProcessData::leveledSpellList offset");
static_assert(sizeof(HighProcessData) == 0x3A8, "HighProcessData size");
static_assert(offsetof(HighProcessData, unk3A4) == 0x3A4, "HighProcessData::unk3A4 offset");

class ActorProcess
{
public:
    std::uint64_t unk00;
    std::uint64_t unk08;
    HighProcessData* High_10;  // 10

    float GetDetectionModifierTimer();  // 6fec60
};
static_assert(offsetof(ActorProcess, High_10) == 0x10, "ActorProcess::High_10 offset");
