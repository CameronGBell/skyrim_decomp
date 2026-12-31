// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; sibling game-code bodies, through a merged header; through the included headers, the sources named there).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCharacterPointCollector: EXE_RTTI STANDIN; the merged bhkCharacterPointCollector_10dd3d0.h does not know the elements of the two arrays
// hkpAllCdPointCollector_10dd570: EXE_RTTI STANDIN; the image's name is the same without the address
// BSTAlignedHeapArrayAllocator, BSTAlignedHeapArrayAllocator::AllocatorFunctor: EXE_RTTI
// AddCdPoint, contact, rootCollidableA, shapeKeyA, rootCollidableB, shapeKeyB: CRASHLOGGER_PDB(59818@2026.10.24)
// a_point: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_count, a_itemSize, a_newCount, a_frontCount, a_shift, a_backCount, a_allocator, pAllocator, pBuffer, iAllocSize, QBuffer, QAllocSize, QItems: GUESS(low); as in bscore/BSTArray_ce0a20.h
// ContactBody10dd570, kEntity, kLayerMask, kCharacterLayer, IsSolidForCharacter, unk10, unk18, collidable, GetContactBody, a_root: GUESS(low) STANDIN
// RootCdPoint10dd570: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the PDB's name is hkpRootCdPoint
// ContactArray10dd570, kCapacityMask, ContactArray10dd570::ConstructItems, a_items, AddNew, storage: GUESS(low) STANDIN
// CharacterBump10dd570, BumpState, kNew, kKnown, kMetAgain, state, point, a_body: GUESS(low) STANDIN
// BumpArray10dd570::Add, BumpArray10dd570::ConstructItems: SIBLING(fo4-private@1b765c70, author-permission)
// BumpArray10dd570, a_index, a_start, a_bump, FindBump, a_bumps: GUESS(low) STANDIN
// ContactKind, kOther, kFace, kEdge, kHavokContext, kTriangleShape, DropCoveredContacts, other, bumps: GUESS(low)
// GetTriangleFacing, a_shape, a_motion, a_normal, g_faceContactCosine: GUESS(low)
// hkpCdPointCollector, hkpCdBody, hkpCdPoint, hkpCollidable, hkpShape, hkContactPoint, hkVector4, hkArray, hkReferencedObject: from bshavok/hkpCdBody_b3fce0.h, labelled there
// BSTArrayBase, AutoMemContext: from bscore/BSTArray_ce0a20.h and bscore/AutoMemContext.h, labelled there
// Adapted bodies: BumpArray10dd570::Add and BumpArray10dd570::ConstructItems, from BSTArray of the merged bscore/BSTArray_ce0a20.h (from fo4-private@1b765c70, author-permission).
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Allocate, Deallocate, Reallocate, hits: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../bscore/AutoMemContext.h"
#include "../bscore/BSTArray_ce0a20.h"
#include "hkpCdBody_b3fce0.h"

// RULE-EXCEPTION: R1, bhkCharacterPointCollector of the merged bhkCharacterPointCollector_10dd3d0.h keeps its contacts as raw
// bytes and its second array without an element type, and its headers cannot stand beside hkpCdBody_b3fce0.h, which this
// function needs: each declares hkArray. So the class is declared again with typed elements.

// A block of the game's heap whose address is a multiple of Alignment.
template <std::uint32_t Alignment>
class BSTAlignedHeapArrayAllocator
{
public:
    // Forwards the calls of the shared array work to this storage.
    struct AllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
    {
        explicit AllocatorFunctor(BSTAlignedHeapArrayAllocator* a_allocator) : pAllocator(a_allocator) {}

        bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;  // body at 0x10de0c0
        bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const override;  // body at 0x10de0f0
        void Deallocate() const override;  // body at 0x10de0e0

        BSTAlignedHeapArrayAllocator* pAllocator;  // 08
    };

    void* QBuffer() const { return pBuffer; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return iAllocSize; }

    void*         pBuffer;     // 00
    std::uint32_t iAllocSize;  // 08
};
static_assert(sizeof(BSTAlignedHeapArrayAllocator<16>) == 0x10, "BSTAlignedHeapArrayAllocator size");

// The physics object behind a contact: an entity, or a phantom.
class ContactBody10dd570 : public hkReferencedObject
{
public:
    static constexpr std::int8_t   kEntity = 1;
    static constexpr std::uint32_t kLayerMask = 0x7F;
    static constexpr std::uint32_t kCharacterLayer = 30;

    // Entities stop a character; of the phantoms only those of other characters do.
    bool IsSolidForCharacter() const
    {
        bool isSolid = collidable.type == kEntity;
        if (!isSolid) {
            isSolid = (collidable.collisionFilterInfo & kLayerMask) == kCharacterLayer;
        }
        return isSolid;
    }

    std::uint64_t unk10;       // 10
    std::uint64_t unk18;       // 18
    hkpCollidable collidable;  // 20
};
static_assert(offsetof(ContactBody10dd570, collidable) == 0x20, "ContactBody10dd570::collidable offset");

// The physics object whose collidable is the outermost body.
inline const ContactBody10dd570* GetContactBody(const hkpCdBody* a_root)
{
    const hkpCollidable* collidable = static_cast<const hkpCollidable*>(a_root);
    return reinterpret_cast<const ContactBody10dd570*>(reinterpret_cast<const char*>(collidable) + collidable->ownerOffset);
}

