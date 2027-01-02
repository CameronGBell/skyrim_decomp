// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_Manager: EXE_RTTI
// Page, kPage_Home, kPage_Details, ShowPage, a_subjects, a_back, a_subject, Press, GoBack, TopDialog, history, unk18, unk60, unk68, page, unk78, dialogs, g_creationsManager: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "UI_page.h"

class Obj1606cb0;

// Shows one page at a time and keeps the way back. That the pages' owner is the manager class is a guess.
class UI_Manager
{
public:
    enum Page : std::int32_t
    {
        kPage_Home = 0,
        kPage_Details = 1
    };

    void ShowPage(std::int32_t a_page, std::vector<void*>& a_subjects, bool a_back);  // callee at 0x15ee050
    void ShowPage(std::int32_t a_page, void* a_subject, bool a_back);
    void Press(UIHit* a_hit);

    // Returns to the page before the present one, or to the first page when there is none.
    void GoBack()
    {
        if (history.size() > 1) {
            ShowPage(history[history.size() - 2], nullptr, true);
        } else {
            ShowPage(kPage_Home, nullptr, true);
        }
    }

    // The dialog on top of the others, or null.
    UI_element* TopDialog() const
    {
        if (dialogs.size() > 0) {
            return dialogs.back();
        }
        return nullptr;
    }

    std::vector<std::int32_t> history;      // 00
    std::uint8_t              unk18[0x48];  // 18
    Obj1606cb0*               unk60;        // 60
    std::uint8_t              unk68[0x08];  // 68
    UI_page*                  page;         // 70
    std::uint8_t              unk78[0x18];  // 78
    std::vector<UI_element*>  dialogs;      // 90
};
static_assert(offsetof(UI_Manager, page) == 0x70, "UI_Manager::page");
static_assert(offsetof(UI_Manager, dialogs) == 0x90, "UI_Manager::dialogs");

extern UI_Manager* g_creationsManager;  // data at 0x369acb8
