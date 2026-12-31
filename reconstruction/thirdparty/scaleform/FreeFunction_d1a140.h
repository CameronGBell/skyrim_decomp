// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB names and names in the 2013 symbol map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functiond1a140, a_call, IMEStyles_d1a140, IMEManager_d1a140, GetStyles_dd4a80, SetStyles_dd5df0, a_styles, kHas00, kHas04, kHas08, kHas0C, kHas10, kHas14, kHas18, kHas1C, kHas20, kHas24: GUESS(low)
// flags, value00, Has00, value04, Has04, value08, Has08, value0C, Has0C, value10, Has10, value14, Has14, value18, Has18, value1C, Has1C, value20, Has20, value24, Has24: GUESS(low); named by offset
// g_textColorName_1a28fd0, g_backgroundColorName_1a28fe0: GUESS(low); named as in the merged TextHighlight_d951c0.h
// g_name1a28ff0, g_name1a29008, g_name1a29020, g_name1a29040, g_name1a29060, g_name1a29070, g_name1a29088, g_name1a290a8: GUESS(low); the texts are not copied
// GASFnCall, GASEnvironment, GASObject, GASValue, GFxState, GFxStateBag, StatePtr, GFxMovieRoot, GFxASCharacter, CollectedPtr: from the included headers, labelled there
// Adapted bodies: StatePtr::~StatePtr (shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77, MIT), through GFxSprite_d606c0.h; CollectedPtr::~CollectedPtr (shaped like the same, MIT), through GASFnCall_d0c840.h
#pragma once

#include <cstdint>

#include "GFxSprite_d606c0.h"

// The member names of the result; their texts are in the image.
extern const char g_textColorName_1a28fd0[];  // data at 0x1a28fd0
extern const char g_backgroundColorName_1a28fe0[];  // data at 0x1a28fe0
extern const char g_name1a28ff0[];  // data at 0x1a28ff0
extern const char g_name1a29008[];  // data at 0x1a29008
extern const char g_name1a29020[];  // data at 0x1a29020
extern const char g_name1a29040[];  // data at 0x1a29040
extern const char g_name1a29060[];  // data at 0x1a29060
extern const char g_name1a29070[];  // data at 0x1a29070
extern const char g_name1a29088[];  // data at 0x1a29088
extern const char g_name1a290a8[];  // data at 0x1a290a8

// guess: the styles of the input method text; each value counts only when its bit of flags is set.
struct IMEStyles_d1a140
{
    IMEStyles_d1a140() : flags(0) {}

    // The bit of flags of the value at each offset.
    static constexpr std::uint16_t kHas00 = 1 << 0;
    static constexpr std::uint16_t kHas04 = 1 << 1;
    static constexpr std::uint16_t kHas08 = 1 << 2;
    static constexpr std::uint16_t kHas0C = 1 << 3;
    static constexpr std::uint16_t kHas10 = 1 << 4;
    static constexpr std::uint16_t kHas14 = 1 << 5;
    static constexpr std::uint16_t kHas20 = 1 << 6;
    static constexpr std::uint16_t kHas18 = 1 << 7;
    static constexpr std::uint16_t kHas1C = 1 << 8;
    static constexpr std::uint16_t kHas24 = 1 << 9;

    // Each tells whether the value of the same offset is set.
    bool Has00() const { return ((flags >> 0) & 1) != 0; }
    bool Has04() const { return ((flags >> 1) & 1) != 0; }
    bool Has08() const { return ((flags >> 2) & 1) != 0; }
    bool Has0C() const { return ((flags >> 3) & 1) != 0; }
    bool Has10() const { return ((flags >> 4) & 1) != 0; }
    bool Has14() const { return ((flags >> 5) & 1) != 0; }
    bool Has20() const { return ((flags >> 6) & 1) != 0; }
    bool Has18() const { return ((flags >> 7) & 1) != 0; }
    bool Has1C() const { return ((flags >> 8) & 1) != 0; }
    bool Has24() const { return ((flags >> 9) & 1) != 0; }

    std::uint32_t value00;  // 00
    std::uint32_t value04;  // 04
    std::uint32_t value08;  // 08
    std::uint32_t value0C;  // 0C
    std::uint32_t value10;  // 10
    std::uint32_t value14;  // 14
    std::uint32_t value18;  // 18
    std::uint32_t value1C;  // 1C
    std::uint32_t value20;  // 20
    std::uint32_t value24;  // 24
    std::uint16_t flags;    // 28, one bit for each value that is set
};

// The state of the input method manager of a movie; partial view.
class IMEManager_d1a140 : public GFxState
{
public:
    bool GetStyles_dd4a80(IMEStyles_d1a140& a_styles);  // callee at 0xdd4a80
    bool SetStyles_dd5df0(const IMEStyles_d1a140& a_styles);  // callee at 0xdd5df0
};

// Script function: gives the styles that the input method manager has set as an object.
void Functiond1a140(const GASFnCall& a_call);  // compared: 0xd1a140
