// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling container shapes; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted helper bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// ShadowSceneNode, NiLight, NiDirectionalLight, BSLight, NiPoint3, NiColor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views that skip the bases between them and NiRefObject, offsets from the image
// NiRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through declarations/NiRefObject.h
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
// x, y, z, red, green, blue, ambient, diffuse, radius, fade, light, sunLight, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// activeLights, ShadowSceneNode::GetActiveLightAt: CRASHLOGGER_PDB(59818@2026.10.24); the body is the one of the merged unit bsshader/ShadowSceneNode.cpp
// BSTArray, BSTArrayIterator, begin, end: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// ShadowSceneNode::GetDominantLightPosition, a_point, a_normal, a_position, a_index: GUESS(low); roles read from the listing and the one caller
// NiPoint3::{Unitize, operators}, Max, Min, pBuffer, iAllocSize, iSize, pCurrent, worldTranslate: GUESS(low)
// g_zeroPoint331c458: GUESS(low); the name most merged units give this global
// unknownNNN, unkNNN: GUESS(low); data this unit does not use, named by position
// Adapted bodies: active-light lookup helper from the merged unit cited below and sibling container/iterator helpers labelled below. The origin check reports NiPoint3::operator- (src/RE/N/NiPoint3.cpp:53), NiPoint3::operator+ (src/RE/N/NiPoint3.cpp:28), NiPoint3::operator* (src/RE/N/NiPoint3.cpp:43), NiPoint3::operator+= (src/RE/N/NiPoint3.cpp:58), NiPoint3::operator*= (src/RE/N/NiPoint3.cpp:90) as similar to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/font.cpp:2686 resembles Max (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:7509 resembles Max (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:332 resembles Max (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:29680 resembles Min (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:188 resembles Min (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:7 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectsunbeams.cpp:194 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:102 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:103 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:105 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderbloodsplatter.cpp:418 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:262 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:112 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:44 resembles NiPoint3::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:23 resembles NiPoint3::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:114 resembles NiPoint3::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140920000_0_o2.cpp:389 resembles NiPoint3::Unitize (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403969c0.cpp:41 resembles BSTArrayIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:182 resembles BSTArrayIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_4_o2.cpp:54 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_b_f4.cpp:106 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// kHidden: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// worldDir: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include "../declarations/NiRefObject.h"
#include "../gamebryo/nimain/NiPointer_194880.h"

static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

inline float Max(float a_lhs, float a_rhs) { return a_lhs > a_rhs ? a_lhs : a_rhs; }
inline float Min(float a_lhs, float a_rhs) { return a_lhs < a_rhs ? a_lhs : a_rhs; }

class NiPoint3
{
public:
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    NiPoint3 operator-() const { return NiPoint3(-x, -y, -z); }
    NiPoint3 operator+(const NiPoint3& a_rhs) const { return NiPoint3(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z); }
    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }
    NiPoint3 operator*(float a_scale) const { return NiPoint3(x * a_scale, y * a_scale, z * a_scale); }
    float operator*(const NiPoint3& a_rhs) const { return x * a_rhs.x + y * a_rhs.y + z * a_rhs.z; }
    NiPoint3& operator+=(const NiPoint3& a_rhs)
    {
        x += a_rhs.x;
        y += a_rhs.y;
        z += a_rhs.z;
        return *this;
    }
    NiPoint3& operator*=(float a_scale)
    {
        x *= a_scale;
        y *= a_scale;
        z *= a_scale;
        return *this;
    }

    // Scales the vector to unit length, or clears it when it is too short, and returns the old length.
    float Unitize()
    {
        float length = std::sqrt(x * x + y * y + z * z);
        if (length > 1e-6f) {
            *this *= 1.0f / length;
        } else {
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
        }
        return length;
    }

    float x;
    float y;
    float z;
};

static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiColor
{
    float red;
    float green;
    float blue;
};

class NiLight : public NiRefObject
{
public:
    enum Flag : std::uint32_t
    {
        kHidden = 1 << 0,
    };

    std::uint8_t unknown10[0xA0 - 0x10];
    NiPoint3 worldTranslate;  // A0
    std::uint8_t unknownAC[0xF4 - 0xAC];
    std::uint32_t flags;  // F4
    std::uint8_t unknownF8[0x110 - 0xF8];
    NiColor ambient;  // 110
    NiColor diffuse;  // 11C
    NiPoint3 radius;  // 128
    float fade;  // 134
    std::uint32_t unk138;  // 138
    std::uint32_t unk13C;  // 13C
};
static_assert(sizeof(NiLight) == 0x140, "NiLight size");

class NiDirectionalLight : public NiLight
{
public:
    NiPoint3 worldDir;  // 140
};
static_assert(offsetof(NiDirectionalLight, worldDir) == 0x140, "worldDir offset");

class BSLight : public NiRefObject
{
public:
    std::uint8_t unknown10[0x48 - 0x10];
    NiLight* light;  // 48
};
static_assert(offsetof(BSLight, light) == 0x48, "BSLight::light offset");

template <class T>
class BSTArrayIterator
{
public:
    BSTArrayIterator(T* a_current) : pCurrent(a_current) {}
    BSTArrayIterator(const BSTArrayIterator& a_other) : pCurrent(a_other.pCurrent) {}
    ~BSTArrayIterator() {}
    T& operator*() const { return *pCurrent; }
    BSTArrayIterator& operator++()
    {
        ++pCurrent;
        return *this;
    }
    bool operator!=(const BSTArrayIterator& a_rhs) const { return pCurrent != a_rhs.pCurrent; }

    T* pCurrent;
};

template <class T>
class BSTArray
{
public:
    BSTArrayIterator<T> begin()
    {
        if (!iSize) {
            return BSTArrayIterator<T>(nullptr);
        }
        return BSTArrayIterator<T>(pBuffer);
    }
    BSTArrayIterator<T> end()
    {
        if (!iSize) {
            return BSTArrayIterator<T>(nullptr);
        }
        return BSTArrayIterator<T>(pBuffer + iSize);
    }

    T* pBuffer;  // 00
    std::uint32_t iAllocSize;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t iSize;  // 10
    std::uint32_t unk14;  // 14
};

class ShadowSceneNode : public NiRefObject
{
public:
    // Returns the active light at a position in the list, or null past its end.
    BSLight* GetActiveLightAt(std::uint32_t a_index)
    {
        BSLight* result = nullptr;
        std::uint32_t i = 0;
        for (auto it = activeLights.begin(); it != activeLights.end() && !result; ++it) {
            if (a_index == i++) {
                result = *it;
            }
        }
        return result;
    }
    bool GetDominantLightPosition(const NiPoint3& a_point, const NiPoint3& a_normal, NiPoint3& a_position);

    std::uint8_t unknown10[0x130 - 0x10];
    BSTArray<NiPointer<BSLight>> activeLights;  // 130
    std::uint8_t unknown148[0x200 - 0x148];
    BSLight* sunLight;  // 200
};
static_assert(offsetof(ShadowSceneNode, activeLights) == 0x130, "activeLights offset");
static_assert(offsetof(ShadowSceneNode, sunLight) == 0x200, "sunLight offset");

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458
