// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xcfe110 GString::assign
// Adapted bodies: none.
#include "GString_cfe110.h"

#include <cstring>

namespace
{
    // The heap that the string's text is allocated from: the steps of the out-of-line GString::Functioncfeb00 in
    // GString_cfeb00.h, written here on the shared GString because this function has them inline.
    inline GMemoryHeap* GetHeap_cfe110(const GString* a_string)
    {
        GMemoryHeap* heap = nullptr;
        switch (static_cast<GString::HeapType>(reinterpret_cast<std::uintptr_t>(a_string->pData) & static_cast<std::uintptr_t>(GString::HeapType::kMask))) {
        case GString::HeapType::kGlobal:
            heap = GMemory::pGlobalHeap;
            break;
        case GString::HeapType::kLocal:
            heap = GMemory::pGlobalHeap->GetAllocHeap(a_string);
            break;
        case GString::HeapType::kDynamic:
            heap = static_cast<const GStringDH*>(a_string)->heap;
            break;
        }
        return heap;
    }

    // Drops one count of a text descriptor and frees it with the last one.
    inline void ReleaseData_cfe110(GString::DataDesc* a_desc)
    {
        // Descriptors are shared across threads, so the count drops atomically.
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&a_desc->refCount), -1) == 1) {
            GMemory::pGlobalHeap->Free(a_desc);
        }
    }
}

// Replaces the text with a copy of the given characters, keeping the heap type.
void GString::assign(const char* a_data, std::size_t a_size)
{
    DataDesc* oldData = reinterpret_cast<DataDesc*>(reinterpret_cast<std::uintptr_t>(pData) & ~static_cast<std::uintptr_t>(HeapType::kMask));
    GMemoryHeap* heap = GetHeap_cfe110(this);
    DataDesc* newData;
    if (a_size == 0) {
        NullData.AddRef();
        newData = &NullData;
    } else {
        newData = static_cast<DataDesc*>(heap->Alloc(sizeof(DataDesc) + a_size, nullptr));
        newData->data[a_size] = 0;
        newData->refCount = 1;
        newData->capacity = a_size;
    }
    std::memcpy(newData->data, a_data, a_size);
    pData = reinterpret_cast<DataDesc*>(reinterpret_cast<std::uintptr_t>(newData) | (reinterpret_cast<std::uintptr_t>(pData) & static_cast<std::uintptr_t>(HeapType::kMask)));
    ReleaseData_cfe110(oldData);
}
