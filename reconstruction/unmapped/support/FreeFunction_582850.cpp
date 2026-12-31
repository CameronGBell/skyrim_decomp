// Source exposure: mixed (the pinned image listing; through unmapped/support/RequestReport582fe0_582fe0.h, bscore/BSString_60b4f0.h and their includes, community headers and sibling decompilation code, as their label lines record).
// Code origin: the dispatch is written from the pinned image listing; the report steps are those of the merged unit unmapped/support/RequestReport582fe0_582fe0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x582850 Function582850
// CI hash: 0x582850 ?Function582850@@YA_NIPEAVRequestReport582fe0@@@Z
// Adapted bodies: FindItem582fe0, and the report case of Function582850 from RequestReport582fe0::Run, both of merged RequestReport582fe0_582fe0.
#include "FreeFunction_582850.h"

#include "bscore/BSString_60b4f0.h"

namespace
{
    constexpr std::uint32_t kReportId582fe0 = 0x191;
    // The two kinds of message that are handled.
    constexpr std::uint32_t kMessageList = 0x2C;
    constexpr std::uint32_t kMessageRequest = 0x3B;

    // The first entry of the global list that matches the name, or null.
    inline Item582c40* FindItem582fe0(const char* a_name)
    {
        for (auto it = g_items3210e40.begin(); it != g_items3210e40.end(); ++it) {
            Item582c40* const item = *it;
            if (Function583570(item, a_name)) {
                return item;
            }
        }
        return nullptr;
    }
}

// Handles the two kinds of message of the reports; false for every other kind.
bool Function582850(std::uint32_t a_message, RequestReport582fe0* a_report)
{
    switch (a_message) {
    case kMessageList:
        Function582ce0();
        return true;
    case kMessageRequest:
        {
            // Passes the code of the request to the entry that its text names. Without such an entry the text, its
            // size and the code go to the global owner. The accepted RequestReport582fe0::Run (0x582fe0) does the
            // same as a function of its own.
            const std::uint32_t code = a_report->request->code;
            const BSString      text(a_report->request->text);
            const std::uint32_t size = a_report->request->size;

            Item582c40* const item = FindItem582fe0(text.c_str());
            if (item) {
                item->Function5835c0(kReportId582fe0, code);
            } else {
                Function5f57c0(g_owner32049c0, kReportId582fe0, text.c_str(), size, code);
            }
            return true;
        }
    default:
        return false;
    }
}
