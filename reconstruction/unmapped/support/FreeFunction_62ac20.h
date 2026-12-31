// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FreeFunction_62ac20, VisitSaveFiles62ac20, SaveFileVisitor_62a300, manager, a_pattern, a_visitor: GUESS(low) STANDIN; the names of skyrim_shared/saveload/SaveThread_62a300.h, declared again because its array and table headers cannot be included next to the ones used here
// BGSSaveLoadManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the table is needed here
// BSWin32SaveDataSystemUtility: EXE_RTTI STANDIN; the merged headers that give slot 0C its arguments, BGSSaveLoadManager_622290.h and BSWin32SaveDataSystemUtility_623080.h, have entry types of their own
// GetSaveDataSystemUtility, characterNames, NameTable62ac20, HasKey, unk00, a_table, a_key, a_entries, a_count, a_entry, a_name: GUESS(low)
// Function159ab20, Function159af20, Function159aea0, Function62e960: GUESS(low); the names that the merged units give these functions
// SaveEntryArray62b820: from SaveEntryArray62b820_62b820.h; BSSaveDataSystemUtility::Entry: from bssystem/BSSaveDataSystemUtility_159acc0.h; Key_62b390, ScatterTableTraits_62b390, SetAtImpl: from ScatterTableTraits_62b390.h; BSFixedString: from bscore/BSFixedString.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "SaveEntryArray62b820_62b820.h"
#include "ScatterTableTraits_62b390.h"

typedef BSTScatterTable<ScatterTableTraits_62b390> NameTable62ac20;

// noinline: 0x62ac20 calls the table's 0x62b390, which the merged unit instantiates.
extern template bool NameTable62ac20::SetAtImpl<NoOpPreviousValueFunctor>(const Key_62b390&, const BSFixedString&, NoOpPreviousValueFunctor&);

class BSWin32SaveDataSystemUtility
{
public:
    bool Function159ab20();  // callee at 0x159ab20; guess: whether the save files can be read

    virtual ~BSWin32SaveDataSystemUtility();  // 00
    virtual void Unk_01();                    // 01
    virtual void Unk_02();                    // 02
    virtual void Unk_03();                    // 03
    virtual void Unk_04();                    // 04
    virtual void Unk_05();                    // 05
    virtual void Unk_06();                    // 06
    virtual void Unk_07();                    // 07
    virtual void Unk_08();                    // 08
    virtual void Unk_09();                    // 09
    virtual void Unk_0A();                    // 0A
    virtual void Unk_0B();                    // 0B
    // Counts the files that fit the pattern, or, with a buffer, fills it with a_count of them; guess.
    virtual std::uint32_t Unk_0C(const char* a_pattern, BSSaveDataSystemUtility::Entry* a_entries, std::uint32_t a_count);  // 0C
};

BSWin32SaveDataSystemUtility* GetSaveDataSystemUtility();  // callee at 0x159a8d0

const char* const& Function159af20(BSSaveDataSystemUtility::Entry* a_entry);  // callee at 0x159af20; guess: the name of the file's character
std::uint32_t      Function159aea0(BSSaveDataSystemUtility::Entry* a_entry);  // callee at 0x159aea0; guess: the number of the file's character
void               Function62e960(BSFixedString* a_name);                    // callee at 0x62e960; its merged unit declares it with a stand-in of its own

class BGSSaveLoadManager
{
public:
    std::uint8_t    unk00[0x78];     // 00
    NameTable62ac20 characterNames;  // 78; guess: the names by character
};
static_assert(offsetof(BGSSaveLoadManager, characterNames) == 0x78, "BGSSaveLoadManager::characterNames offset");

// What the search for save files works for; only its manager is known.
struct SaveFileVisitor_62a300
{
    BGSSaveLoadManager* manager;  // 00
};

// Lists the save files that fit the pattern and stores the name of every character that the manager has no name for.
void VisitSaveFiles62ac20(const char* a_pattern, SaveFileVisitor_62a300& a_visitor);  // compared: 0x62ac20
