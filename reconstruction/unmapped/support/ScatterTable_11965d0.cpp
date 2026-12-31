// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: stamped as a twin of 0x62b560 (unmapped/support/ScatterTable_62b560), itself adapted from the merged unit 0x148c720 (unmapped/support/ScatterTable_148c720), with the value type changed to a string and the slot search split into Insert; free-slot search from the included FreeFunction_11967a0.h.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228 (credited by the adapted unit)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11965d0 ScatterTable_11965d0::SetAtImpl
// CI hash: 0x11965d0 ??$SetAtImpl@UNoOpPreviousValueFunctor_11965d0@@@ScatterTable_11965d0@@QEAA_NAEBUFixedString_11965d0@@0AEAUNoOpPreviousValueFunctor_11965d0@@@Z
// 0x1196510 BSTranslator::AddTranslation
// Adapted bodies: ScatterTable_11965d0::SetAtImpl from unmapped/support/ScatterTable_148c720.cpp in this repository; ScatterTable11967a0::GetNewEntry is included, not copied.
#include "ScatterTable_11965d0.h"

// inline: the pinned image has no separate copy of this body; SetAtImpl at 0x11965d0 contains it.
inline bool ScatterTable_11965d0::Insert(std::uint32_t auiHash, const FixedString_11965d0& arKey, const FixedString_11965d0& arValue)
{
    Entry_11965d0* const pEntries = Entries();
    if (!pEntries) {
        return false;
    }
    Entry_11965d0* pEntry = &pEntries[auiHash & (uiSize - 1)];
    if (!pEntry->pNext) {
        ::new (pEntry) Entry_11965d0(arKey, arValue, Sentinel());
        --uiFree;
        return true;
    }
    Entry_11965d0* pIter = pEntry;
    do {
        if (pIter->Pair.Key.value == arKey.value) {
            pIter->Pair.Value.Copy(arValue);
            return true;
        }
        pIter = pIter->pNext;
    } while (pIter != Sentinel());

    Entry_11965d0* pFree = TakeFreeEntry();
    if (!pFree) {
        return false;
    }
    Entry_11965d0* pHome = &pEntries[HashOf_11965d0(pEntry->Pair.Key) & (uiSize - 1)];
    if (pEntry == pHome) {
        ::new (pFree) Entry_11965d0(arKey, arValue, pEntry->pNext);
        pEntry->pNext = pFree;
    } else {
        while (pHome->pNext != pEntry) {
            pHome = pHome->pNext;
        }
        std::memcpy(pFree, pEntry, sizeof(Entry_11965d0));
        pHome->pNext = pFree;
        ::new (pEntry) Entry_11965d0(arKey, arValue, Sentinel());
    }
    return true;
}

// Stores arValue under arKey, replacing the value already stored there or adding an entry; always returns true.
template <class F>
bool ScatterTable_11965d0::SetAtImpl(const FixedString_11965d0& arKey, const FixedString_11965d0& arValue, F& arPreviousValue)
{
    const std::uint32_t uiHash = HashOf_11965d0(arKey);
    while (!Insert(uiHash, arKey, arValue)) {
        Function11967a0(this);
    }
    return true;
}

// The instance whose functor ignores the replaced value.
template bool ScatterTable_11965d0::SetAtImpl<NoOpPreviousValueFunctor_11965d0>(
    const FixedString_11965d0&, const FixedString_11965d0&, NoOpPreviousValueFunctor_11965d0&);

// Stores the text shown for a key; a text stored earlier under the same key is replaced.
bool BSTranslator::AddTranslation(const FixedString_11965d0& arKey, const FixedString_11965d0& arTranslation)
{
    NoOpPreviousValueFunctor_11965d0 previousValue;
    return translations.SetAtImpl(arKey, arTranslation, previousValue);
}
