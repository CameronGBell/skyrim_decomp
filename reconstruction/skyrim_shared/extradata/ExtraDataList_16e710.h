// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; reduced CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, GetByType, RemoveByType, _extraData, _lock, BaseExtraList, presence, ExtraScriptedAnimDependence, TESObjectREFR, CreateRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/extradata/BSExtraData.h
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// BSWriteLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// ExtraDataList::ReleaseAnimDependent, ExtraScriptedAnimDependence::DropManager, kAnimDependenceExtraType, table, head, bits, manager, ObjectRefHandle: GUESS(low); a stand-in class for the community handle alias
// 0x16e710 ExtraDataList::ReleaseAnimDependent
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSReadWriteLock.h"
#include "BSExtraData.h"

class ObjectRefHandle
{
public:
    ObjectRefHandle();

    std::uint32_t bits;
};

class TESObjectREFR
{
public:
    ObjectRefHandle CreateRefHandle();
};

class ExtraScriptedAnimDependence : public BSExtraData
{
public:
    // Takes the manager out of the dependent list; true when the list is left empty.
    bool DropManager(const ObjectRefHandle& manager);
};

constexpr std::uint32_t kAnimDependenceExtraType = 0xAF;

class BaseExtraList
{
public:
    void* table;
    BSExtraData* head;
    void* presence;
};

class ExtraDataList
{
public:
    BSExtraData* GetByType(std::uint32_t type);
    bool RemoveByType(std::uint32_t type);
    void ReleaseAnimDependent(TESObjectREFR* manager);  // compared: 0x16e710

    BaseExtraList _extraData;
    // 18
    BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "lock place");
