// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PathingRequestFlyAction, PathingRequestFlyAction::PathingRequestFlyAction: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingRequestBase4f5940: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class PathingRequestBase4f5940
{
public:
    virtual ~PathingRequestBase4f5940();

    PathingRequestBase4f5940(const PathingRequestBase4f5940& a_other);

    std::uint8_t unk08[0x120];  // +0x008
};
static_assert(sizeof(PathingRequestBase4f5940) == 0x128, "PathingRequestBase4f5940 size mismatch");

class PathingRequestFlyAction : public PathingRequestBase4f5940
{
public:
    PathingRequestFlyAction(const PathingRequestFlyAction& a_other);  // compared: 0x4f5940

    std::uint32_t field128;    // +0x128
    std::uint32_t field12C;    // +0x12C
    std::uint32_t field130;    // +0x130
    std::uint32_t field134;    // +0x134
    std::uint32_t field138;    // +0x138
    std::uint8_t unk13C[0x4];  // +0x13C
    std::uint64_t field140;    // +0x140
    std::uint64_t field148;    // +0x148
    std::uint64_t field150;    // +0x150
    std::uint8_t field158;     // +0x158
    std::uint8_t unk159[0x3];  // +0x159
    std::uint32_t field15C;    // +0x15C
};
static_assert(offsetof(PathingRequestFlyAction, field128) == 0x128, "PathingRequestFlyAction::field128 offset mismatch");
static_assert(offsetof(PathingRequestFlyAction, field140) == 0x140, "PathingRequestFlyAction::field140 offset mismatch");
static_assert(offsetof(PathingRequestFlyAction, field158) == 0x158, "PathingRequestFlyAction::field158 offset mismatch");
static_assert(offsetof(PathingRequestFlyAction, field15C) == 0x15C, "PathingRequestFlyAction::field15C offset mismatch");
