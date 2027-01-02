// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15f61f0 LoadOrder::AskDelete
// 0x15deba0 OfflineLoadOrder::AskDelete
// CI hash: 0x15f61f0 ?AskDelete@LoadOrder@@QEAAXXZ
// CI hash: 0x15deba0 ?AskDelete@OfflineLoadOrder@@QEAAXXZ
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// text, entries, area: GUESS(low)
#include "LoadOrder_15f61f0.h"

// Asks whether the selected line is to be deleted, unless it is the first one or another dialog is open.
void LoadOrder::AskDelete()
{
    if (list->selected == 0 || manager->TopDialog()) {
        return;
    }
    dialog = new UI_DialogYesNo();
    std::string text(Localize(g_surePromptDelete));
    LoadOrderEntry* const* const entries = static_cast<LoadOrderEntry* const*>(list->entries.data);
    text += entries[list->selected]->title->label.c_str();
    text += Localize(g_questionMark);
    const UIRect area(1320.0f, 630.0f, 2520.0f, 1530.0f);
    // The second button does nothing: the body at 0x1606cb0 is empty.
    dialog->Show(area, text.c_str(), std::bind(&LoadOrder::DeleteSelected, this), std::bind(&Obj1606cb0::Function1606cb0, manager->unk60));
    g_creationsManager->dialogs.push_back(dialog);
    SendHostEvent(kHostEvent_PlaySound, kAcceptSound);
}

// The same on the page without the store.
void OfflineLoadOrder::AskDelete()
{
    if (list->selected == 0 || manager->TopDialog()) {
        return;
    }
    dialog = new UI_DialogYesNo();
    std::string text(Localize(g_surePromptDelete));
    LoadOrderEntry* const* const entries = static_cast<LoadOrderEntry* const*>(list->entries.data);
    text += entries[list->selected]->title->label.c_str();
    text += Localize(g_questionMark);
    const UIRect area(1320.0f, 630.0f, 2520.0f, 1530.0f);
    // The second button does nothing: the body at 0x1606cb0 is empty.
    dialog->Show(area, text.c_str(), std::bind(&OfflineLoadOrder::DeleteSelected, this), std::bind(&Obj1606cb0::Function1606cb0, manager->unk60));
    g_creationsManager->dialogs.push_back(dialog);
    SendHostEvent(kHostEvent_PlaySound, kAcceptSound);
}
