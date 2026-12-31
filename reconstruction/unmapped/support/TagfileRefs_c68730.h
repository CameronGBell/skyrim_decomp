// Source exposure: mixed (the pinned image listing and the sources labelled in the included Havok headers).
// Code origin: original reconstruction, allocation follows bshavok/StringReader_c6a500.h and the included merged Havok types.
// SPDX-License-Identifier: CC0-1.0
// TagfileRefs_c68730, ObjectRef_c68730, Pending_c68730, RefTable_c68730, Entry_c68730, Router_c68730: GUESS(low) STANDIN; tagfile objects and lists of unresolved references
// ReadElement, ReadMember, ReadObject, ReadInt, SetElement, SetMember, SetMemberImpl, Append, FindOrInsert, g_memoryRouterTlsSlot, heap, impl, elements, members, key, pending, entries, count, mask, objects, version, unk00, unk04: GUESS(low); by element and member setter calls, reader version and object index tests
// a_size, a_value, a_array, object, list, entry, index, kIndexedVersion, router, T: GUESS(low)
// TlsGetValue: OBSERVED
// hkDataObjectImpl, hkDataObjectMember, ElemHandle_c6f280, hkMemoryAllocator, hkArray, hkArrayUtil, hkContainerHeapAllocator: from the included merged headers
#pragma once

#include "../../bshavok/hkDataObjectMember_c5acb0.h"
#include "../../bshavok/XmlRealArrayReader_c6f280.h"
#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"

#include <new>

struct ObjectRef_c68730
{
    explicit ObjectRef_c68730(hkDataObjectImpl*);  // callee at 0xc5a8f0
    ~ObjectRef_c68730();  // callee at 0xc5aa10

    hkDataObjectImpl* impl;  // 00
};

struct Router_c68730
{
    std::uint8_t unk00[0x58];  // 00
    hkMemoryAllocator* heap;   // 58
};

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern std::uint32_t g_memoryRouterTlsSlot;

struct Pending_c68730
{
    // Obtain the two lists from the current thread's heap.
    static void* operator new(std::size_t a_size)
    {
        auto* router = static_cast<Router_c68730*>(TlsGetValue(g_memoryRouterTlsSlot));
        return router->heap->BlockAlloc(static_cast<int>(a_size));
    }

    hkArray<ElemHandle_c6f280> elements{ nullptr };  // 00
    hkArray<hkDataObjectMember> members{ nullptr };  // 10
};

struct Entry_c68730
{
    std::intptr_t key;       // 00
    Pending_c68730* pending; // 08
};

struct RefTable_c68730
{
    int FindOrInsert(hkMemoryAllocator&, std::intptr_t, Pending_c68730*);  // callee at 0xaa6770

    Entry_c68730* entries;  // 00
    int count;              // 08
    int mask;               // 0C
};

class TagfileRefs_c68730
{
public:
    static constexpr int kIndexedVersion = 2;
    void ReadElement(ElemHandle_c6f280& a_value);
    void ReadMember(hkDataObjectMember& a_value);

    int ReadInt();  // callee at 0xc68470
    ObjectRef_c68730 ReadObject(int, int);  // callee at 0xc69c20

    int version;                          // 00
    std::uint8_t unk04[0x5C];             // 04
    hkArray<hkDataObjectImpl*> objects;    // 60
    RefTable_c68730 pending;              // 70
};

void SetElement(ElemHandle_c6f280&, const ObjectRef_c68730&);  // callee at 0xc5af50
void SetMember(hkDataObjectMember&, const ObjectRef_c68730&);  // callee at 0xc5ab70
void SetMemberImpl(hkDataObjectMember&, hkDataObjectImpl*);  // callee at 0xc5ab90
