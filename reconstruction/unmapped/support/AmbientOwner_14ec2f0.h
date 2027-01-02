// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB layouts; the public Fallout 3, New Vegas and Fallout 4 siblings, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in the unit; the NiPoint3, NiMatrix3 and NiTransform operators have the form of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp, src/RE/N/NiMatrix3.cpp and src/RE/N/NiTransform.cpp (MIT), as in the merged gamebryo/nimain/NiTransform_3508d0.h and bsshader/BSEffectShader_1557090.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a80000_o2.cpp:3643 resembles NiPoint3::operator[] (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00a80000_o2.cpp:3614 resembles NiPoint3::operator[] (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f10000_2_o2.cpp:959 resembles NiPoint3::operator[] (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:103 resembles NiPoint3::operator+ (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:105 resembles NiPoint3::operator* (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:914 resembles NiMatrix3::operator* (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_4_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:21 resembles NiMatrix3::operator* (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428d0000_9_f2.cpp:279 resembles NiTransform::operator* (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// AmbientOwner_14ec2f0, SetUniformAmbient, a_color, AmbientColors_14ec2f0, g_ambientColors_14ec2f0, g_shaderState_14ec2f0, unk000, colors, g_identity_14ec2f0, g_opaqueBlack, kNumAxes, kNumDirections, axis, transform: GUESS(low); the owner of the function is unknown
// NiColor, NiColorA, NiPoint3, NiMatrix3, NiTransform, NiPoint3::operator=, NiPoint3::operator[], NiPoint3::operator+, NiPoint3::operator*, NiMatrix3::operator*, NiTransform::operator*, a_rhs, a_point, a_x, a_y, a_z, red, green, blue, alpha, x, y, z, entry, rotate, translate, scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as in the merged bsshader/BSLightingShader_1549550.h
// SetAmbient, GetAmbient, a_colors, a_specular, a_specularPower, a_original, g_colorBlack, g_zeroPoint331c458, kHalf, kOneSixth, sum, both, difference, direction, light, a_axis, a_scale, a_other, NiColor::operator+=, NiColor::operator*: GUESS(low); g_colorBlack and g_zeroPoint331c458 are the names other merged units use
// directionalAmbientTransform, ambientSpecular, characterLightParams, ambientSpecularEnabled: CRASHLOGGER_PDB(59818@2026.10.24)
// ShaderManagerState_14ec2f0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; BSShaderManager::State, whose first members the merged bsshader/BSLightingShader_1549550.h names
#pragma once

#include <cstddef>
#include <cstdint>

struct NiColor
{
    // Adds another colour to this one.
    NiColor& operator+=(const NiColor& a_rhs)
    {
        red += a_rhs.red;
        green += a_rhs.green;
        blue += a_rhs.blue;
        return *this;
    }

    // Every part times the same number.
    NiColor operator*(float a_scale) const { return NiColor{ red * a_scale, green * a_scale, blue * a_scale }; }

    float red;    // 0
    float green;  // 4
    float blue;   // 8
};

struct NiColorA
{
    float red;    // 0
    float green;  // 4
    float blue;   // 8
    float alpha;  // C
};

struct NiPoint3
{
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    // Copies one number at a time.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    // The coordinate of an axis: 0 is x, 1 is y, 2 is z.
    float& operator[](std::uint32_t a_axis) { return (&x)[a_axis]; }

    // The sum of two points.
    NiPoint3 operator+(const NiPoint3& a_rhs) const { return NiPoint3(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z); }
    // Every coordinate times the same number.
    NiPoint3 operator*(float a_scale) const { return NiPoint3(x * a_scale, y * a_scale, z * a_scale); }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct NiMatrix3
{
    // Turns the point.
    NiPoint3 operator*(const NiPoint3& a_point) const
    {
        return NiPoint3(entry[0][0] * a_point.x + entry[0][1] * a_point.y + entry[0][2] * a_point.z,
            entry[1][0] * a_point.x + entry[1][1] * a_point.y + entry[1][2] * a_point.z,
            entry[2][0] * a_point.x + entry[2][1] * a_point.y + entry[2][2] * a_point.z);
    }

    float entry[3][3];  // 00
};

struct NiTransform
{
    // Turns, scales and moves the point.
    NiPoint3 operator*(const NiPoint3& a_point) const { return (rotate * a_point) * scale + translate; }

    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

// The ambient light from the two directions of one axis.
struct AmbientColors_14ec2f0
{
    NiColor colors[2];  // 00
};
static_assert(sizeof(AmbientColors_14ec2f0) == 0x18, "AmbientColors_14ec2f0 size");

// The state shared by all shaders. Partial view.
struct ShaderManagerState_14ec2f0
{
    std::uint8_t unk000[0xC8];                 // 000
    NiTransform  directionalAmbientTransform;  // 0C8
    NiColorA     ambientSpecular;              // 0FC
    float        characterLightParams[4];      // 10C
    bool         ambientSpecularEnabled;       // 11C
};
static_assert(offsetof(ShaderManagerState_14ec2f0, ambientSpecularEnabled) == 0x11C, "ShaderManagerState_14ec2f0::ambientSpecularEnabled offset");

extern AmbientColors_14ec2f0      g_ambientColors_14ec2f0[3];  // 0x33d3f10
extern ShaderManagerState_14ec2f0 g_shaderState_14ec2f0;       // 0x20d68b0
extern const NiMatrix3            g_identity_14ec2f0;          // 0x331c480
extern const NiColorA             g_opaqueBlack;               // 0x20ceee0
extern const NiColor              g_colorBlack;                // 0x331d6f0
extern const NiPoint3             g_zeroPoint331c458;          // 0x331c458

class AmbientOwner_14ec2f0
{
public:
    static void SetUniformAmbient(const NiColor& a_color);  // compared: 0x14ec2f0
    static void SetAmbient(const AmbientColors_14ec2f0* a_colors, const NiColor& a_specular, float a_specularPower);  // compared: 0x14ec3b0
    static void GetAmbient(AmbientColors_14ec2f0* a_colors, bool a_original);  // compared: 0x14ec730
};
