// Source exposure: mixed (the executable's run-time type information through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the function next to it is in the merged Host15edf00_15edf00.cpp.
// SPDX-License-Identifier: CC0-1.0
// Host15edf00_15ee520: GUESS(low) STANDIN; the merged view of the interface root with one more function
// Host15edf00_15ee520::Function15ee520, Host15edf00_15ee520::GetLastEntry, a_pick: GUESS(low)
// UI_page_15ee520, UI_page_15ee520::Slot10: GUESS(low) STANDIN; the merged view of the page with one more virtual slot
// Host15edf00, UI_page, PickResult15ee4e0, UI_Button3, UI_button2: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "Host15edf00_15edf00.h"
#include "UI_Button3.h"
#include "UI_button2.h"

class UI_page_15ee520 : public UI_page
{
public:
    // Presumably reacts to a press on what was picked.
    virtual void Slot10(const PickResult15ee4e0& a_pick);  // 10
};

class Host15edf00_15ee520 : public Host15edf00
{
public:
    void Function15ee520(PickResult15ee4e0 a_pick);  // compared: 0x15ee520

    // The last entry of the list at 0x90, or null when it is empty. The merged Function15ee590 is the same as a function of its own.
    void* GetLastEntry() const { return vec90.size() > 0 ? vec90.back() : nullptr; }
};
