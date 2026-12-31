// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there; locations in the FO3 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkResource: EXE_RTTI
// hkStreamReader, hkTypeInfoRegistry, hkClassNameRegistry, hkBuiltinTypeRegistry, hkLoader: EXE_RTTI STANDIN; only what these functions need is declared
// GetClassName, Unk01, Unk02, Unk03, GetClassNameRegistry, g_builtinTypeRegistry, Unk04, Unk05, GetContents, LoadFlags, bits, ErrorDetails, id, message, LoadResource, PushBack, Load, resources: GUESS(low); offsets and sizes are from the listing
// hkClass: GUESS(low) STANDIN; only what these functions need is declared
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00a60000_o2.cpp:4672 resembles PushBack (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Bases left out: hkBuiltinTypeRegistry (hkSingleton<...>)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class hkStreamReader;
class hkClass;
class hkTypeInfoRegistry;
class hkClassNameRegistry;

const char* GetClassName(const hkClass& a_class);  // callee at 0xab16c0

class hkBuiltinTypeRegistry : public hkReferencedObject
{
public:
    virtual void                       Unk01();
    virtual void                       Unk02();
    virtual void                       Unk03();
    virtual const hkClassNameRegistry* GetClassNameRegistry();
};

extern hkBuiltinTypeRegistry* g_builtinTypeRegistry;

class hkResource : public hkReferencedObject
{
public:
    virtual void  Unk01();
    virtual void  Unk02();
    virtual void  Unk03();
    virtual void  Unk04();
    virtual void  Unk05();
    virtual void* GetContents(const char* a_className, const hkTypeInfoRegistry* a_registry) const;
};

// No flags are set.
struct LoadFlags
{
    LoadFlags() { bits = 0; }

    std::int32_t bits;  // 0
};

// What went wrong while a file was read.
struct ErrorDetails
{
    ErrorDetails() : id(0) {}

    std::int32_t id;       // 0
    hkStringPtr  message;  // 8
};

hkResource* LoadResource(hkStreamReader* a_reader, ErrorDetails* a_errorOut, const hkClassNameRegistry* a_registry, LoadFlags a_flags);  // callee at 0xc2ab70

// Adds a copy of an element at the end.
template <class T>
inline void PushBack(hkArray<T>& a_array, const T& a_element)
{
    if (a_array._size == (a_array._capacityAndFlags & 0x3FFFFFFF)) {
        ReserveOneMore(g_containerHeapAllocator, &a_array, sizeof(T));
    }
    a_array._data[a_array._size] = a_element;
    a_array._size++;
}

class hkLoader : public hkReferencedObject
{
public:
    void* Load(hkStreamReader* a_reader, const hkClass& a_expectedClass, const hkTypeInfoRegistry* a_registry);

    hkArray<hkResource*> resources;  // 10
};
