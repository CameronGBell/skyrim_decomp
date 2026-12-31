// Source exposure: mixed (community declarations; CrashLogger community PDB names; the pinned image listing; a public Fallout 4 sibling location that the origin check reported).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d70000_0_f4_mbstarray.cpp:128 resembles DestroySingleton (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSInputDeviceManager, BSInputEventQueue, BSIInputDevice: declared and labelled in the included header
// BSDirectInputManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged BSDirectInputManager_cfadd0.h brings a singleton base of another shape
// g_directInputManager: GUESS(low); as in the merged BSDirectInputManager_cfadd0.h
// MouseMessageSource3210e30, g_mouseMessageSource3210e30: GUESS(low) STANDIN; as in the merged skyrim/controls/ClickHandler_960d30.h, which has events of another shape
// DestroySingleton, a_singleton: GUESS(low)
#pragma once

#include "BSInputDeviceManager_cf95f0.h"

class BSDirectInputManager
{
public:
    ~BSDirectInputManager();  // callee at 0xcfadd0
};

extern BSDirectInputManager* g_directInputManager;  // 0x32309d0

class MouseMessageSource3210e30;
extern MouseMessageSource3210e30* g_mouseMessageSource3210e30;  // 0x3210e30

// Ends the one object of a class. Its memory is a static buffer, which stays.
template <class T>
inline void DestroySingleton(T*& a_singleton)
{
    if (a_singleton) {
        a_singleton->~T();
        a_singleton = nullptr;
    }
}
