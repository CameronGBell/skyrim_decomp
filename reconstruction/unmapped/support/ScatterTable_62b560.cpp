// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: adapted from the merged unit 0x148c720 (unmapped/support/ScatterTable_148c720), with the value type changed to a string and the slot search split into Insert; free-slot search from the included FreeFunction_62ff80.h.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228 (credited by the adapted unit)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x62b560 ScatterTable_62b560::SetAtImpl
// CI hash: 0x62b560 ??$SetAtImpl@UNoOpPreviousValueFunctor_62b560@@@ScatterTable_62b560@@QEAA_NAEBVBSFixedString@@0AEAUNoOpPreviousValueFunctor_62b560@@@Z
// Adapted bodies: ScatterTable_62b560::SetAtImpl from unmapped/support/ScatterTable_148c720.cpp in this repository; ScatterTable62ff80::GetNewEntry is included, not copied.
#include "ScatterTable_62b560.h"

// inline: the pinned image has no separate copy of this body; SetAtImpl at 0x62b560 contains it.
inline bool ScatterTable_62b560::Insert(std::uint32_t auiHash, const BSFixedString& arKey, const BSFixedString& arValue)
{
    Entry_62b560* const pEntries = Entries();
    if (!pEntries) {
        return false;
    }
    Entry_62b560* pEntry = &pEntries[auiHash & (uiSize - 1)];
    if (!pEntry->pNext) {
        ::new (pEntry) Entry_62b560(arKey, arValue, Sentinel());
        --uiFree;
        return true;
    }
    Entry_62b560* pIter = pEntry;
    do {
        if (pIter->Pair.Key.value == arKey.value) {
            pIter->Pair.Value.Copy(arValue);
            return true;
        }
        pIter = pIter->pNext;
    } while (pIter != Sentinel());

    Entry_62b560* pFree = TakeFreeEntry();
    if (!pFree) {
        return false;
    }
    Entry_62b560* pHome = &pEntries[HashOf_62b560(pEntry->Pair.Key) & (uiSize - 1)];
    if (pEntry == pHome) {
        ::new (pFree) Entry_62b560(arKey, arValue, pEntry->pNext);
        pEntry->pNext = pFree;
    } else {
        while (pHome->pNext != pEntry) {
            pHome = pHome->pNext;
        }
        std::memcpy(pFree, pEntry, sizeof(Entry_62b560));
        pHome->pNext = pFree;
        ::new (pEntry) Entry_62b560(arKey, arValue, Sentinel());
    }
    return true;
}

// Stores arValue under arKey, replacing the value already stored there or adding an entry; always returns true.
template <class F>
bool ScatterTable_62b560::SetAtImpl(const BSFixedString& arKey, const BSFixedString& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = HashOf_62b560(arKey);
    while (!Insert(uiHash, arKey, arValue)) {
        Function62ff80(this);
    }
    return true;
}

// The instance whose functor ignores the replaced value.
template bool ScatterTable_62b560::SetAtImpl<NoOpPreviousValueFunctor_62b560>(
    const BSFixedString&, const BSFixedString&, NoOpPreviousValueFunctor_62b560&);
