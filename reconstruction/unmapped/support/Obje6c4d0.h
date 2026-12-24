// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_globalHeap, a_ptr: GUESS(low)
// CountedBasee6c390, CountedBasee6c390::unk08, TableBasee6c4d0, TableBasee6c4d0::Slot00, TableBasee6c4d0::unk18, CountedHoldere6c4d0, CountedHoldere6c4d0::object, Obje6c4d0, Obje6c4d0::unk20, Obje6c4d0::held28, Obje6c4d0::unk30: GUESS(low) STANDIN; the owner class has no type information in the image
#pragma once

#include <cstdint>

#include "../../bsscaleform/GMemoryHeap.h"
#include "../../thirdparty/scaleform/GRefCountNTSImpl.h"

// Drops its reference on destruction.
class CountedHoldere6c4d0
{
public:
    ~CountedHoldere6c4d0()
    {
        if (object) {
            object->Release();
        }
    }

    GRefCountNTSImpl* object;  // 00
};

class CountedBasee6c390
{
public:
    virtual ~CountedBasee6c390();  // callee at 0xe6c390

    // Objects of this family go back to the global heap.
    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    std::uint64_t unk08;  // 08
};

class TableBasee6c4d0
{
public:
    virtual void Slot00();

    std::uint64_t unk18;  // 08, 18 in the whole object
};

class Obje6c4d0 : public CountedBasee6c390, public TableBasee6c4d0
{
public:
    Obje6c4d0();
    ~Obje6c4d0() override;  // compared: 0xe6c4d0 (scalar deleting destructor)

    std::uint64_t unk20;         // 20
    CountedHoldere6c4d0 held28;  // 28
    std::uint64_t unk30[2];      // 30
};
static_assert(sizeof(Obje6c4d0) == 0x40, "the size the deleting destructor frees");
