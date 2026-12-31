// Source exposure: mixed (the pinned image listing; run-time type information; community declarations; CrashLogger PDB names; sibling decompilation code through the included list header).
// Code origin: original reconstruction from the pinned image listing; the list methods come from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta, BaseExtraList::data, BaseExtraList::presence, BaseExtraList::PresenceBitfield, _extraData, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// BaseExtraList, ExtraDataList: EXE_RTTI STANDIN
// ExtraDataList::ExtraDataList, ExtraDataList::~ExtraDataList, ExtraDataList::SetCount, SetOwnerForm: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSimpleList, MemoryManager: from the included header, labelled there
// Function229db0, a_owner, a_count, a_size, extra: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403f9830.cpp:174 resembles ExtraDataList::operator new (found by the origin check; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "leaves/SimpleListDeletingDtor.h"
#include "../../bscore/BSReadWriteLock.h"

class BSExtraData;
class TESBoundObject;
class TESForm;

class BaseExtraList
{
public:
    struct PresenceBitfield;

    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};

// What is special about some of the items of one kind.
class ExtraDataList
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    ExtraDataList();  // callee at 0x157420
    ~ExtraDataList();  // callee at 0x157470

    void SetCount(std::uint16_t a_count);   // callee at 0x160760
    void SetOwnerForm(TESForm* a_owner);  // callee at 0x15fda0

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// One kind of item in an inventory: how many, and the records of those that differ.
class InventoryEntryData
{
public:
    void Function229db0(TESForm* a_owner);  // compared: 0x229db0

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
};
static_assert(offsetof(InventoryEntryData, countDelta) == 0x10, "InventoryEntryData::countDelta offset");
