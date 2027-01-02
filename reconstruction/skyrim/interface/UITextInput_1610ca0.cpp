// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1610ca0 UITextInput::HandleKey
// CI hash: 0x1610ca0 ?HandleKey@UITextInput@@QEAA?AW4KeyResult@1@D@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// typed, kMostLetters, kWidthStep, kEscape: GUESS(low)
#include "UITextInput_1610ca0.h"

namespace
{
    // The most letters a search may have.
    constexpr std::size_t kMostLetters = 64;
    // How much wider the field gets when the text no longer fits.
    constexpr float kWidthStep = 400.0f;
    constexpr char  kEscape = 0x1B;
}

// Changes the text by one typed letter, or tells what else the key means.
UITextInput::KeyResult UITextInput::HandleKey(char a_key)
{
    if (a_key == '\b') {
        if (cursor > 0) {
            --cursor;
            text.erase(cursor, 1);
        }
    } else if (a_key == '\t' || a_key == kEscape) {
        SendHostEvent(kHostEvent_CloseText);
        return kKey_Cancel;
    } else if (a_key == '\n' || a_key == '\r') {
        return kKey_Accept;
    } else if (text.size() < kMostLetters) {
        if (!text.empty()) {
            std::string typed;
            typed += a_key;
            text.insert(cursor, typed);
            ++cursor;
        } else {
            text += a_key;
            ++cursor;
        }
        if (bounds.Width() < TextWidth()) {
            bounds.right += kWidthStep;
        }
    }
    return kKey_Edit;
}
