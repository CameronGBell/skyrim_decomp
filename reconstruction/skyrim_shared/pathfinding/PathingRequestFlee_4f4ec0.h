// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PathingRequestFlee, PathingRequest: EXE_RTTI
// unk08, unk100, a_rhs: GUESS(low); the members are named by offset
#pragma once

#include <cstddef>
#include <cstdint>

// The base; its own layout is not spelled out.
class PathingRequest
{
public:
    PathingRequest(const PathingRequest& a_rhs);
    virtual ~PathingRequest();

    std::uint8_t unk08[0xF8];  // 08
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

// A path request that flees.
class PathingRequestFlee : public PathingRequest
{
public:
    PathingRequestFlee(const PathingRequestFlee& a_rhs);
    ~PathingRequestFlee() override;

    std::uint32_t unk100;  // 100
};