// A contact with the outermost bodies it belongs to. The merged hkpRootCdPoint pairs each body with its key in a struct of its own.
struct RootCdPoint10dd570
{
    hkContactPoint   contact;          // 00
    const hkpCdBody* rootCollidableA;  // 20
    std::uint32_t    shapeKeyA;        // 28
    const hkpCdBody* rootCollidableB;  // 30
    std::uint32_t    shapeKeyB;        // 38
};
static_assert(sizeof(RootCdPoint10dd570) == 0x40, "RootCdPoint10dd570 size");

// The array of contacts, which starts in its own storage.
struct ContactArray10dd570 : hkArray<RootCdPoint10dd570>
{
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;

    // Builds a number of elements in raw storage.
    static void ConstructItems(RootCdPoint10dd570* a_items, std::int32_t a_count)
    {
        for (std::int32_t i = 0; i < a_count; ++i) {
            new (&a_items[i]) RootCdPoint10dd570;
        }
    }

    // Adds a new element at the end.
    RootCdPoint10dd570& AddNew()
    {
        if (_size == (_capacityAndFlags & kCapacityMask)) {
            ReserveOneMore(g_containerHeapAllocator, this, sizeof(RootCdPoint10dd570));
        }
        ConstructItems(_data + _size, 1);
        return _data[_size++];
    }

    RootCdPoint10dd570 storage[8];  // 10
};

// A collector that keeps its contacts in an array.
class hkpAllCdPointCollector_10dd570 : public hkpCdPointCollector
{
public:
    void AddCdPoint(const hkpCdPoint& a_point) override;  // 01

    ContactArray10dd570 hits;  // 10
};
static_assert(sizeof(hkpAllCdPointCollector_10dd570) == 0x220, "hkpAllCdPointCollector_10dd570 size");

// One object that the character touches.
struct CharacterBump10dd570
{
    // A known object becomes met again when another contact with it arrives.
    enum BumpState : std::uint32_t
    {
        kNew = 0,
        kKnown = 1,
        kMetAgain = 2
    };

    // Keeps the touched object alive.
    CharacterBump10dd570(const hkpCdPoint& a_point, const ContactBody10dd570* a_body) : state(kNew)
    {
        point.contact = a_point.contact;
        point.rootCollidableA = a_point.cdBodyA->GetRoot();
        point.shapeKeyA = a_point.cdBodyA->shapeKey;
        point.rootCollidableB = a_point.cdBodyB->GetRoot();
        point.shapeKeyB = a_point.cdBodyB->shapeKey;
        a_body->AddReference();
    }

    BumpState          state;  // 00
    RootCdPoint10dd570 point;  // 10
};
static_assert(sizeof(CharacterBump10dd570) == 0x50, "CharacterBump10dd570 size");

// The touched objects. The merged BSTArray hands the shared work another functor than the one of this storage.
class BumpArray10dd570 : public BSTAlignedHeapArrayAllocator<16>, public BSTArrayBase
{
public:
    CharacterBump10dd570* QItems() const { return static_cast<CharacterBump10dd570*>(QBuffer()); }

    CharacterBump10dd570& operator[](std::uint32_t a_index) { return QItems()[a_index]; }

    // Builds copies of a_bump in raw storage.
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count, const CharacterBump10dd570& a_bump)
    {
        CharacterBump10dd570* item = QItems() + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (item) CharacterBump10dd570(a_bump);
            ++item;
        }
    }

    // Appends a copy of a_bump, unless there is no memory.
    void Add(const CharacterBump10dd570& a_bump)
    {
        const std::uint32_t index = AddUninitialized(AllocatorFunctor(this), QAllocSize(), sizeof(CharacterBump10dd570));
        if (index != kNoIndex) {
            ConstructItems(index, 1, a_bump);
        }
    }
};
static_assert(sizeof(BumpArray10dd570) == 0x18, "BumpArray10dd570 size");

// The index of the touched object, or none.
inline std::uint32_t FindBump(BumpArray10dd570& a_bumps, const ContactBody10dd570* a_body)
{
    std::uint32_t       found = BSTArrayBase::kNoIndex;
    const std::uint32_t size = a_bumps.QSize();
    for (std::uint32_t i = 0; i < size && found == BSTArrayBase::kNoIndex; ++i) {
        if (GetContactBody(a_bumps[i].point.rootCollidableB) == a_body) {
            found = i;
        }
    }
    return found;
}

class bhkCharacterPointCollector : public hkpAllCdPointCollector_10dd570
{
public:
    // What part of a shape a kept contact touches; stored in the place of the character's shape key.
    enum ContactKind : std::uint32_t
    {
        kOther = 0,
        kFace = 1,
        kEdge = 2
    };

    static constexpr std::uint32_t kHavokContext = 0x37;
    static constexpr std::int32_t  kTriangleShape = 3;

    void AddCdPoint(const hkpCdPoint& a_point) override;  // 01, compared: 0x10dd570

    // Drops the contacts that a face contact already covers.
    void DropCoveredContacts();  // callee at 0x10ddad0

    bhkCharacterPointCollector* other;       // 220
    BumpArray10dd570            bumps;       // 228
};
static_assert(offsetof(bhkCharacterPointCollector, bumps) == 0x228, "bhkCharacterPointCollector::bumps offset");
static_assert(sizeof(bhkCharacterPointCollector) == 0x240, "bhkCharacterPointCollector size");

// The cosine between the face normal of a triangle and a direction.
float GetTriangleFacing(const hkpShape* a_shape, const void* a_motion, const hkVector4& a_normal);  // callee at 0x10941a0

extern float g_faceContactCosine;  // rva: 0x20d2ef0
