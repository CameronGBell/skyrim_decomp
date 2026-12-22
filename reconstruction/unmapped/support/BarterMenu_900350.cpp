// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x900350 BarterMenu::ctor_140851A00
// CI hash: 0x900350 ??0BarterMenu@@QEAA@XZ
// Adapted bodies: none.
#include "BarterMenu_900350.h"

// Initialize the barter view, check its menu object and enable the background blur.
BarterMenu::BarterMenu() :
    first(nullptr), second(nullptr), third(nullptr),
    source(nullptr), destination(nullptr), filter(nullptr), active(false),
    target(nullptr), count(0), ready(false)
{
    flags = 0xa489;
    BarterMenuLoaderInstance->Load(this, &view, BarterMenuViewName, 2, 0.0f);
    mode = 3;
    depth = 0;

    BarterMenuValue result;
    if (view->table->GetVariable(view, &object, BarterMenuObjectPath) &&
        object.owner->GetMember(object.data, BarterMenuMemberName, &result, (object.kind & 0x8f) == 8)) {
        ready = true;
    }
    BarterMenuNotify(BarterMenuEventName);
    BarterMenuBlurInstance->Increment();
}
