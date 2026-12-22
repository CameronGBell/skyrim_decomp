// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PathingRequestOptimalLocation, PathingRequest: EXE_RTTI
// unk08, unk100, unk104, unk108, unk10C: GUESS(low); the members are named by offset
#pragma once

#include <cstddef>
#include <cstdint>

// The base; its own layout is not spelled out.
class PathingRequest
{
public:
    PathingRequest();
    virtual ~PathingRequest();

    std::uint8_t unk08[0xF8];  // 08
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

// A path request that looks for the best location.
class PathingRequestOptimalLocation : public PathingRequest
{
public:
    PathingRequestOptimalLocation();
    ~PathingRequestOptimalLocation() override;

    float unk100;  // 100
    float unk104;  // 104
    float unk108;  // 108
    float unk10C;  // 10C
};
