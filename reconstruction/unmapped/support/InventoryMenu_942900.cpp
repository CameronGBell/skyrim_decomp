// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x942900 InventoryMenu::Ctor
// CI hash: 0x942900 ??0InventoryMenu@@QEAA@XZ
// Adapted bodies: none.
#include "InventoryMenu_942900.h"

// Load the inventory movie, check its root property and enable inventory controls.
InventoryMenu::InventoryMenu() :
    first(nullptr), second(nullptr), selected(nullptr), active(false), index(0),
    available(false), reserved(false)
{
    flags = 0xA481;
    g_InventoryMenuLoader->Load(this, &movie, g_InventoryMenuName, 2, 0.0f);
    depth = 0;

    InventoryMenuValue result;
    movie->table->GetVariable(movie, &root, g_InventoryMenuRoot);
// NOTE: The lookup is expected to fill root.object before this property query.
    if (InventoryMenuValue::GetMember(root.interfacePtr, root.object, g_InventoryMenuProperty,
                                      &result, (root.type & 0x8F) == 8)) {
        available = true;
    }

    g_InventoryMenuControls->Push(1);
    g_InventoryMenuControls->Push(3);
    g_InventoryMenuControls->Push(4);
    g_InventoryMenuBlur->Increment();
    InventoryMenuNotify(g_InventoryMenuEvent);
    InventoryMenuRefresh();
}
