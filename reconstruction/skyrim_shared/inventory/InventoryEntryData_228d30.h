// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB; meh321's address library).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, IsWorn, extraLists: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::IsWorn: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); through skyrim_shared/extradata/ExtraDataList_2ff700.h
// ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/extradata/ExtraDataList_2ff700.h
// ExtraListNode, item, next, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../extradata/ExtraDataList_2ff700.h"

class InventoryEntryData
{
public:
	struct ExtraListNode
	{
		ExtraDataList* item;
		ExtraListNode* next;
	};

	bool IsWorn() const;

	std::uint64_t  unk00;
	ExtraListNode* extraLists;
};

static_assert(offsetof(InventoryEntryData::ExtraListNode, item) == 0x00, "ExtraListNode::item offset");
static_assert(offsetof(InventoryEntryData::ExtraListNode, next) == 0x08, "ExtraListNode::next offset");
static_assert(offsetof(InventoryEntryData, extraLists) == 0x08, "InventoryEntryData::extraLists offset");
