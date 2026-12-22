// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing; the FNV and Fallout 3 siblings, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing, except the vector helpers named under Adapted bodies; declarations follow the labelled names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSOcclusionPlane, BSOcclusionShape, UpdateCorners, NiPoint3, NiPoint2, NiMatrix3, translation, rotation, visibilityState, updateFacesOrVertices, size, corners: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3::operator=, NiPoint3::operator-: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::operator+, NiPoint3::operator*, NiMatrix3::GetColumn, unk00, unk50: GUESS(low)
// NiMatrix3::entry, NiPoint2::x, NiPoint2::y, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: NiPoint3::operator= and NiPoint3::operator- (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp, MIT; seen in unit BSOcclusionPlane_fe8950). The origin check also reports the NiPoint3 constructor, operator+ and operator* as similar to CharmedBaryon/CommonLibSSE-NG@b93280e (include/RE/N/NiPoint3.h:13, src/RE/N/NiPoint3.cpp:28 and :43, MIT); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- and :1387 NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint2
{
    float x;
    float y;
};

struct NiPoint3
{
    NiPoint3() = default;

    // Builds a point from its components.
    inline NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Component-wise copy.
    inline NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    // Component-wise sum.
    inline NiPoint3 operator+(const NiPoint3& a_rhs) const
    {
        return NiPoint3(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z);
    }

    // Component-wise difference.
    inline NiPoint3 operator-(const NiPoint3& a_rhs) const
    {
        return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z);
    }

    // Scales every component.
    inline NiPoint3 operator*(float a_scale) const
    {
        return NiPoint3(x * a_scale, y * a_scale, z * a_scale);
    }

    float x;
    float y;
    float z;
};

struct NiMatrix3
{
    // Returns one column as a vector.
    inline NiPoint3 GetColumn(int a_column) const
    {
        return NiPoint3(entry[0][a_column], entry[1][a_column], entry[2][a_column]);
    }

    float entry[3][3];
};

class BSOcclusionShape
{
public:
    std::uint8_t unk00[0x10];            // 00
    NiPoint3     translation;            // 10
    NiMatrix3    rotation;               // 1C
    std::uint32_t visibilityState;       // 40
    bool         updateFacesOrVertices;  // 44
};
static_assert(sizeof(BSOcclusionShape) == 0x48, "BSOcclusionShape size");

class BSOcclusionPlane : public BSOcclusionShape
{
public:
    void UpdateCorners();  // compared: 0xfe8770

    NiPoint2     size;        // 48
    std::uint8_t unk50[0x70];  // 50
    NiPoint3     corners[4];  // C0
};
static_assert(offsetof(BSOcclusionPlane, size) == 0x48, "BSOcclusionPlane::size offset");
static_assert(offsetof(BSOcclusionPlane, corners) == 0xC0, "BSOcclusionPlane::corners offset");
