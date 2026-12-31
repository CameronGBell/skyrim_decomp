// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf534d0 NiTSet::Add
// Adapted bodies: none known
#include "NiControllerManager_f534d0.h"

template <class T, class TAlloc>
void NiTSet<T, TAlloc>::Add(const T& a_element)
{
    if (_size == _capacity) {
        Reallocate(_capacity > 0 ? 2 * _capacity : 1);
    }
    _data[_size++] = a_element;
}

template class NiTSet<NiPointer<NiControllerSequence>, NiTNewInterface<NiPointer<NiControllerSequence>>>;
