// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: stamped as a twin of 0x62b560 (unmapped/support/ScatterTable_62b560), itself adapted from the merged unit 0x148c720 (unmapped/support/ScatterTable_148c720), with the value type changed to a string and the slot search split into Insert; free-slot search from the included FreeFunction_be69c0.h.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228 (credited by the adapted unit)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbe2900 ScatterTable_be2900::SetAtImpl
// CI hash: 0xbe2900 ??$SetAtImpl@UNoOpPreviousValueFunctor_be2900@@@ScatterTable_be2900@@QEAA_NAEBVBSFixedString@@0AEAUNoOpPreviousValueFunctor_be2900@@@Z
// Adapted bodies: ScatterTable_be2900::SetAtImpl from unmapped/support/ScatterTable_148c720.cpp in this repository; ScatterTablebe69c0::GetNewEntry is included, not copied.
#include "ScatterTable_be2900.h"

// inline: the pinned image has no separate copy of this body; SetAtImpl at 0xbe2900 contains it.
inline bool ScatterTable_be2900::Insert(std::uint32_t auiHash, const BSFixedString& arKey, const BSFixedString& arValue)
{
    Entry_be2900* const pEntries = Entries();
    if (!pEntries) {
        return false;
    }
    Entry_be2900* pEntry = &pEntries[auiHash & (uiSize - 1)];
    if (!pEntry->pNext) {
        ::new (pEntry) Entry_be2900(arKey, arValue, Sentinel());
        --uiFree;
        return true;
    }
    Entry_be2900* pIter = pEntry;
    do {
        if (pIter->Pair.Key.value == arKey.value) {
            pIter->Pair.Value.Copy(arValue);
            return true;
        }
        pIter = pIter->pNext;
    } while (pIter != Sentinel());

    Entry_be2900* pFree = TakeFreeEntry();
    if (!pFree) {
        return false;
    }
    Entry_be2900* pHome = &pEntries[HashOf_be2900(pEntry->Pair.Key) & (uiSize - 1)];
    if (pEntry == pHome) {
        ::new (pFree) Entry_be2900(arKey, arValue, pEntry->pNext);
        pEntry->pNext = pFree;
    } else {
        while (pHome->pNext != pEntry) {
            pHome = pHome->pNext;
        }
        std::memcpy(pFree, pEntry, sizeof(Entry_be2900));
        pHome->pNext = pFree;
        ::new (pEntry) Entry_be2900(arKey, arValue, Sentinel());
    }
    return true;
}

// Stores arValue under arKey, replacing the value already stored there or adding an entry; always returns true.
template <class F>
bool ScatterTable_be2900::SetAtImpl(const BSFixedString& arKey, const BSFixedString& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = HashOf_be2900(arKey);
    while (!Insert(uiHash, arKey, arValue)) {
        Functionbe69c0(this);
    }
    return true;
}

// The instance whose functor ignores the replaced value.
template bool ScatterTable_be2900::SetAtImpl<NoOpPreviousValueFunctor_be2900>(
    const BSFixedString&, const BSFixedString&, NoOpPreviousValueFunctor_be2900&);
