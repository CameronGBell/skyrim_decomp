// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations through bscore/BSFixedString.h).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiTextKeyMatch, NiTextKeyMatch::IsKeyMatch: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, name10, keyEntry: GUESS(low)
// BSFixedString, BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included bscore/BSFixedString.h, which names other sources for them
// BSFixedString: from bscore/BSFixedString.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSFixedString.h"

static_assert(sizeof(BSFixedString) == 8, "BSFixedString size");

class NiTextKeyMatch
{
public:
    bool IsKeyMatch(const BSFixedString& a_key);  //

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    BSFixedString name10; // 10
    const char* keyEntry; // 18
};
static_assert(offsetof(NiTextKeyMatch, name10) == 0x10, "name10 offset");
static_assert(offsetof(NiTextKeyMatch, keyEntry) == 0x18, "keyEntry offset");
