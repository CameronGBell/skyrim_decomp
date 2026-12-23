// Source exposure: mixed (community headers; declarations from another unit; the image's run-time type information; the pinned image listing).
// Code origin: original, from the pinned image listing; layout follows the unit of 0x4532a0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4511d0 ObjectListItem::ObjectListItem
// CI hash: 0x4511d0 ??0ObjectListItem@@QEAA@XZ
// 0x450da0 ObjectListItem::~ObjectListItem
// CI hash: 0x450da0 ??1ObjectListItem@@UEAA@XZ
// 0x453370 BSTArray<ObjectListItem,BSTArrayHeapAllocator>::ConstructItems
// CI hash: 0x453370 ?ConstructItems@?$BSTArray@VObjectListItem@@VBSTArrayHeapAllocator@@@@QEAAXII@Z
// 0x453540 BSTArray<ObjectListItem,BSTArrayHeapAllocator>::Remove
// CI hash: 0x453540 ?Remove@?$BSTArray@VObjectListItem@@VBSTArrayHeapAllocator@@@@QEAAXII@Z
// Adapted bodies: none
#include "ObjectListItem_4511d0.h"

// An item starts with no reference and the default values.
ObjectListItem::ObjectListItem() :
    handle(g_invalidHandle),
    object(nullptr),
    unk20(kNewItemUnk20),
    unk24(kNoItemIndex),
    unk28(0),
    unk2C(g_defaultFloat)
{
}

// Puts the members back to their empty values before the interfaces are torn down.
ObjectListItem::~ObjectListItem()
{
    handle = g_invalidHandle;
    object = nullptr;
    unk20 = 0;
    unk24 = kNoItemIndex;
    unk28 = 0;
    unk2C = g_defaultFloat;
}

template void BSTArray<ObjectListItem, BSTArrayHeapAllocator>::ConstructItems(std::uint32_t, std::uint32_t);
template void BSTArray<ObjectListItem, BSTArrayHeapAllocator>::Remove(std::uint32_t, std::uint32_t);
