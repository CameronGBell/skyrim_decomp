// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations and the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieRoot, GFxMovieRoot::heap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view
// GFxMovieRoot::CreateInstanceName, GFxMovieRoot::unk00: GUESS(low)
// GFxASCharacter, GFxCharacterHandle, GASString, GASGlobalContext, GMemoryHeap: from GFxCharacter.h and GASValue.h, labelled there; GFxSprite: from GFxASCharacter_d38130.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxASCharacter_d38130.h"
#include "GFxCharacter.h"

// The movie that a character is part of.
class GFxMovieRoot
{
public:
    GASString CreateInstanceName();  // callee at 0xd45a80

    std::uint8_t unk00[0x38];  // 00
    GMemoryHeap* heap;         // 38
};
static_assert(offsetof(GFxMovieRoot, heap) == 0x38, "GFxMovieRoot::heap offset");
