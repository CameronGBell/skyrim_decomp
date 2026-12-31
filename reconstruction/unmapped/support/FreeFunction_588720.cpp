// Source exposure: mixed (the pinned image listing; included bscore/BSString_10d710.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x588720 Owner_588720::NotifyCollection
// Adapted bodies: none.
#include "FreeFunction_588720.h"

namespace
{
    // Wraps a_item in a one-element vector and dispatches it to listeners for a_code.
    template <class T>
    inline void NotifyListeners_588720(std::uint32_t a_code, T& a_item, std::uint32_t a_result)
    {
        std::vector<T*> items;
        items.push_back(&a_item);
        Dispatch_15bb460(a_code, &items, a_result);
    }
}

// Ensures the owner's entry exists, populates a CollectionInfo_588720 for its id, and notifies listeners.
void Owner_588720::NotifyCollection()
{
    if (FindEntry_5869a0(GetInfo()) == nullptr) {
        InitEntry();
    }

    CollectionInfo_588720 collection(GetInfo().str18.c_str());
    FillCollection(collection);
    NotifyListeners_588720(0x3Au, collection, 0u);
}
