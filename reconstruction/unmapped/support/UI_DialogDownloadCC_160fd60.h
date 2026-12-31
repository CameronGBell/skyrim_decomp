// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// UI_DialogDownloadCC, ShowSkipped, a_details, fieldA8: from unmapped/support/UI_DialogDownloadCC_13efb0.h, labelled there
// MarketplaceEvent, MARKETPLACE_EVENT_TYPE, MarketplaceEventDetail, MARKETPLACE_REQUEST_RESULT, name: from skyrim/interface/CreationInfo.h, labelled there
// UI_Text2, SetText: from skyrim/interface/UI_Text2.h, labelled there
// Localise: from skyrim/interface/UI_SettingRow1604c00.h, labelled there
// g_skippedKey, message: GUESS(low)
#pragma once

#include "UI_DialogDownloadCC_13efb0.h"
#include "../../skyrim/interface/UI_SettingRow1604c00.h"
#include "../../skyrim/interface/UI_Text2.h"

// noinline: 0x10d1b0 is called out of line in the image
extern template std::string& std::string::assign(const char*, std::size_t);

// noinline: 0x114530 is called out of line in the image
extern template std::string& std::string::append(const char*, std::size_t);

extern const char g_skippedKey[];  // data at 0x1b5aea0
