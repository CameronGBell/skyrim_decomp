// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequestFlyLand, PathingRequestFly: EXE_RTTI
// unk08, unk128, unk12C, unk138, unk140: GUESS(low); the members are named by offset
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_point331c458: GUESS(low)
// a_rhs: GUESS(low); the community class leaves this copy to the compiler
#pragma once

#include <cstddef>
#include <cstdint>

// A point, copied as three floats; it has a constructor of its own.
struct NiPoint3
{
    NiPoint3(const NiPoint3& a_rhs) :
        x(a_rhs.x),
        y(a_rhs.y),
        z(a_rhs.z)
    {
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The point this request starts from.
extern const NiPoint3 g_point331c458;

// The base; its own layout is not spelled out.
class PathingRequestFly
{
public:
    PathingRequestFly();
    virtual ~PathingRequestFly();

    std::uint8_t unk08[0x120];  // 08
};
static_assert(sizeof(PathingRequestFly) == 0x128, "PathingRequestFly size");

// A flying path request with four more members.
class PathingRequestFlyLand : public PathingRequestFly
{
public:
    PathingRequestFlyLand();
    ~PathingRequestFlyLand() override;

    std::uint32_t unk128;  // 128
    NiPoint3      unk12C;  // 12C
    std::uint64_t unk138;  // 138
    std::uint8_t  unk140;  // 140
};
