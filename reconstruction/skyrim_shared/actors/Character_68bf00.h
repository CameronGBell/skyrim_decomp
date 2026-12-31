// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character: EXE_RTTI
// ExtraFollower, ExtraFollower::actorFollowers: CRASHLOGGER_PDB(59818@2026.10.24)
// FollowerInfo, FollowerInfo::actor, FollowerInfo::followDistance, TESForm, TESObjectREFR, Actor, ActorHandle, Actor::currentProcess, AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); currentProcess sits 8 bytes later in this version than in RE/A/Actor.h
// TESPackage, TESPackage::packType, PACKAGE_PROCEDURE_TYPE, PACKAGE_PROCEDURE_TYPE::kAccompany, BSTArray, BSTArray::data, BSTArray::operator[], BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase, BSTArrayBase::size, BSTArrayBase::_size, a_pos: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraDataList, BSExtraDataList::GetFollower, Actor::extraList: GUESS(low); the name the merged header skyrim_shared/extradata/BSExtraDataList.h gives the callee at 0x162d00
// AIProcess::GetPackageThatIsRunning, AIProcess::SetProcedureIndexRunning, a_index: GUESS(low); the names the merged units skyrim/ai/ActorProcess_6e9a50.h and skyrim/ai/AIProcess_6e9ae0.h give the callees
// Character::Function68bf00, ActorRefPtr, TESPackage::unk00, ExtraFollower::unk00, BSTArrayHeapAllocator::unk0C, BSExtraDataList::unk00, BSExtraDataList::writerThread, BSExtraDataList::lockCount, Actor::unk30, Actor::unk90: GUESS(low)
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:486 resembles BSTArray::data (the class shape comes from the merged skyrim/ai/ProcessLists_7861a0.h, which follows CommonLibSSE-NG; the upstream body was not opened; MIT)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 resembles BSTArray::operator[] (the class shape comes from the merged skyrim/ai/ProcessLists_7861a0.h, which follows CommonLibSSE-NG; the upstream body was not opened; MIT)
// Adapted bodies: as named in the .cpp file. The origin check also reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_1_f4.cpp:350 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm::sourceFiles, formFlags, formID, inGameFormFlags, formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG wraps the file pointer in a class of its own
// TESForm::unk1B, unk1C: GUESS(low)
// BSExtraData, PresenceBitfield, BSExtraDataList::data, BSExtraDataList::presence: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); placed as in the merged header skyrim_shared/extradata/ExtraDataListBase.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"
#include "TESForm_2b67f0.h"

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

enum class PACKAGE_PROCEDURE_TYPE : std::uint8_t
{
    kAccompany = 7
};

class TESPackage
{
public:
    std::uint8_t           unk00[0x24];  // 00
    PACKAGE_PROCEDURE_TYPE packType;     // 24
};
static_assert(offsetof(TESPackage, packType) == 0x24, "TESPackage::packType offset");

class AIProcess
{
public:
    TESPackage* GetPackageThatIsRunning();                       // callee at 0x6e9a80, declared only
    void        SetProcedureIndexRunning(std::int32_t a_index);  // callee at 0x6e9ae0, declared only
};

class Actor;
using ActorHandle = BSPointerHandle<Actor>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

struct FollowerInfo
{
    ActorHandle actor;           // 00
    float       followDistance;  // 04
};
static_assert(sizeof(FollowerInfo) == 0x08, "FollowerInfo size");

class BSTArrayHeapAllocator
{
public:
    void* data() const { return _data; }

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

class BSTArrayBase
{
public:
    std::uint32_t size() const { return _size; }

    std::uint32_t _size;  // 00
};

// The CommonLibSSE-NG array shape: the storage pointer lives in the allocator base.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    T* data() const { return static_cast<T*>(BSTArrayHeapAllocator::data()); }
    T& operator[](std::uint32_t a_pos) const { return data()[a_pos]; }
};

class ExtraFollower
{
public:
    std::uint8_t           unk00[0x10];     // 00
    BSTArray<FollowerInfo> actorFollowers;  // 10
};
static_assert(offsetof(ExtraFollower, actorFollowers) == 0x10, "ExtraFollower::actorFollowers offset");

class BSExtraData;
struct PresenceBitfield;

class BSExtraDataList
{
public:
    ExtraFollower* GetFollower() const;  // callee at 0x162d00, declared only

    std::uint64_t     unk00;         // 00
    BSExtraData*      data;          // 08
    PresenceBitfield* presence;      // 10
    std::uint32_t     writerThread;  // 18; this and the next word are the list's read and write lock
    std::uint32_t     lockCount;     // 1C
};
static_assert(sizeof(BSExtraDataList) == 0x20, "BSExtraDataList size");

class Actor : public TESObjectREFR
{
public:
    std::uint8_t    unk30[0x40];     // 30
    BSExtraDataList extraList;       // 70
    std::uint8_t    unk90[0x68];     // 90
    AIProcess*      currentProcess;  // F8
};
static_assert(offsetof(Actor, extraList) == 0x70, "Actor::extraList offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class Character : public Actor
{
public:
    void Function68bf00();  // compared: 0x68bf00
};
