// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TlsGetValue, g_tlsSlot_b2e520, g_versionStr_b2e520, g_classReg_b2e520, g_typeReg_b2e520, g_vtableReg_b2e520, Heap_b2e520, MemoryRouter_b2e520, InitTag_b2e520, StringMap_b2e520, RefBase_b2e520, BaseClassReg_b2e520, DynamicClassReg_b2e520, TypeNameReg_b2e520, VtableReg_b2e520, HkDynamicClassNameRegistry_b2e520, BlockAlloc, RemoveReference, RegisterAll, Create, memSizeAndFlags, referenceCount, version, map18, map10, unk28, unk2C, elem, numElems, hashMod, unk00, heap, Slot00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_slot);

extern std::uint32_t g_tlsSlot_b2e520;
extern const char    g_versionStr_b2e520[];

class Heap_b2e520
{
public:
    virtual void  Slot00();
    virtual void* BlockAlloc(std::int32_t a_numBytes);
};

struct MemoryRouter_b2e520
{
    std::uint8_t unk00[0x58];  // 00
    Heap_b2e520* heap;         // 58
};
static_assert(offsetof(MemoryRouter_b2e520, heap) == 0x58, "heap offset");

struct InitTag_b2e520
{
};

struct StringMap_b2e520
{
    explicit StringMap_b2e520(InitTag_b2e520 a_tag);

    void*        elem;      // 00
    std::int32_t numElems;  // 08
    std::int32_t hashMod;   // 0C
    std::uint64_t unk10;    // 10
};
static_assert(sizeof(StringMap_b2e520) == 0x18, "StringMap_b2e520 size");

class RefBase_b2e520
{
public:
    // Allocates an object from the thread memory router heap.
    static void* operator new(std::size_t a_size)
    {
        auto* const router = static_cast<MemoryRouter_b2e520*>(TlsGetValue(g_tlsSlot_b2e520));
        auto* const obj = static_cast<RefBase_b2e520*>(router->heap->BlockAlloc(static_cast<std::int32_t>(a_size)));
        obj->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return obj;
    }

    // Matching delete placeholder.
    static void operator delete(void*) {}

    virtual ~RefBase_b2e520();

    // Initializes the referenced object header.
    RefBase_b2e520() : memSizeAndFlags(0xFFFFU), referenceCount(1) {}

    void RemoveReference();

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};

class BaseClassReg_b2e520 : public RefBase_b2e520
{
public:
    // Initializes the version string and underlying string map.
    explicit BaseClassReg_b2e520(const char* a_version) : version(a_version), map18(InitTag_b2e520()) {}

    const char*      version;  // 10
    StringMap_b2e520 map18;    // 18
};
static_assert(sizeof(BaseClassReg_b2e520) == 0x30, "BaseClassReg_b2e520 size");

class DynamicClassReg_b2e520 : public BaseClassReg_b2e520
{
public:
    // Initializes the dynamic class name registry.
    explicit DynamicClassReg_b2e520(const char* a_version) : BaseClassReg_b2e520(a_version) {}

    std::uint64_t unk30;  // 30
};
static_assert(sizeof(DynamicClassReg_b2e520) == 0x38, "DynamicClassReg_b2e520 size");

class TypeNameReg_b2e520 : public RefBase_b2e520
{
public:
    // Initializes the type name registry with default flags.
    TypeNameReg_b2e520() : map10(InitTag_b2e520()), unk28(1), unk2C(1) {}

    StringMap_b2e520 map10;  // 10
    std::int32_t     unk28;  // 28
    std::int32_t     unk2C;  // 2C
};
static_assert(sizeof(TypeNameReg_b2e520) == 0x30, "TypeNameReg_b2e520 size");

class VtableReg_b2e520 : public RefBase_b2e520
{
public:
    // Initializes the empty vtable registry.
    VtableReg_b2e520() : elem(nullptr), numElems(0), hashMod(-1) {}

    void*        elem;      // 10
    std::int32_t numElems;  // 18
    std::int32_t hashMod;   // 1C
};
static_assert(sizeof(VtableReg_b2e520) == 0x20, "VtableReg_b2e520 size");

extern DynamicClassReg_b2e520* g_classReg_b2e520;
extern TypeNameReg_b2e520*     g_typeReg_b2e520;
extern VtableReg_b2e520*       g_vtableReg_b2e520;

class HkDynamicClassNameRegistry_b2e520
{
public:
    void* RegisterAll();
    void* Create();
};
