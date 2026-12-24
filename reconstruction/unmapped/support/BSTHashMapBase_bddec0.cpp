// Source exposure: mixed (community declarations; names from the 2013 linker map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbddec0 BSTHashMapBase<BSFixedString, BSTSmartPointer<BSSpeedSampleData>>::GetAt
// CI hash: 0xbddec0 ?GetAt@?$BSTHashMapBase@VBSFixedString@@U?$BSTSmartPointer@VBSSpeedSampleData@@UBSTSmartPointerIntrusiveRefCount@@@@@@QEBA_NAEBVBSFixedString@@AEAU?$BSTSmartPointer@VBSSpeedSampleData@@UBSTSmartPointerIntrusiveRefCount@@@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSTHashMapBase_bddec0.h"

// Finds the speed samples stored under a text key.
template bool BSTHashMapBase<BSFixedString, BSTSmartPointer<BSSpeedSampleData>>::GetAt(
    const BSFixedString&, BSTSmartPointer<BSSpeedSampleData>&) const;
