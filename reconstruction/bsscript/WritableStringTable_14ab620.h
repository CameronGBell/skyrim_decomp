// Source exposure: mixed (CrashLogger PDB names, 2013 linker map symbol names, community headers through BSFixedString.h, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WritableStringTable, WriteFixedString, stringArray, referenceMap, indexSize: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveStorage14ab620, WriteText14ab620, WriteText14ab680, unk14, a_storage, a_text: GUESS(low)
// BSScript, BSScript::WritableStringTable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from IFuncCallQuery_14dd8f0.h
// WriteString: SYMBOLS(tesv-2013-map)
// a_string: GUESS(low)
#pragma once

#include "../bscore/BSFixedString.h"

#include <cstddef>
#include <cstdint>

// Where the save data goes; only passed on here.
class SaveStorage14ab620;

// The names gathered while a game is saved; a name is written as its place in the table.
class WritableStringTable
{
public:
    bool WriteText14ab620(SaveStorage14ab620* a_storage, const char* a_text);  // compared: 0x14ab620
    bool WriteText14ab680(SaveStorage14ab620* a_storage, const char* a_text);  // compared: 0x14ab680

    bool WriteFixedString(SaveStorage14ab620* a_storage, const BSFixedString& a_text);  // callee at 0x14ab550

    void*         stringArray;   // 00
    void*         referenceMap;  // 08
    std::int32_t  indexSize;     // 10
    std::uint32_t unk14;         // 14
};
static_assert(sizeof(WritableStringTable) == 0x18, "WritableStringTable size");

class BSStorage;

namespace BSScript
{
    // The table of the strings that a save shares.
    class WritableStringTable
    {
    public:
        // Writes the place of a string in the table; false when the storage fails.
        bool WriteString(BSStorage& a_storage, const BSFixedString& a_string) const;  // external: 0x14ab680
    };
}
