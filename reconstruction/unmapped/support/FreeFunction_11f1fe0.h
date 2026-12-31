// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemMgr_11f1fe0, BSTArrayHeap_11f1fe0, BSTArrayBase_11f1fe0, Array_11f1fe0, Stream_11f1fe0, Resolver_11f1fe0, Function11f1fe0, LoadInner_11f1fe0, MemMgrEnsure_cde810, MemMgrAlloc_cde250, Allocate_ce0cd0, Reallocate_ce0d50, Clear_ce0ed0, g_memMgrGuard369ac98, g_memMgr369a810, g_resolver31ecc58, Resize, Data, ReadUInt32, ReadFormID, Resolve, Slot01, Slot02, Slot03, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, data, capacity, unk0C, size, unk04, alloc, base, a_self, a_guard, a_size, a_align, a_alignReq, a_cap, a_elemSize, a_newCap, a_oldSize, a_extra1, a_extra2, a_newSize, a_out, a_id, a_stream, a_outer, a_inner, ok, outerCount, i, slot, inner, innerCount, j, elem, formId, valid, k: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr_11f1fe0;

extern std::uint32_t  g_memMgrGuard369ac98;  // data at 0x369ac98
extern MemMgr_11f1fe0 g_memMgr369a810;       // data at 0x369a810

void  MemMgrEnsure_cde810(MemMgr_11f1fe0* a_self, std::uint32_t* a_guard);                                  // callee at 0xcde810
void* MemMgrAlloc_cde250(MemMgr_11f1fe0* a_self, std::size_t a_size, std::uint32_t a_align, bool a_alignReq);  // callee at 0xcde250

struct BSTArrayHeap_11f1fe0
{
    BSTArrayHeap_11f1fe0();   // callee at 0xce0cb0
    ~BSTArrayHeap_11f1fe0();  // callee at 0xce0f30

    bool Allocate_ce0cd0(std::uint32_t a_cap, std::uint32_t a_elemSize);  // callee at 0xce0cd0
    bool Reallocate_ce0d50(std::uint32_t a_newCap, std::uint32_t a_oldSize, std::uint32_t a_extra1,
        std::uint32_t a_extra2, std::uint32_t a_elemSize);  // callee at 0xce0d50
    void Clear_ce0ed0();                                    // callee at 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeap_11f1fe0) == 0x10, "BSTArrayHeap_11f1fe0 size");

struct BSTArrayBase_11f1fe0
{
    BSTArrayBase_11f1fe0();   // callee at 0xce0970
    ~BSTArrayBase_11f1fe0();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase_11f1fe0) == 0x08, "BSTArrayBase_11f1fe0 size");

template <class T>
struct Array_11f1fe0
{
    Array_11f1fe0() {}

    static void* operator new(std::size_t a_size)
    {
        if (g_memMgrGuard369ac98 != 2u) {
            MemMgrEnsure_cde810(&g_memMgr369a810, &g_memMgrGuard369ac98);
        }
        return MemMgrAlloc_cde250(&g_memMgr369a810, a_size, 0u, false);
    }

    ~Array_11f1fe0()
    {
        if (alloc.data) {
            alloc.Clear_ce0ed0();
            base.size = 0u;
        }
    }

    void Resize(std::uint32_t a_newSize)
    {
        if (a_newSize != 0u && a_newSize != base.size && a_newSize > alloc.capacity) {
            const bool ok = (alloc.capacity == 0u)
                ? alloc.Allocate_ce0cd0(a_newSize, static_cast<std::uint32_t>(sizeof(T)))
                : alloc.Reallocate_ce0d50(a_newSize, base.size, 0u, 0u, static_cast<std::uint32_t>(sizeof(T)));
            if (!ok) {
                return;
            }
        }
        base.size = a_newSize;
    }

    T* Data() const { return static_cast<T*>(alloc.data); }

    BSTArrayHeap_11f1fe0 alloc;  // 00
    BSTArrayBase_11f1fe0 base;   // 10
};
static_assert(sizeof(Array_11f1fe0<void*>) == 0x18, "Array_11f1fe0 size");

class Stream_11f1fe0
{
public:
    virtual ~Stream_11f1fe0();                        // 00
    virtual void Slot01();                            // 01
    virtual void Slot02();                            // 02
    virtual void Slot03();                            // 03
    virtual void ReadUInt32(std::uint32_t* a_out);    // 04
    virtual void Slot05();                            // 05
    virtual void Slot06();                            // 06
    virtual void Slot07();                            // 07
    virtual void Slot08();                            // 08
    virtual void Slot09();                            // 09
    virtual void Slot0A();                            // 0A
    virtual void Slot0B();                            // 0B
    virtual void ReadFormID(std::uint32_t* a_out);    // 0C
};

class Resolver_11f1fe0
{
public:
    virtual ~Resolver_11f1fe0();                  // 00
    virtual void  Slot01();                       // 01
    virtual void* Resolve(std::uint32_t a_id);    // 02
};

extern Resolver_11f1fe0* g_resolver31ecc58;  // data at 0x31ecc58

bool Function11f1fe0(Stream_11f1fe0* a_stream, Array_11f1fe0<Array_11f1fe0<void*>*>* a_outer);  // compared: 0x11f1fe0
