// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9ad350 JournalMenu::dtor
// CI hash: 0x9ad350 ??_GJournalMenu@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "JournalMenu_9ad350.h"

// Close the journal panels and remove their delegates and event subscriptions.
JournalMenu::~JournalMenu()
{
    if ((flags & 0x80u) > 0) {
        JournalMenuSetOpen(g_journalMenuManager, false);
    }

    first.Close();
    delegate->Remove(&first);
    middle.Close();
    delegate->Remove(&middle);
    last.Close();
    delegate->Remove(&last);

    JournalMenuSend(g_journalMenuEvent);
    JournalMenuDetach(g_journalMenuInput, this);
    JournalMenuUnregister(&JournalMenuGetSystem()->events, this);
    JournalMenuUnblur(g_journalMenuBlur);
}
