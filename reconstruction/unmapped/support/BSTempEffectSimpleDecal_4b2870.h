// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// BSTempEffectSimpleDecal, BSTempEffectSimpleDecal::Update, BSTempEffect, BSTempEffect::Update: CRASHLOGGER_PDB(59818@2026.10.24)
// DecalParentNode, DecalParentPtr, DecalGeometry, DeleteThis, DetachEffect, SetFade, refCount, ptr, parent30, age, lifetime, decal3D, unk00, unk08, unk14, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSTempEffectSimpleDecal;

class DecalParentNode
{
public:
    virtual ~DecalParentNode();                       // 00
    virtual void DeleteThis();                        // 01 (+0x08)

    void DetachEffect(BSTempEffectSimpleDecal* a_decal);  // external: 0x203480

    long refCount;  // 08
};
static_assert(offsetof(DecalParentNode, refCount) == 0x08, "DecalParentNode::refCount offset");

struct DecalParentPtr
{
    explicit DecalParentPtr(DecalParentNode* a_ptr) : ptr(a_ptr)
    {
        if (a_ptr != nullptr)
        {
            // Atomically increment the parent node reference count.
            _InterlockedIncrement(&a_ptr->refCount);
        }
    }

    ~DecalParentPtr()
    {
        DecalParentNode* const p = ptr;
        if (p != nullptr)
        {
            // Atomically decrement the parent node reference count and delete when it reaches zero.
            if (_InterlockedDecrement(&p->refCount) == 0)
            {
                p->DeleteThis();
            }
        }
    }

    DecalParentNode* ptr;  // 00
};

struct DecalGeometry
{
    void SetFade(const float& a_alpha);  // external: 0x4b48f0

    std::uint8_t     unk00[0x30];  // 00
    DecalParentNode* parent30;     // 30
};
static_assert(offsetof(DecalGeometry, parent30) == 0x30, "DecalGeometry::parent30 offset");

class BSTempEffect
{
public:
    virtual ~BSTempEffect();  // 00

    bool Update(float a_arg);  // external: 0x4a9910

    std::uint8_t unk08[0x08];  // 08
    float        age;          // 10
    std::uint8_t unk14[0x0C];  // 14
    float        lifetime;     // 20
};
static_assert(offsetof(BSTempEffect, age) == 0x10, "BSTempEffect::age offset");
static_assert(offsetof(BSTempEffect, lifetime) == 0x20, "BSTempEffect::lifetime offset");

// Simple decal temporary effect that updates fade alpha near expiry or detaches from its parent node.
class BSTempEffectSimpleDecal : public BSTempEffect
{
public:
    virtual bool Update(float a_arg);  // compared: 0x4b2870

    std::uint8_t   unk28[0x20];  // 28
    DecalGeometry* decal3D;      // 48
};
static_assert(offsetof(BSTempEffectSimpleDecal, decal3D) == 0x48, "BSTempEffectSimpleDecal::decal3D offset");
