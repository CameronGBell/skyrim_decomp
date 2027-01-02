// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15c6260 UI_detailsPage::AskDownload
// CI hash: 0x15c6260 ?AskDownload@UI_detailsPage@@QEAAXXZ
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// area, text, kGetButton: GUESS(low)
#include "UI_detailsPage_15c6260.h"

namespace
{
    // The button that starts a download.
    constexpr std::uint32_t kGetButton = 1;
}

// Asks whether the content is to be downloaded, or tells that there is no room for it.
void UI_detailsPage::AskDownload()
{
    if (static_cast<float>(content->unkB0) >= static_cast<float>(storage->available)) {
        const UIRect      area(1220.0f, 680.0f, 2620.0f, 1480.0f);
        const char* const text = Localize(g_notEnoughSpace);
        if (!g_shownDialog) {
            ShowMessage(area, text);
        }
    } else {
        Button(kGetButton)->SetActive(false);
        dialog = new UI_DialogYesNo();
        std::string text(Localize(g_surePromptDownload));
        // literal: OBSERVED; length folded
        text += " ";
        text += content->name.c_str();
        text += Localize(g_questionMark);
        const UIRect area(1320.0f, 630.0f, 2520.0f, 1530.0f);
        dialog->Show(area, text.c_str(), std::bind(&UI_detailsPage::Download, this),
            std::bind(&UI_detailsPage::CancelQuestion, this));
        g_creationsManager->dialogs.push_back(dialog);
    }
}
