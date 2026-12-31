// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab8030 hkDefaultError::Message
// CI hash: 0xab8030 ?Message@hkDefaultError@@UEAAHW4MessageKind@1@HPEBD1H@Z
// Adapted bodies: none
#include "hkDefaultError_ab8030.h"

// Shows a message, unless its number is turned off. The result says whether the program should stop.
std::int32_t hkDefaultError::Message(MessageKind a_kind, std::int32_t a_id, const char* a_text, const char* a_file, std::int32_t a_line)
{
    if (a_id == -1 && sectionIds._size) {
        a_id = Back(sectionIds);
    }
    if (!IsEnabled(a_id)) {
        return 0;
    }
    // literal: OBSERVED; empty string
    const char* kind = "";
    hkBool      stackTrace(false);
    switch (a_kind) {
    case kReport:
        kind = g_reportTitle;
        break;
    case kWarning:
        kind = g_warningTitle;
        break;
    case kAssert:
        kind = g_assertTitle;
        stackTrace = true;
        break;
    case kError:
        kind = g_errorTitle;
        stackTrace = true;
        break;
    }
    ShowMessage(kind, a_id, a_text, a_file, a_line, stackTrace);
    return a_kind == kAssert || a_kind == kError;
}
