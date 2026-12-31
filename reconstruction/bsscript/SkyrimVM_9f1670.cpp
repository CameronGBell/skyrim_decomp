// Source exposure: mixed (the pinned image listing; the cited sibling decompilation; the sources of the included bsscript/SkyrimVM_9eb820.h, community declarations and sibling symbol-file names among them, labelled there).
// Code origin: BSTBinaryHeap::MoveDown is adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: BSTBinaryHeap::MoveDown, from src/f4staging/f4blk_141470000_3_o2.cpp (0x141473e80) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141470000_3_o2.cpp:1134
// 0x9f1670 BSTBinaryHeap::MoveDown
// CI hash: 0x9f1670 ?MoveDown@?$BSTBinaryHeap@V?$BSTSmartPointer@VScriptWantsUpdate@SkyrimVM@@UBSTSmartPointerIntrusiveRefCount@@@@UScriptUpdateCompare@SkyrimVM@@VBSTArrayHeapAllocator@@@@IEAAII@Z
#include "SkyrimVM_9f1670.h"

#include <cstring>

template <>
std::uint32_t BSTBinaryHeap<BSTSmartPointer<SkyrimVM::ScriptWantsUpdate>, SkyrimVM::ScriptUpdateCompare,
    BSTArrayHeapAllocator>::MoveDown(std::uint32_t aiIndex)
{
    using Item = BSTSmartPointer<SkyrimVM::ScriptWantsUpdate>;
    if (aiIndex >= (array.QSize() >> 1)) {
        return aiIndex;
    }
    SkyrimVM::ScriptUpdateCompare compare;
    // The entry is set aside as bytes, so that no reference is taken or dropped.
    char tempBuffer[sizeof(Item)];
    memcpy_s(tempBuffer, sizeof(tempBuffer), &array[aiIndex], sizeof(Item));
    const std::uint32_t uiFirstIndex = aiIndex;
    while (aiIndex < (array.QSize() >> 1)) {
        const std::uint32_t uiLeft = 2 * aiIndex + 1;
        std::uint32_t uiChild = uiLeft;
        if (uiLeft < array.QSize() - 1) {
            const std::uint32_t uiRight = uiLeft + 1;
            const Item* const children[2] = { &array[uiLeft], &array[uiRight] };
            if (compare(*children[0], *children[1])) {
                uiChild = uiRight;
            }
        }
        if (compare(array[uiChild], reinterpret_cast<const Item&>(tempBuffer))) {
            break;
        }
        memcpy_s(&array[aiIndex], sizeof(Item), &array[uiChild], sizeof(Item));
        aiIndex = uiChild;
    }
    if (aiIndex != uiFirstIndex) {
        memcpy_s(&array[aiIndex], sizeof(Item), tempBuffer, sizeof(tempBuffer));
    }
    return aiIndex;
}
