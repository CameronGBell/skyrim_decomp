// Source exposure: mixed (CrashLogger PDB names and layouts; CommonLibSSE-NG declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; weak-reference locking follows the merged thirdparty/scaleform/GFxMovieRoot_d50680.h (MIT). No Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd4dc80 GFxMovieRoot::ProcessKeyEvent
// CI hash: 0xd4dc80 ?ProcessKeyEvent@GFxMovieRoot@@QEAAXPEAXPEBUGFxKeyEventDesc_d4dc80@@PEAUGFxFocusKeyInfo_d4dc80@@@Z
// Adapted bodies: GFxWeakCharPtr_d4dc80::Lock and GFxOwnedCharRef_d4dc80 follow WeakPtrd50680::Lock and OwnedRefd50680 in the merged GFxMovieRoot_d50680.h (MIT).
#include "GFxMovieRoot_d4dc80.h"

// Dispatches a key press/release to all movie levels, keyboard state, and focus handling, or forwards a character event to the focused character.
void GFxMovieRoot::ProcessKeyEvent(void* a_event, const GFxKeyEventDesc_d4dc80* a_keyData, GFxFocusKeyInfo_d4dc80* a_focusInfo)
{
    std::int32_t keyIndex = 0;
    const GFxKeyEvent_d4dc80& key = a_keyData->keyEvent;
    if (key.keyCode != 0) {
        const std::int32_t keyType = key.isDown ? kKeyDown : kKeyUp;
        GFxEventId_d4dc80 eventId;
        eventId.id = !key.isDown ? GFxEventId_d4dc80::kEventKeyUp : GFxEventId_d4dc80::kEventKeyDown;
        eventId.wcharCode = key.wcharCode;
        eventId.keyCode = key.keyCode;
        eventId.asciiCode = key.asciiCode;
        eventId.controllerIndex = key.keyboardIndex;
        eventId.rollOverCount = 0;
        eventId.specialKeysState = static_cast<std::uint8_t>(key.specialKeys | 0x80U);

        for (std::int32_t i = static_cast<std::int32_t>(levels.size); i > 0; --i) {
            levels.data[i - 1].sprite->OnKeyEvent(eventId, &keyIndex);
        }

        GFxKeyboardState_d4dc80* ks = key.keyboardIndex < kMaxKeyboards ? &keyboardStates[key.keyboardIndex] : nullptr;
        ks->UpdateKey(a_event, key.keyCode, key.asciiCode, key.wcharCode, keyType);

        const std::uint32_t focusBits = flags >> 30;
        const std::int32_t focusMode = (focusBits == 3U) ? -1 : static_cast<std::int32_t>(focusBits);
        if (focusMode != 1) {
            ProcessFocusKey(keyType, &key, a_focusInfo);
        }
    } else if (key.wcharCode != 0) {
        const std::uint8_t groupIndex = controllerGroups[key.keyboardIndex];
        GFxOwnedCharRef_d4dc80 focused(focusGroups[groupIndex].lastFocused.Lock());
        if (focused.held) {
            focused.held->OnCharEvent(key.wcharCode, key.keyboardIndex);
        }
    }
}
