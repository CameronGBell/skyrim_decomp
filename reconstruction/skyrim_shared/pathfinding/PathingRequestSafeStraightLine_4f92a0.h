// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PathingRequestSafeStraightLine, PathingRequestClosePoint: EXE_RTTI
// unk08, unk140, a_rhs: GUESS(low); the members are named by offset
#pragma once

#include <cstddef>
#include <cstdint>

// The base; its own layout is not spelled out.
class PathingRequestClosePoint
{
public:
    PathingRequestClosePoint();
    PathingRequestClosePoint(const PathingRequestClosePoint& a_rhs);
    virtual ~PathingRequestClosePoint();

    std::uint8_t unk08[0x138];  // 08
};
static_assert(sizeof(PathingRequestClosePoint) == 0x140, "PathingRequestClosePoint size");

// A path request that asks for a safe straight line.
class PathingRequestSafeStraightLine : public PathingRequestClosePoint
{
public:
    PathingRequestSafeStraightLine();
    PathingRequestSafeStraightLine(const PathingRequestSafeStraightLine& a_rhs);
    ~PathingRequestSafeStraightLine() override;

    std::uint64_t unk140;  // 140
};
