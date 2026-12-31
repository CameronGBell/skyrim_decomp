// Source exposure: mixed (the pinned image, community declarations and bodies, sibling symbol names, Fallout 3 and New Vegas siblings).
// Code origin: original reconstruction from the pinned image listing with community declarations. The former assignment followed the cited Fallout 3 sibling.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: The NiPoint3 helpers come from gamebryo/nimain/NiPoint3_2dfa60.h, which adapts them from CommonLibSSE-NG.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380; former NiPoint3 assignment
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles the former NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles the former NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// LocalMapCamera, LocalMapCamera::defaultState, LocalMapCamera::DefaultState, DefaultState::initialPosition, DefaultState::translation, NiPoint3::x, NiPoint3::y, NiPoint3::z, a_position: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LocalMapCamera::SetDefaultStateTranslation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares it with three floats; the point parameter here is observed in the compared function
// LocalMapCamera, LocalMapCamera::DefaultState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copies holding only what the two setters touch
// LocalMapCamera::SetInitialPosition: SYMBOLS(fo4-pdb)
// kLocalMapExtentZBias, LocalMapCamera::unk00, DefaultState::unk00, state: GUESS(low)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); credit for the former assignment. The current body comes from gamebryo/nimain/NiPoint3_2dfa60.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

// A constant read from the image data section.
extern const float kLocalMapExtentZBias;

class LocalMapCamera
{
public:
    struct DefaultState
    {
        std::uint8_t unk00[0x20];  // 00 (the TESCameraState base, not modelled)
        NiPoint3 initialPosition;  // 20
        NiPoint3 translation;      // 2C
    };

    void SetInitialPosition(const NiPoint3& a_position);
    void SetDefaultStateTranslation(const NiPoint3& a_position);

    std::uint8_t unk00[0x50];    // 00 (the TESCamera base and the extents, not modelled)
    DefaultState* defaultState;  // 50
};
static_assert(offsetof(LocalMapCamera::DefaultState, translation) == 0x2C, "DefaultState::translation offset");
static_assert(offsetof(LocalMapCamera, defaultState) == 0x50, "LocalMapCamera::defaultState offset");
