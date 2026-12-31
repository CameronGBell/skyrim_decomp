// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vec3f28d00, Ownerf28d00, Functionf28d00, unk00, unk40, unk4C, unk58, unkE0, unkEC, unkF8, unk104, unk110, unk128, unk12C, unk140, unk144, unk14C, unk150, unk158, unk15C, unk160, unk17C, unk188, unk194, unk24C, a_owner: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3f28d00
{
    Vec3f28d00() {}
    Vec3f28d00(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    Vec3f28d00(const Vec3f28d00& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    Vec3f28d00& operator=(const Vec3f28d00& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float Dot(const Vec3f28d00& a_other) const { return x * a_other.x + y * a_other.y + z * a_other.z; }

    Vec3f28d00 Cross(const Vec3f28d00& a_other) const
    {
        return Vec3f28d00(y * a_other.z - z * a_other.y, z * a_other.x - x * a_other.z, x * a_other.y - y * a_other.x);
    }

    float SqrLength() const { return x * x + y * y + z * z; }

    float x;
    float y;
    float z;
};

// Partial view of the swept triangle-triangle intersection test state.
struct Ownerf28d00
{
    std::uint8_t unk00[0x40];   // 00
    Vec3f28d00 unk40;           // 40
    Vec3f28d00 unk4C;           // 4C
    std::uint8_t unk58[0x88];   // 58
    Vec3f28d00 unkE0;           // E0
    std::uint8_t unkEC[0x0C];   // EC
    Vec3f28d00 unkF8;           // F8
    Vec3f28d00 unk104;          // 104
    std::uint8_t unk110[0x18];  // 110
    float unk128;               // 128
    std::uint8_t unk12C[0x14];  // 12C
    float unk140;               // 140
    std::uint8_t unk144[0x08];  // 144
    float unk14C;               // 14C
    std::uint8_t unk150[0x08];  // 150
    float unk158;               // 158
    float unk15C;               // 15C
    std::uint8_t unk160[0x1C];  // 160
    Vec3f28d00 unk17C;          // 17C
    Vec3f28d00 unk188;          // 188
    std::uint8_t unk194[0xB8];  // 194
    float unk24C;               // 24C
};
static_assert(offsetof(Ownerf28d00, unk40) == 0x40, "Ownerf28d00::unk40 offset");
static_assert(offsetof(Ownerf28d00, unk4C) == 0x4C, "Ownerf28d00::unk4C offset");
static_assert(offsetof(Ownerf28d00, unkE0) == 0xE0, "Ownerf28d00::unkE0 offset");
static_assert(offsetof(Ownerf28d00, unkF8) == 0xF8, "Ownerf28d00::unkF8 offset");
static_assert(offsetof(Ownerf28d00, unk104) == 0x104, "Ownerf28d00::unk104 offset");
static_assert(offsetof(Ownerf28d00, unk128) == 0x128, "Ownerf28d00::unk128 offset");
static_assert(offsetof(Ownerf28d00, unk140) == 0x140, "Ownerf28d00::unk140 offset");
static_assert(offsetof(Ownerf28d00, unk14C) == 0x14C, "Ownerf28d00::unk14C offset");
static_assert(offsetof(Ownerf28d00, unk158) == 0x158, "Ownerf28d00::unk158 offset");
static_assert(offsetof(Ownerf28d00, unk15C) == 0x15C, "Ownerf28d00::unk15C offset");
static_assert(offsetof(Ownerf28d00, unk17C) == 0x17C, "Ownerf28d00::unk17C offset");
static_assert(offsetof(Ownerf28d00, unk188) == 0x188, "Ownerf28d00::unk188 offset");
static_assert(offsetof(Ownerf28d00, unk24C) == 0x24C, "Ownerf28d00::unk24C offset");

bool Functionf28d00(Ownerf28d00* a_owner);  // compared: 0xf28d00
