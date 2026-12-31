// Source exposure: mixed (the executable's run-time type information through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x15ee520 Host15edf00_15ee520::Function15ee520
// CI hash: 0x15ee520 ?Function15ee520@Host15edf00_15ee520@@QEAAXUPickResult15ee4e0@@@Z
// Adapted bodies: GetLastEntry in the header, from Host15edf00::Function15ee590 in skyrim/interface/Host15edf00_15edf00.cpp (0x15ee590)
#include "Host15edf00_15ee520.h"

// guess: a press on what was picked. A button is pressed itself; anything else goes to the page at 0x70, unless the list at
// 0x90 ends with an entry.
void Host15edf00_15ee520::Function15ee520(PickResult15ee4e0 a_pick)
{
    if (a_pick.owner) {
        if (a_pick.kind == UI_Button3::kButtonKind) {
            static_cast<UI_Button3*>(a_pick.owner)->Press();
        } else if (a_pick.kind == UI_button2::kButtonKind) {
            static_cast<UI_button2*>(a_pick.owner)->Press();
        } else if (!GetLastEntry()) {
            static_cast<UI_page_15ee520*>(page70)->Slot10(a_pick);
        }
    }
}
