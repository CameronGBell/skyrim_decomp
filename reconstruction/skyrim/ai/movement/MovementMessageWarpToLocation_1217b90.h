// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing with the shared NiPoint3 constructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementMessage, MovementMessageWarpToLocation: EXE_RTTI
// g_point331c458, PathingLocation, unk00, unk08, unk10, unk40: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: The NiPoint3 helpers come from gamebryo/nimain/NiPoint3_2dfa60.h, which adapts them from CommonLibSSE-NG.
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../../gamebryo/nimain/NiPoint3_2dfa60.h"

// The zero point.
extern const NiPoint3 g_point331c458;

class PathingLocation
{
public:
    PathingLocation();
    ~PathingLocation();

    std::uint8_t unk00[0x30];  // 00
};

class MovementMessage
{
public:
    MovementMessage() :
        unk08(0)
    {}
    virtual ~MovementMessage();

    std::uint32_t unk08;  // 08
};

class MovementMessageWarpToLocation : public MovementMessage
{
public:
    MovementMessageWarpToLocation();
    ~MovementMessageWarpToLocation() override;

    PathingLocation unk10;  // 10
    NiPoint3        unk40;  // 40
};
