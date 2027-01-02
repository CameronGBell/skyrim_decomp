// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1616190 SearchResultsPage::Show
// CI hash: 0x1616190 ?Show@SearchResultsPage@@QEAAXPEAVCreationsRequest@@HH@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// sorted: GUESS(low)
// kId_7, kId_9, kId_10, kId_11: GUESS(low)
#include "SearchResultsPage_1616190.h"

namespace
{
    // Requests whose content is put into a fixed order first; what they ask for is not known.
    constexpr std::int32_t kId_7 = 7;
    constexpr std::int32_t kId_9 = 9;
    constexpr std::int32_t kId_10 = 10;
    constexpr std::int32_t kId_11 = 11;
}

// Opens the page with the content of a request, and asks for the part that is still missing.
// BUG: original compares the addresses of the names, not their characters, so a request is found only when it is one of the four itself.
void SearchResultsPage::Show(CreationsRequest* a_request, int a_mode, int a_index)
{
    bool sorted = false;
    scroll.Start(0.0f, 0.0f, UIAnimation::kEase_Jump);
    unk9C = 470.0f;
    unk71 = true;
    bounds.Set(0.0f, 0.0f, 3840.0f, (g_unk20db8b8 + 1.0f) * 2160.0f);
    mode = a_mode;
    index = a_index;
    request = a_request;
    if (a_request->name.c_str() == CreationsRequest::FindById(kId_9)->name.c_str() ||
        a_request->name.c_str() == CreationsRequest::FindById(kId_10)->name.c_str()) {
        a_mode = 3;
        a_index = 1;
        sorted = true;
    } else if (a_request->name.c_str() == CreationsRequest::FindById(kId_11)->name.c_str()) {
        a_mode = 2;
        a_index = 1;
        sorted = true;
    } else if (a_request->name.c_str() == CreationsRequest::FindById(kId_7)->name.c_str()) {
        a_mode = 0;
        a_index = 0;
        sorted = true;
    }
    a_request->AskForMore(CreationsRequest::kMostCount);
    if (sorted) {
        Function15e4c80(a_mode, a_index, request->contents);
    }
    Function1615970(request->name.c_str(), request->contents);
}
