// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x978370 MenuEventHandler::CanProcess_1408C0B80
// Adapted bodies: none.
#include "MenuEventHandler_978370.h"

// Accept supported actions only while this handler belongs to the active menu.
bool MenuEventHandler::CanProcess_1408C0B80(MenuEventHandlerInput* event)
{
    MenuEventHandlerLease lease;
    g_menuEventHandlerRegistry->Acquire(lease, 6);
    return !MenuEventHandlerBlocked(1) && lease.owner == this &&
        (event->Action() == g_menuEventHandlerActions->actions[91] ||
         event->Action() == g_menuEventHandlerActions->actions[15] ||
         event->Action() == g_menuEventHandlerActions->actions[97] ||
         event->Action() == g_menuEventHandlerActions->actions[39] ||
         event->Action() == g_menuEventHandlerActions->actions[40] ||
         event->Action() == g_menuEventHandlerActions->actions[41] ||
         event->Action() == g_menuEventHandlerActions->actions[42] ||
         event->Action() == g_menuEventHandlerActions->actions[48] ||
         event->Action() == g_menuEventHandlerActions->actions[87] ||
         event->Action() == g_menuEventHandlerActions->actions[61] ||
         event->Action() == g_menuEventHandlerActions->actions[62]);
}
