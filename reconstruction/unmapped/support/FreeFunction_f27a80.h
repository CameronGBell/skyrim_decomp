// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vec3f27a80, Ownerf27a80, Functionf27a80, unk00, unk40, unk4C, unk58, unkE0, unkEC, unkF8, unk104, unk12C, unk130, unk134, unk138, unk13C, unk140, unk17C, unk188, unk194, unk24C, a_owner: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3f27a80
{
    Vec3f27a80() {}
    Vec3f27a80(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    Vec3f27a80(const Vec3f27a80& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    Vec3f27a80& operator=(const Vec3f27a80& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float Dot(const Vec3f27a80& a_other) const { return x * a_other.x + y * a_other.y + z * a_other.z; }

    Vec3f27a80 Cross(const Vec3f27a80& a_other) const
    {
        return Vec3f27a80(y * a_other.z - z * a_other.y, z * a_other.x - x * a_other.z, x * a_other.y - y * a_other.x);
    }

    float x;
    float y;
    float z;
};

// Partial view of the swept triangle-triangle intersection test state.
struct Ownerf27a80
{
    std::uint8_t unk00[0x40];   // 00
    Vec3f27a80 unk40;           // 40
    Vec3f27a80 unk4C;           // 4C
    std::uint8_t unk58[0x88];   // 58
    Vec3f27a80 unkE0;           // E0
    Vec3f27a80 unkEC;           // EC
    Vec3f27a80 unkF8;           // F8
    std::uint8_t unk104[0x28];  // 104
    float unk12C;               // 12C
    float unk130;               // 130
    std::uint8_t unk134[0x04];  // 134
    float unk138;               // 138
    float unk13C;               // 13C
    std::uint8_t unk140[0x3C];  // 140
    Vec3f27a80 unk17C;          // 17C
    Vec3f27a80 unk188;          // 188
    std::uint8_t unk194[0xB8];  // 194
    float unk24C;               // 24C
};
static_assert(offsetof(Ownerf27a80, unk40) == 0x40, "Ownerf27a80::unk40 offset");
static_assert(offsetof(Ownerf27a80, unk4C) == 0x4C, "Ownerf27a80::unk4C offset");
static_assert(offsetof(Ownerf27a80, unkE0) == 0xE0, "Ownerf27a80::unkE0 offset");
static_assert(offsetof(Ownerf27a80, unkEC) == 0xEC, "Ownerf27a80::unkEC offset");
static_assert(offsetof(Ownerf27a80, unkF8) == 0xF8, "Ownerf27a80::unkF8 offset");
static_assert(offsetof(Ownerf27a80, unk12C) == 0x12C, "Ownerf27a80::unk12C offset");
static_assert(offsetof(Ownerf27a80, unk130) == 0x130, "Ownerf27a80::unk130 offset");
static_assert(offsetof(Ownerf27a80, unk138) == 0x138, "Ownerf27a80::unk138 offset");
static_assert(offsetof(Ownerf27a80, unk13C) == 0x13C, "Ownerf27a80::unk13C offset");
static_assert(offsetof(Ownerf27a80, unk17C) == 0x17C, "Ownerf27a80::unk17C offset");
static_assert(offsetof(Ownerf27a80, unk188) == 0x188, "Ownerf27a80::unk188 offset");
static_assert(offsetof(Ownerf27a80, unk24C) == 0x24C, "Ownerf27a80::unk24C offset");

bool Functionf27a80(Ownerf27a80* a_owner);  // compared: 0xf27a80
