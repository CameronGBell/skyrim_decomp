// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vec3f27c90, Ownerf27c90, Functionf27c90, unk00, unk40, unk4C, unk58, unkE0, unkEC, unkF8, unk17C, unk188, unk194, unk1A0, unk1C8, unk1CC, unk1D0, unk1D4, unk1D8, unk1DC, unk24C, a_owner: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3f27c90
{
    Vec3f27c90() {}
    Vec3f27c90(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    Vec3f27c90(const Vec3f27c90& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    Vec3f27c90& operator=(const Vec3f27c90& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float Dot(const Vec3f27c90& a_other) const { return x * a_other.x + y * a_other.y + z * a_other.z; }

    Vec3f27c90 Cross(const Vec3f27c90& a_other) const
    {
        return Vec3f27c90(y * a_other.z - z * a_other.y, z * a_other.x - x * a_other.z, x * a_other.y - y * a_other.x);
    }

    float x;
    float y;
    float z;
};

// Partial view of the swept triangle-triangle intersection test state.
struct Ownerf27c90
{
    std::uint8_t unk00[0x40];   // 00
    Vec3f27c90 unk40;           // 40
    Vec3f27c90 unk4C;           // 4C
    std::uint8_t unk58[0x88];   // 58
    Vec3f27c90 unkE0;           // E0
    Vec3f27c90 unkEC;           // EC
    std::uint8_t unkF8[0x84];   // F8
    Vec3f27c90 unk17C;          // 17C
    Vec3f27c90 unk188;          // 188
    Vec3f27c90 unk194;          // 194
    std::uint8_t unk1A0[0x28];  // 1A0
    float unk1C8;               // 1C8
    float unk1CC;               // 1CC
    std::uint8_t unk1D0[0x04];  // 1D0
    float unk1D4;               // 1D4
    float unk1D8;               // 1D8
    std::uint8_t unk1DC[0x70];  // 1DC
    float unk24C;               // 24C
};
static_assert(offsetof(Ownerf27c90, unk40) == 0x40, "Ownerf27c90::unk40 offset");
static_assert(offsetof(Ownerf27c90, unk4C) == 0x4C, "Ownerf27c90::unk4C offset");
static_assert(offsetof(Ownerf27c90, unkE0) == 0xE0, "Ownerf27c90::unkE0 offset");
static_assert(offsetof(Ownerf27c90, unkEC) == 0xEC, "Ownerf27c90::unkEC offset");
static_assert(offsetof(Ownerf27c90, unk17C) == 0x17C, "Ownerf27c90::unk17C offset");
static_assert(offsetof(Ownerf27c90, unk188) == 0x188, "Ownerf27c90::unk188 offset");
static_assert(offsetof(Ownerf27c90, unk194) == 0x194, "Ownerf27c90::unk194 offset");
static_assert(offsetof(Ownerf27c90, unk1C8) == 0x1C8, "Ownerf27c90::unk1C8 offset");
static_assert(offsetof(Ownerf27c90, unk1CC) == 0x1CC, "Ownerf27c90::unk1CC offset");
static_assert(offsetof(Ownerf27c90, unk1D4) == 0x1D4, "Ownerf27c90::unk1D4 offset");
static_assert(offsetof(Ownerf27c90, unk1D8) == 0x1D8, "Ownerf27c90::unk1D8 offset");
static_assert(offsetof(Ownerf27c90, unk24C) == 0x24C, "Ownerf27c90::unk24C offset");

bool Functionf27c90(Ownerf27c90* a_owner);  // compared: 0xf27c90
