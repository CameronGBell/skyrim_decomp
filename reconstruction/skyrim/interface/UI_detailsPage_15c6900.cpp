// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15c6900 UI_detailsPage::AskBuy
// CI hash: 0x15c6900 ?AskBuy@UI_detailsPage@@QEAAXXZ
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// area, text, shown, kGetButton: GUESS(low)
#include "UI_detailsPage_15c6900.h"

namespace
{
    // The button that starts a purchase.
    constexpr std::uint32_t kGetButton = 1;
}

// Asks whether the content is to be bought, or tells that the credits are not enough.
void UI_detailsPage::AskBuy()
{
    if (g_credits >= static_cast<std::uint64_t>(content->Price())) {
        dialog = new UI_DialogYesNo();
        std::string text(Localize(g_surePromptBuy));
        // literal: OBSERVED; length folded
        text += " ";
        text += content->name.c_str();
        Button(kGetButton)->SetActive(false);
        const UIRect area(1320.0f, 630.0f, 2520.0f, 1530.0f);
        dialog->Show(area, text.c_str(), std::bind(&UI_detailsPage::Buy, this),
            std::bind(&UI_detailsPage::CancelQuestion, this));
        g_creationsManager->dialogs.push_back(dialog);
    } else {
        std::string       text(Localize(g_notEnoughCredits));
        const UIRect      area(1320.0f, 630.0f, 2520.0f, 1530.0f);
        const char* const shown = text.c_str();
        if (!g_shownDialog) {
            ShowMessage(area, shown);
        }
    }
}
