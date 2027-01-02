// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names and layouts; solved units of this project; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412b0000_c_f4.cpp:264 (UISaveLoadManager::UpdateSaveLoadListLoading; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x98fcc0 UISaveLoadManager::UpdateSaveLoadListLoading
// Adapted bodies: UISaveLoadManager::UpdateSaveLoadListLoading and GetSaveGame, from the two cited sibling bodies (CC0-1.0); what a line holds is written from the listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412b0000_c_f4.cpp:498 (GetSaveGame; CC0-1.0)
// GetSaveGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); GetSaveGame990340 in the merged skyrim/interface/UISaveLoadManager_990340.cpp
// kBatchInterval, now, a_index, count, entry, line, value, saveNumber, text, location, panel, member: GUESS(low)
#include "UISaveLoadManager_98fcc0.h"

// The least time between two updates, in milliseconds.
constexpr std::uint32_t kBatchInterval = 1000;

// The saved game at a place of the list, counted from the end; null when there are not that many.
inline BGSSaveLoadFileEntry* GetSaveGame(std::uint32_t a_index)
{
    BGSSaveLoadFileEntry* entry = nullptr;
    if (a_index < g_saveLoadManager3223e60->GetSaveFileEntries()->size()) {
        const std::uint32_t count = g_saveLoadManager3223e60->GetSaveFileEntries()->size();
        entry = (*g_saveLoadManager3223e60->GetSaveFileEntries())[count - a_index - 1];
    }
    return entry;
}

// Fills the lines of the saves that the script list holds as empty entries: the number or the kind of each save and its
// location. Then sets the index right, if asked to, for a save that is being made, and tells the menu.
void UISaveLoadManager::UpdateSaveLoadListLoading(const GPtr<GFxMovieView>& a_movie, bool abDoSaveEntryCheck)
{
    if (!bLoadingSaves || !entryList.IsArray()) {
        return;
    }
    if (uiLastBatchUpdateTime != 0) {
        const std::uint32_t now = GetTickCount();
        if (now - uiLastBatchUpdateTime <= kBatchInterval) {
            return;
        }
    }

    while (uiCurrIndex < g_saveLoadManager3223e60->GetSaveFileEntries()->size()) {
        // The list runs from the newest save to the oldest.
        BGSSaveLoadFileEntry* const entry = GetSaveGame(uiCurrIndex);

        GFxValue line;
        GFxValue value;
        if (entryList.GetElement(uiCurrIndex + unk54, &line)) {
            if (entry->Function6148c0()) {
                value.SetString(g_textSetting20ae520.data.s);
            } else if (entry->Function614880()) {
                value.SetString(g_textSetting20ae538.data.s);
            } else {
                std::uint32_t saveNumber = entry->saveNumber;
                if (saveNumber == BGSSaveLoadFileEntry::kUnknownNumber) {
                    entry->PopulateFileEntryData();
                    saveNumber = entry->saveNumber;
                }
                value.SetNumber(saveNumber);
            }
            line.SetMember(g_string1985190, value);

            BSStaticStringT<kMaxPath> text;
            const char* location = entry->GetCurrentLocation();
            location = location && *location ? entry->GetCurrentLocation() : g_textSetting20ac348.data.s;
            // literal: OBSERVED; empty string
            text.Format(g_string17f6b9c, entry->modded ? g_string1985198 : "", location);
            value.SetString(text.GetText());
            line.SetMember(g_string18eecd4, value);
        }
        ++uiCurrIndex;
    }

    if (g_saveLoadManager3223e60->GetSaveFileEntries()->size() == 0) {
        uiCurrIndex = 0;
        uiLastBatchUpdateTime = 0;
    }
    if (uiCurrIndex == g_saveLoadManager3223e60->GetSaveFileEntries()->size()) {
        bLoadingSaves = false;
    }

    if (abDoSaveEntryCheck && uiLastBatchUpdateTime == 0) {
        GFxValue panel;
        a_movie->GetVariable(&panel, g_string19851a0);
        if ((panel.type & GFxValue::kTypeMask) != 0) {
            GFxValue member;
            panel.GetMember(g_string19851e0, &member);
            if ((member.type & GFxValue::kTypeMask) == GFxValue::kBoolean && member.boolean) {
                ++uiCurrIndex;
                ++unk54;
            }
        }
    }

    Function991670(a_movie, uiLastBatchUpdateTime == 0, uiCurrIndex, g_saveLoadManager3223e60->GetSaveFileEntries()->size());
    uiLastBatchUpdateTime = GetTickCount();
}
