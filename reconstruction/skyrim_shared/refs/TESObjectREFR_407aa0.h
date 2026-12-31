// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, bhkWorld, GetbhkWorld: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); minimal views.
// WorldHeader, WorldPart, WorldObject, part: GUESS(low); stand-in view, the 0x10 base offset is read from the image.
// parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR: GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// GetWorldObject: GUESS(low); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
#pragma once

#include "TESObjectREFR_2e6f30.h"

#include <cstdint>
#include <cstddef>

class bhkWorld;

class TESObjectCELL
{
public:
    bhkWorld* GetbhkWorld() const;
};

struct WorldHeader
{
    void* header[2];
};

struct WorldPart
{
    void* unk00;
};

struct WorldObject : public WorldHeader, public WorldPart
{
};

class bhkWorld
{
public:
    std::uint8_t unk00[0xC5C0];
    WorldPart* part;  // C5C0
};
