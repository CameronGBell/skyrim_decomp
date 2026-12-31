// Source exposure: mixed (the pinned image listing and its class descriptions; through the included headers, community declarations, CrashLogger PDB names and layouts and sibling declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbStateMachine: EXE_RTTI
// hkStringPtr, _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_text: GUESS(low)
// g_noStates19e38d0, g_noStartState19e38f8, g_noChooser19e3918, g_tooManyStates19e3940, g_from19e3990, g_to19e39a8, g_noEvent19e39b8, g_emptyInterval19e39e0, g_flag400019e3a30, g_wildcard19e3a80, g_noCondition19e3aa0: GUESS(low); texts in the image, bound by address
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbStateMachine_af2340.h"

extern const char g_noStates19e38d0[];        // data at 0x19e38d0
extern const char g_noStartState19e38f8[];    // data at 0x19e38f8
extern const char g_noChooser19e3918[];       // data at 0x19e3918
extern const char g_tooManyStates19e3940[];   // data at 0x19e3940
extern const char g_from19e3990[];            // data at 0x19e3990
extern const char g_to19e39a8[];              // data at 0x19e39a8
extern const char g_noEvent19e39b8[];         // data at 0x19e39b8
extern const char g_emptyInterval19e39e0[];   // data at 0x19e39e0
extern const char g_flag400019e3a30[];        // data at 0x19e3a30
extern const char g_wildcard19e3a80[];        // data at 0x19e3a80
extern const char g_noCondition19e3aa0[];     // data at 0x19e3aa0

// An owned text. Declared again: the merged headers with this class bring another hkArray or hkReferencedObject.
class hkStringPtr
{
public:
    hkStringPtr& operator=(const char* a_text);  // callee at 0xaa77f0

    const char* _data;  // 00
};
