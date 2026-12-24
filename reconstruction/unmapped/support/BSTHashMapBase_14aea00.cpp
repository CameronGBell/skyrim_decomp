// Source exposure: mixed (names from the 2013 linker map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14aea00 BSTHashMapBase<BSFixedStringCI_14aea00, BSTSmartPointer<BSScript::Internal::ReadableTypeTable::SaveTypeInfo>>::GetAt
// CI hash: 0x14aea00 ?GetAt@?$BSTHashMapBase@VBSFixedStringCI_14aea00@@U?$BSTSmartPointer@VSaveTypeInfo@ReadableTypeTable@Internal@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@@QEBA_NAEBVBSFixedStringCI_14aea00@@AEAU?$BSTSmartPointer@VSaveTypeInfo@ReadableTypeTable@Internal@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSTHashMapBase_14aea00.h"

// Finds the saved description of a script type by its name.
template bool BSTHashMapBase<BSFixedStringCI_14aea00, BSTSmartPointer<BSScript::Internal::ReadableTypeTable::SaveTypeInfo>>::GetAt(
    const BSFixedStringCI_14aea00&, BSTSmartPointer<BSScript::Internal::ReadableTypeTable::SaveTypeInfo>&) const;
