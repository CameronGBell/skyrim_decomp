// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and names in the 2013 symbol map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkOwningArray, T: GUESS(low)
// ContainerArray: from bshavok/ContainerArray.h, labelled there
#pragma once

#include "bshavok/ContainerArray.h"

// A ContainerArray that gives its storage back when it is destroyed and is left empty.
// bshavok/hkgpConvexHull_10f1130.h has HeapArray with the same destructor, but without PushBack and next to its own partial
// hkgpConvexHull, which clashes with the one of bshavok/hkgpConvexHull_10f3e00.h.
template <class T>
struct hkOwningArray : public ContainerArray<T>
{
    hkOwningArray()
    {
        this->_data = nullptr;
        this->_size = 0;
        this->_capacityAndFlags = ContainerArray<T>::kNotOwned;
    }

    ~hkOwningArray()
    {
        this->_size = 0;
        if (this->_capacityAndFlags >= 0) {
            this->FreeStorage();
        }
        this->_data = nullptr;
        this->_capacityAndFlags = ContainerArray<T>::kNotOwned;
    }
};
