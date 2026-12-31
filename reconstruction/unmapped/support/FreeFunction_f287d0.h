// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vec3f287d0, Ownerf287d0, Functionf287d0, unk00, unk40, unk4C, unk58, unkE0, unkEC, unkF8, unk17C, unk188, unk194, unk1A0, unk1AC, unk1C4, unk1C8, unk1DC, unk1E0, unk1E8, unk1EC, unk1F4, unk1F8, unk1FC, unk24C, a_owner: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3f287d0
{
    Vec3f287d0() {}
    Vec3f287d0(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    Vec3f287d0(const Vec3f287d0& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    Vec3f287d0& operator=(const Vec3f287d0& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float Dot(const Vec3f287d0& a_other) const { return x * a_other.x + y * a_other.y + z * a_other.z; }

    Vec3f287d0 Cross(const Vec3f287d0& a_other) const
    {
        return Vec3f287d0(y * a_other.z - z * a_other.y, z * a_other.x - x * a_other.z, x * a_other.y - y * a_other.x);
    }

    float SqrLength() const { return x * x + y * y + z * z; }

    float x;
    float y;
    float z;
};

// Partial view of the swept triangle-triangle intersection test state.
struct Ownerf287d0
{
    std::uint8_t unk00[0x40];   // 00
    Vec3f287d0 unk40;           // 40
    Vec3f287d0 unk4C;           // 4C
    std::uint8_t unk58[0x88];   // 58
    Vec3f287d0 unkE0;           // E0
    Vec3f287d0 unkEC;           // EC
    std::uint8_t unkF8[0x84];   // F8
    Vec3f287d0 unk17C;          // 17C
    Vec3f287d0 unk188;          // 188
    Vec3f287d0 unk194;          // 194
    Vec3f287d0 unk1A0;          // 1A0
    std::uint8_t unk1AC[0x18];  // 1AC
    float unk1C4;               // 1C4
    std::uint8_t unk1C8[0x14];  // 1C8
    float unk1DC;               // 1DC
    std::uint8_t unk1E0[0x08];  // 1E0
    float unk1E8;               // 1E8
    std::uint8_t unk1EC[0x08];  // 1EC
    float unk1F4;               // 1F4
    float unk1F8;               // 1F8
    std::uint8_t unk1FC[0x50];  // 1FC
    float unk24C;               // 24C
};
static_assert(offsetof(Ownerf287d0, unk40) == 0x40, "Ownerf287d0::unk40 offset");
static_assert(offsetof(Ownerf287d0, unk4C) == 0x4C, "Ownerf287d0::unk4C offset");
static_assert(offsetof(Ownerf287d0, unkE0) == 0xE0, "Ownerf287d0::unkE0 offset");
static_assert(offsetof(Ownerf287d0, unkEC) == 0xEC, "Ownerf287d0::unkEC offset");
static_assert(offsetof(Ownerf287d0, unk17C) == 0x17C, "Ownerf287d0::unk17C offset");
static_assert(offsetof(Ownerf287d0, unk188) == 0x188, "Ownerf287d0::unk188 offset");
static_assert(offsetof(Ownerf287d0, unk194) == 0x194, "Ownerf287d0::unk194 offset");
static_assert(offsetof(Ownerf287d0, unk1A0) == 0x1A0, "Ownerf287d0::unk1A0 offset");
static_assert(offsetof(Ownerf287d0, unk1C4) == 0x1C4, "Ownerf287d0::unk1C4 offset");
static_assert(offsetof(Ownerf287d0, unk1DC) == 0x1DC, "Ownerf287d0::unk1DC offset");
static_assert(offsetof(Ownerf287d0, unk1E8) == 0x1E8, "Ownerf287d0::unk1E8 offset");
static_assert(offsetof(Ownerf287d0, unk1F4) == 0x1F4, "Ownerf287d0::unk1F4 offset");
static_assert(offsetof(Ownerf287d0, unk1F8) == 0x1F8, "Ownerf287d0::unk1F8 offset");
static_assert(offsetof(Ownerf287d0, unk24C) == 0x24C, "Ownerf287d0::unk24C offset");

bool Functionf287d0(Ownerf287d0* a_owner);  // compared: 0xf287d0
