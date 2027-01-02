// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names and layouts; solved units of this project; the pinned image listing; the sources the included headers name).
// Code origin: declarations as labelled below; the body in the source file is adapted from the cited sibling bodies, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412b0000_c_f4.cpp:264 (UISaveLoadManager::UpdateSaveLoadListLoading)
// UISaveLoadManager::UpdateSaveLoadListLoading, abDoSaveEntryCheck, uiCurrIndex, bLoadingSaves, uiLastBatchUpdateTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body there has the same steps, in batches
// UISaveLoadManager, entryList, menuName, batchSize, BGSSaveLoadFileEntry, PopulateFileEntryData, fileName, characterName, characterTitle, currentLocation, playTime, characterRace, saveVersion, saveNumber, characterLevel, currentExperience, requiredExperience, screenshotWidth, screenshotHeight, loaded, modded: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieView, GFxMovieView::~GFxMovieView, GetVariable, a_val, a_pathToVar, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSStaticStringT, GFxValue, GPtr, BSTArray, Setting: from the included headers, labelled there
// GetTickCount: OBSERVED; the image imports it from the system library
// BGSSaveLoadManager, GetSaveFileEntries, g_saveLoadManager3223e60, Function991670, a_movie, a_flag, a_first, a_second, IsEmptyeb1270, a_text, GetCurrentLocation, Function6148c0, Function614880, kUnknownNumber, kMaxPath, every unkNN, every Slot, every global named with its address: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_ce0980.h"
#include "bsmain/Setting_116fda0.h"
#include "bsscaleform/GFxValue.h"
#include "bsscaleform/GPtr_cf3250.h"
#include "skyrim_shared/forms/TESDataHandler_1c3380.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

bool IsEmptyeb1270(const BSFixedString& a_text);  // callee at 0xeb1270

// The room for the text of a line.
constexpr std::uint32_t kMaxPath = 260;

// A film of a menu. Partial view up to the one function called.
class GFxMovieView
{
public:
    virtual ~GFxMovieView();                                                  // 00
    virtual void Slot01();                                                    // 01
    virtual void Slot02();                                                    // 02
    virtual void Slot03();                                                    // 03
    virtual void Slot04();                                                    // 04
    virtual void Slot05();                                                    // 05
    virtual void Slot06();                                                    // 06
    virtual void Slot07();                                                    // 07
    virtual void Slot08();                                                    // 08
    virtual void Slot09();                                                    // 09
    virtual void Slot0A();                                                    // 0A
    virtual void Slot0B();                                                    // 0B
    virtual void Slot0C();                                                    // 0C
    virtual void Slot0D();                                                    // 0D
    virtual void Slot0E();                                                    // 0E
    virtual void Slot0F();                                                    // 0F
    virtual void Slot10();                                                    // 10
    virtual bool GetVariable(GFxValue* a_val, const char* a_pathToVar) const;  // 11
};

// What is known about one saved game. Partial view.
class BGSSaveLoadFileEntry
{
public:
    // The number of a save whose file has not been read yet.
    static constexpr std::uint32_t kUnknownNumber = 0xFFFFFFFF;

    void PopulateFileEntryData();  // callee at 0x6149f0; reads the head of the file
    bool Function6148c0();         // callee at 0x6148c0; guess: whether the save is of one of the automatic kinds
    bool Function614880();         // callee at 0x614880; guess: the same for the other kind

    // Where the save was made; reads the file when that is not known yet.
    const char* GetCurrentLocation()
    {
        if (IsEmptyeb1270(currentLocation)) {
            PopulateFileEntryData();
        }
        return currentLocation.value;
    }

    BSFixedString fileName;         // 00
    BSFixedString characterName;    // 08
    BSFixedString characterTitle;   // 10
    BSFixedString currentLocation;  // 18
    BSFixedString playTime;         // 20
    BSFixedString characterRace;    // 28
    std::int32_t  saveVersion;      // 30
    std::uint32_t saveNumber;       // 34
    std::uint32_t characterLevel;      // 38
    float         currentExperience;   // 3C
    float         requiredExperience;  // 40
    std::uint32_t screenshotWidth;     // 44
    std::uint32_t screenshotHeight;    // 48
    std::uint32_t unk4C;               // 4C
    std::uint64_t unk50;               // 50; when the file was written
    std::uint64_t unk58;               // 58; when the game was saved
    std::int32_t  unk60;               // 60
    bool          loaded;              // 64
    bool          unk65;               // 65
    bool          unk66;               // 66
    std::uint8_t  unk67;               // 67
    std::uint8_t  unk68;               // 68
    bool          modded;           // 69
};
static_assert(offsetof(BGSSaveLoadFileEntry, saveNumber) == 0x34, "BGSSaveLoadFileEntry::saveNumber offset");
static_assert(offsetof(BGSSaveLoadFileEntry, modded) == 0x69, "BGSSaveLoadFileEntry::modded offset");

// Partial view: only the call the unit makes.
class BGSSaveLoadManager
{
public:
    BSTArray<BGSSaveLoadFileEntry*>* GetSaveFileEntries();  // callee at 0x6239f0
};

// Tells the menu how much of the list is filled.
void Function991670(const GPtr<GFxMovieView>& a_movie, bool a_flag, std::uint32_t a_first, std::uint32_t a_second);  // callee at 0x991670

// Fills the lists of saved games in the menus. Partial view: the base classes are part of unk00.
class UISaveLoadManager
{
public:
    void UpdateSaveLoadListLoading(const GPtr<GFxMovieView>& a_movie, bool abDoSaveEntryCheck);  // compared: 0x98fcc0

    std::uint8_t  unk00[0x30];            // 00
    GFxValue      entryList;              // 30
    const char*   menuName;               // 48
    std::uint32_t uiCurrIndex;            // 50
    std::uint32_t unk54;                  // 54; guess: how many lines stand before the saves
    std::uint64_t uiLastBatchUpdateTime;  // 58
    std::uint8_t  batchSize;              // 60
    bool          bLoadingSaves;          // 61
};
static_assert(offsetof(UISaveLoadManager, entryList) == 0x30, "UISaveLoadManager::entryList offset");
static_assert(offsetof(UISaveLoadManager, uiLastBatchUpdateTime) == 0x58, "UISaveLoadManager::uiLastBatchUpdateTime offset");
static_assert(offsetof(UISaveLoadManager, bLoadingSaves) == 0x61, "UISaveLoadManager::bLoadingSaves offset");

extern BGSSaveLoadManager* g_saveLoadManager3223e60;  // rva: 0x3223e60
extern Setting             g_textSetting20ac348;      // rva: 0x20ac348; shown without a location
extern Setting             g_textSetting20ae520;      // rva: 0x20ae520; shown instead of the number
extern Setting             g_textSetting20ae538;      // rva: 0x20ae538; shown instead of the number
extern const char          g_string17f6b9c[];         // rva: 0x17f6b9c; the format of a line
extern const char          g_string18eecd4[];         // rva: 0x18eecd4; the member with the line
extern const char          g_string1985190[];         // rva: 0x1985190; the member with the number
extern const char          g_string1985198[];         // rva: 0x1985198; marks a save made with plugins
extern const char          g_string19851a0[];         // rva: 0x19851a0; the path of the panel
extern const char          g_string19851e0[];         // rva: 0x19851e0; the member of the panel
