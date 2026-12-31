// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15fc3e0 SideBar::Function15fc3e0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// CI hash: 0x15fc3e0 ?Function15fc3e0@SideBar@@QEAAXPEBD@Z
// Adapted bodies: none
#include "SideBar_15fc3e0.h"

#include <cstring>

// Hides every shown line with this text. Without any lines the text is kept in unkD0.
void SideBar::Function15fc3e0(const char* a_chars)
{
    for (std::int32_t i = 0; i < lines.size(); ++i) {
        Line* const line = lines[i];
        if (std::strcmp(a_chars, static_cast<const UI_Text*>(line->element)->label.c_str()) == 0 && line->shown) {
            line->shown = false;
            if (i < kCountedLines) {
                --unkC4;
            }
        }
    }
    if (lines.size() == 0) {
        unkD0.push_back(a_chars);
    }
}
