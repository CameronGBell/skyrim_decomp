// Source exposure: mixed (the pinned image listing; community headers; sibling resemblances noted by origin check only, not opened).
// Code origin: declarations after the community headers; the member bodies are original reconstructions from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3, NiMatrix3, NiTransform, x, y, z, entry, rotate, translate, scale, a_x, a_y, a_z, a_rhs, a_point, a_scalar: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::NiPoint3, NiPoint3::operator=, NiPoint3::operator-, NiPoint3::operator*, NiMatrix3::operator*: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names only
// NiMatrix3::Inverse, a_dest, determinant, inverseDeterminant, row, column: GUESS(low)
// Adapted bodies: none known. The origin check reports NiPoint3::operator- (src/RE/N/NiPoint3.cpp:53), NiPoint3::operator* (src/RE/N/NiPoint3.cpp:43), NiMatrix3::operator* (src/RE/N/NiMatrix3.cpp:187) as similar to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:7 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectsunbeams.cpp:194 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:102 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:105 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:914 resembles NiMatrix3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_4_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:21 resembles NiMatrix3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/console/nimatrix3.inl:132 resembles NiMatrix3::Inverse (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiTransform::Invert: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cmath>
#include <cstddef>

// A point or a direction.
// RULE-EXCEPTION: R1, partial view: only the operators the inversion uses.
class NiPoint3
{
public:
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Copies one coordinate at a time.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    NiPoint3 operator-() const { return NiPoint3(-x, -y, -z); }

    NiPoint3 operator*(float a_scalar) const { return NiPoint3(x * a_scalar, y * a_scalar, z * a_scalar); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// A row-major 3x3 matrix.
// RULE-EXCEPTION: R1, partial view: no accepted declaration of it has the general inverse.
class NiMatrix3
{
public:
    // Writes the inverse to a_dest. A matrix that is nearly singular leaves its unscaled adjugate there.
    void Inverse(NiMatrix3& a_dest) const;

    NiPoint3 operator*(const NiPoint3& a_point) const
    {
        return NiPoint3(entry[0][0] * a_point.x + entry[0][1] * a_point.y + entry[0][2] * a_point.z,
            entry[1][0] * a_point.x + entry[1][1] * a_point.y + entry[1][2] * a_point.z,
            entry[2][0] * a_point.x + entry[2][1] * a_point.y + entry[2][2] * a_point.z);
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

// Where an object is, how it is turned and how large it is.
// RULE-EXCEPTION: R1, partial view: no accepted declaration of it has this member.
class NiTransform
{
public:
    // Writes the transform that undoes this one to a_dest, which must be another object.
    void Invert(NiTransform& a_dest) const;  // compared: 0x6bdfd0

    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(offsetof(NiTransform, translate) == 0x24, "NiTransform::translate");
static_assert(offsetof(NiTransform, scale) == 0x30, "NiTransform::scale");
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

inline void NiMatrix3::Inverse(NiMatrix3& a_dest) const
{
    a_dest.entry[0][0] = entry[1][1] * entry[2][2] - entry[1][2] * entry[2][1];
    a_dest.entry[0][1] = entry[0][2] * entry[2][1] - entry[0][1] * entry[2][2];
    a_dest.entry[0][2] = entry[0][1] * entry[1][2] - entry[0][2] * entry[1][1];
    a_dest.entry[1][0] = entry[1][2] * entry[2][0] - entry[1][0] * entry[2][2];
    a_dest.entry[1][1] = entry[0][0] * entry[2][2] - entry[0][2] * entry[2][0];
    a_dest.entry[1][2] = entry[0][2] * entry[1][0] - entry[0][0] * entry[1][2];
    a_dest.entry[2][0] = entry[1][0] * entry[2][1] - entry[1][1] * entry[2][0];
    a_dest.entry[2][1] = entry[0][1] * entry[2][0] - entry[0][0] * entry[2][1];
    a_dest.entry[2][2] = entry[0][0] * entry[1][1] - entry[0][1] * entry[1][0];

    const float determinant =
        entry[0][0] * a_dest.entry[0][0] + entry[0][1] * a_dest.entry[1][0] + entry[0][2] * a_dest.entry[2][0];
    if (std::fabs(determinant) > 1e-6f) {
        const float inverseDeterminant = 1.0f / determinant;
        for (int row = 0; row < 3; ++row) {
            for (int column = 0; column < 3; ++column) {
                a_dest.entry[row][column] *= inverseDeterminant;
            }
        }
    }
}
