// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// 0x160fd60 UI_DialogDownloadCC::ShowSkipped
// Adapted bodies: none
#include "UI_DialogDownloadCC_160fd60.h"

// Shows the item name followed by the localized message for a skipped download.
void UI_DialogDownloadCC::ShowSkipped(MarketplaceEvent::MARKETPLACE_EVENT_TYPE,
    std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT)
{
    std::string message(a_details[0].name);
    message += Localise(g_skippedKey);
    fieldA8->SetText(message);
}
