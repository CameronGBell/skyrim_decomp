// Source exposure: mixed (the pinned image listing; the sources that bscore/BSSpinLockGuard_199fa0.h names; community declarations; type information of the executable; the FNV, Fallout 3 and Fallout 4 sibling sources, for resemblance only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Projectile, NiPoint3, NiTransform: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the merged ones have no lock and no phantom together
// NiPoint3::x, NiPoint3::y, NiPoint3::z, NiPoint3::operator+, a_x, a_y, a_z, a_rhs, NiTransform::rotate, NiTransform::translate, NiTransform::scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkSimpleShapePhantom: EXE_RTTI STANDIN
// BSSpinLock, BSSpinLockGuard: from bscore/BSSpinLockGuard_199fa0.h, labelled there
// Projectile::Function7ffa80, Projectile::Function7ffb90, bhkSimpleShapePhantom::GetTransform805070, shapePhantom, phantomLock, unk000, a_offset, a_from, a_to, a_transform, transform, start, end, guard: GUESS(low); shapePhantom as in FlameProjectile_7fe2f0.h
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:28 resembles NiPoint3::operator+ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:103 resembles NiPoint3::operator+ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"

struct NiPoint3
{
    // Starts at the origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    NiPoint3 operator+(const NiPoint3& a_rhs) const { return NiPoint3(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiTransform
{
    // Leaves the rotation and the scale open; the point starts at the origin.
    NiTransform() {}

    float    rotate[3][3];  // 00
    NiPoint3 translate;     // 24
    float    scale;         // 30
};
static_assert(offsetof(NiTransform, translate) == 0x24, "NiTransform::translate offset");

// The shape that a projectile moves through the world.
class bhkSimpleShapePhantom
{
public:
    // noexcept: the exception data of 0x7ffa80 has no state for this call, as for a function that cannot throw. The spelling is a guess.
    void GetTransform805070(NiTransform* a_transform) const noexcept;  // callee at 0x805070
};

// Partial view: only the phantom and its lock.
class Projectile
{
public:
    void Function7ffa80(const NiPoint3& a_offset);  // compared: 0x7ffa80
    void Function7ffb90(const NiPoint3& a_from, const NiPoint3& a_to);  // callee at 0x7ffb90

    std::uint8_t           unk000[0xE8];  // 000
    bhkSimpleShapePhantom* shapePhantom;  // 0E8
    BSSpinLock             phantomLock;   // 0F0
};
static_assert(offsetof(Projectile, phantomLock) == 0xF0, "Projectile::phantomLock offset");
