// Source exposure: mixed (community headers; compared functions from the pinned image; CrashLogger PDB names, sibling hints and FO4 sibling notes through the included header).
// Code origin: original reconstruction from the pinned image listing; the declarations follow the merged units named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkSimpleShapePhantom: EXE_RTTI STANDIN; partial view, only the Havok object is declared
// hkpSimpleShapePhantom: EXE_RTTI STANDIN; partial view, only the transform of its motion state is declared
// bhkSimpleShapePhantom::GetTransform805070: GUESS(low); the name the merged callers Projectile_7ffa80.h and FlameProjectile_7fe350.h use
// hkpSimpleShapePhantom::GetTransform, bhkSimpleShapePhantom::GetPhantom, transform, a_transform, unk000, unk00: GUESS(low)
// bhkSimpleShapePhantom::referencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/NiAVObject_405380.h"

// A Havok shape phantom.
class hkpSimpleShapePhantom
{
public:
    // Where the phantom is.
    const hkTransform& GetTransform() const { return transform; }

    std::uint8_t unk000[0xF0];  // 000
    hkTransform  transform;     // 0F0
};
static_assert(offsetof(hkpSimpleShapePhantom, transform) == 0xF0, "hkpSimpleShapePhantom::transform offset");

// The engine's wrapper of a shape phantom.
class bhkSimpleShapePhantom
{
public:
    // noexcept: guess; the merged caller Projectile_7ffa80.h declares it so from its own exception data. FlameProjectile_7fe350.h
    // declares the address as a free function.
    void GetTransform805070(NiTransform* a_transform) const noexcept;  // compared: 0x805070

    // The wrapped Havok phantom, or null.
    hkpSimpleShapePhantom* GetPhantom() const { return static_cast<hkpSimpleShapePhantom*>(referencedObject); }

    std::uint64_t unk00[2];          // 00
    void*         referencedObject;  // 10
};
static_assert(offsetof(bhkSimpleShapePhantom, referencedObject) == 0x10, "bhkSimpleShapePhantom::referencedObject offset");
