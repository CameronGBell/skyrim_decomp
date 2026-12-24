// Source exposure: mixed (names from the 2013 linker map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14ca3b0 BSTHashMapBase<std::uint64_t, BSTSmartPointer<BSScript::Array>>::GetAt
// CI hash: 0x14ca3b0 ?GetAt@?$BSTHashMapBase@_KU?$BSTSmartPointer@VArray@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@@QEBA_NAEB_KAEAU?$BSTSmartPointer@VArray@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSTHashMapBase_14ca3b0.h"

// Finds a script array by its save handle.
template bool BSTHashMapBase<std::uint64_t, BSTSmartPointer<BSScript::Array>>::GetAt(
    const std::uint64_t&, BSTSmartPointer<BSScript::Array>&) const;
