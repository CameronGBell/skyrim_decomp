// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkDataObjectImpl_c5bbc0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDataWorldNative, hkDataObjectNative: EXE_RTTI STANDIN; only what these functions need is declared
// NativeVariant, object, type, world, CopyVariant, GetContents, contents: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkDataWorldNative (hkDataWorld)
// classNameRegistry, vtableClassRegistry, unk20, GetClassNameRegistry, GetVtableClassRegistry: GUESS(low); registry roles follow hkDataWorldNative_c63f80.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkDataObjectImpl_c5bbc0.h"

struct NativeVariant
{
    const void* object;  // 00
    const void* type;    // 08
};

class hkDataWorldNative;

class hkDataObjectNative : public hkDataObjectImpl
{
public:
    hkDataObjectNative(const hkDataWorldNative* a_world, const NativeVariant& a_object);
    ~hkDataObjectNative() override;

    // Takes the block from the heap of this thread.
    static void* operator new(std::size_t a_size)
    {
        auto* object = static_cast<hkDataObjectNative*>(GetMemoryRouter().heap->BlockAlloc(static_cast<std::int32_t>(a_size)));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return object;
    }
    static void operator delete(void* a_object);

    NativeVariant            object;  // 10
    const hkDataWorldNative* world;   // 20
};
static_assert(sizeof(hkDataObjectNative) == 0x28, "the size of the block");

void CopyVariant(NativeVariant* a_to, const NativeVariant& a_from);  // callee at 0xab05b0

class hkDataWorldNative : public hkReferencedObject
{
public:
    virtual hkDataObject GetContents() const;

    // The registries used to resolve a native object's class.
    const hkReferencedObject* GetClassNameRegistry() const { return classNameRegistry; }
    const hkReferencedObject* GetVtableClassRegistry() const { return vtableClassRegistry; }

    hkReferencedObject* classNameRegistry;    // 10
    hkReferencedObject* vtableClassRegistry;  // 18
    std::uint8_t        unk20[0x18];          // 20
    NativeVariant       contents;             // 38
};

// A view on an object that already exists.
inline hkDataObjectNative::hkDataObjectNative(const hkDataWorldNative* a_world, const NativeVariant& a_object)
{
    CopyVariant(&object, a_object);
    world = a_world;
}
