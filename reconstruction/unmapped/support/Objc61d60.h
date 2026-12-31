// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objc61d60, Functionc61d60, Typec61d60, Instancec61d60, Stackc61d60, Listc61d60, Slot01, Name, Type, Detach, Removec61d60, root: GUESS(low) STANDIN; class and instance removal.
// Startc61d60, Middlec61d60, Endc61d60, Filec61d60, Slab, Allocate, local, count: GUESS(low) STANDIN; warning and temporary storage.
// hkDataRefCounted, removeExternalReference: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417d0000_8_o2.cpp:232 via ArrayOfTuplesImplementation_c63ad0.h.
// hkArray, hkContainerHeapAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkLifoAllocator_107aab0, g_routerSlot325a844: GUESS(low) STANDIN; local address-based names in hkLocalBuffer_107aab0.h.
// blockFree: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141700000_2_o2.cpp:31 via hkLocalBuffer_107aab0.h.
// NameMapaaa600, ChainMapc60fb0, FirstDerivedc60ad0, FirstInstancec60af0: labelled in ObjectIndexc60fb0.h and FreeFunction_aaa600.h.
// OwnedArray, ClearAndDeallocate: labelled in hkLifoAllocator_aa2ed0.h.
#pragma once
#include "bshavok/FreeFunction_aa7040.h"
#include "bshavok/hkLifoAllocator_aa2ed0.h"
#include "bshavok/ObjectIndexc60fb0.h"
#include "bshavok/hkContainerHeapAllocator.h"
#include "bshavok/hkLocalBuffer_107aab0.h"
#include "bshavok/ArrayOfTuplesImplementation_c63ad0.h"

struct Typec61d60 : hkDataRefCounted
{
    virtual void Slot01();
    virtual const char* Name() const;  // 02
};

struct Instancec61d60 : hkDataRefCounted
{
    virtual void Slot01();
    virtual Typec61d60* Type() const;  // 02
    void Detach();  // 0xc62ae0
};

struct Stackc61d60 : hkLifoAllocator_107aab0
{
    void* Slab(int);  // 0xaa31a0
    void* Allocate(int bytes)
    {
        void* p = current;
        auto next = reinterpret_cast<std::uintptr_t>(p) + bytes;
        if (bytes <= slabSize && next <= reinterpret_cast<std::uintptr_t>(slabEnd)) {
            current = reinterpret_cast<void*>(next);
            return p;
        }
        return Slab(bytes);
    }
};

struct Listc61d60 : OwnedArray<Instancec61d60*>
{
    explicit Listc61d60(int n)
    {
        _data = nullptr;
        _size = 0;
        _capacityAndFlags = kDontDeallocate;
        count = n;
        auto* stack = static_cast<Stackc61d60*>(TlsGetValue(g_routerSlot325a844));
        local = _data = static_cast<Instancec61d60**>(stack->Allocate((n * 8 + 127) & ~127));
        _capacityAndFlags = n | kDontDeallocate;
    }

    ~Listc61d60()
    {
        // Drop the local range before returning its storage. The array can also have grown onto the heap.
        if (local == _data) {
            _size = 0;
        }
        auto* block = local;
        int bytes = (count * 8 + 127) & ~127;
        static_cast<Stackc61d60*>(TlsGetValue(g_routerSlot325a844))->blockFree(block, bytes);
        ClearAndDeallocate(hkContainerHeapAllocator::getAllocator());
    }

    Instancec61d60** local;
    int count;
};

// hkOstream, hkErrStream, hkError, g_hkError: shared declarations labelled in FreeFunction_aa7040.h.
// operator<< for integers: GUESS(low); formats the reference count.
hkOstream& operator<<(hkOstream&, int);  // 0xaaf0d0
extern const char Startc61d60[], Middlec61d60[], Endc61d60[], Filec61d60[];

// ObjectIndexc60fb0 leaves the root slot inside its unknown range at 0x40.
// Keep the shared map types and expose the pointer cleared by this function.
struct Objc61d60
{
    void Functionc61d60(const Typec61d60* type);
    void* unk00;
    NameMapaaa600 classesByName;
    ChainMapc60fb0 derivedClasses;
    void* unk40;
    Instancec61d60* root;
    ChainMapc60fb0 instances;
};
static_assert(offsetof(Objc61d60, instances) == 0x50, "instance map");
void Removec61d60(ChainMapc60fb0*, const void*);  // 0xc621a0
