// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SideBar: EXE_RTTI
// kCountedLines, Line, element, shown, Draw, Tick, HitTest, lines, Function15fc3e0, a_chars, unk80, unkC4, unkC8, unkD0, first, second: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

#include "UI_page.h"

// Guess from the name alone: a column at the side of the screen.
class SideBar : public UI_page
{
public:
    // Only lines below this index are counted in unkC4.
    static constexpr std::int32_t kCountedLines = 9;

    // One line of the column.
    struct Line
    {
        UI_element* element;  // 00
        bool        shown;    // 08
    };

    virtual ~SideBar();                                          // 00
    virtual void Draw();                                         // 02
    virtual void Tick(float a_elapsed);                          // 03
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04

    // Hides the lines with this text; without any lines it keeps the text in unkD0.
    void Function15fc3e0(const char* a_chars);  // compared: 0x15fc3e0

    std::vector<Line*> lines;        // 68
    std::uint8_t       unk80[0x44];  // 80
    std::int32_t       unkC4;        // C4, how many of the first nine lines are shown
    std::uint8_t       unkC8[0x8];   // C8
    std::vector<std::string> unkD0;  // D0
    UI_element*        first;        // E8
    UI_element*        second;       // F0
};
static_assert(offsetof(SideBar, lines) == 0x68, "SideBar::lines");
static_assert(offsetof(SideBar, unkC4) == 0xC4, "SideBar::unkC4");
static_assert(offsetof(SideBar, unkD0) == 0xD0, "SideBar::unkD0");
static_assert(offsetof(SideBar, first) == 0xE8, "SideBar::first");
