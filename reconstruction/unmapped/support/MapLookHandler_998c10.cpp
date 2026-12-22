// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x998c10 MapLookHandler::ProcessButton
// CI hash: 0x998c10 ?ProcessButton@MapLookHandler@@QEAA_NPEAUMapLookHandlerButton@@@Z
// Adapted bodies: none.
#include "MapLookHandler_998c10.h"

// Track the look button and move the map view for directional input.
bool MapLookHandler::ProcessButton(MapLookHandlerButton* button)
{
    MapLookHandlerLease lease(menu);
    bool handled = false;
    if (lease.menu) {
        if (button->matches(g_mapLookHandlerControls->toggle)) {
            if (button->pressed()) {
                active = true;
            } else if (button->released()) {
                active = false;
            }
            g_mapLookHandlerInput->refresh();
            handled = true;
        } else if (button->matches(g_mapLookHandlerControls->up)) {
            lease.menu->view.move(0.0f, g_mapLookHandlerStep, 0.0f);
            handled = true;
        } else if (button->matches(g_mapLookHandlerControls->down)) {
            lease.menu->view.move(0.0f, -g_mapLookHandlerStep, 0.0f);
            handled = true;
        } else if (button->matches(g_mapLookHandlerControls->left)) {
            lease.menu->view.move(-g_mapLookHandlerStep, 0.0f, 0.0f);
            handled = true;
        } else if (button->matches(g_mapLookHandlerControls->right)) {
            lease.menu->view.move(g_mapLookHandlerStep, 0.0f, 0.0f);
            handled = true;
        }
    }
    return handled;
}
