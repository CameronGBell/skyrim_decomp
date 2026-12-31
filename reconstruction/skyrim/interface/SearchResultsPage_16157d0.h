// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SearchResultsPage, InfiniteList, UI_Text, CreationInfo: from SearchResultsPage.h, labelled there
// CreationsRequest, Function15e4c80, Function15c2260: from unmapped/support/SearchResultsPage_1614ee0.h, labelled there
// kNoLimit: GUESS(low)
#pragma once

#include <cstdint>

#include "SearchResultsPage.h"
#include "unmapped/support/SearchResultsPage_1614ee0.h"

// Asks the store for as many more items as one question can bring.
constexpr std::uint32_t kNoLimit = 0xFFFFFFFF;
