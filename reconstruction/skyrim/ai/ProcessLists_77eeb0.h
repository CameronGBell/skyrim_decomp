// Source exposure: mixed (community declarations, CrashLogger PDB names, RTTI, the pinned image and sibling comparisons).
// Code origin: written from the pinned image listing; the handle array and the loop follow the merged unit skyrim/ai/ProcessLists_7866d0.h and .cpp (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_1_f4.cpp:350 resembles BSTArray::data (CC0-1.0, comparison only, nothing adapted in this revision).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (CC0-1.0, comparison only, nothing adapted in this revision).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArray::data, BSTArray::operator[], BSTArrayHeapAllocator::data and BSTArrayBase::size, from skyrim/ai/ProcessLists_7866d0.h (MIT)
// ProcessLists, ProcessLists::highActorHandles: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); highActorHandles at 0x30 as in RE/P/ProcessLists.h; ProcessLists is declared again because no merged header has Function77eeb0
// ProcessLists::Function77eeb0, ProcessLists::unk00, a_handle: GUESS(low)
// BSTArray, BSTArray::data, BSTArray::operator[], BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase, BSTArrayBase::size, BSTArrayBase::_size, a_pos: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged skyrim/ai/ProcessLists_7866d0.h, whose shape they have, brings its own ProcessLists
// BSTArrayHeapAllocator::unk0C: GUESS(low)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:486 resembles BSTArray::data (found by the origin check after drafting; the accessor shape follows CommonLibSSE-NG as labelled above, the body was not copied; MIT)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 resembles BSTArray::operator[] (found by the origin check after drafting; the accessor shape follows CommonLibSSE-NG as labelled above, the body was not copied; MIT)
// ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorRefPtr: GUESS(low)
// TESPackage, PACKAGE_DATA, PACKAGE_DATA::packFlags, PACKAGE_DATA::packType, TESPackage::packData, PACKAGE_PROCEDURE_TYPE, kInGameDialogue, kNone: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/T/TESPackage.h; TESPackage and PACKAGE_DATA are declared again with the package type only; TESPackage_497580.h has the location too
// ActorPackage, ActorPackage::package, currentPackage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/A/ActorPackage.h and RE/A/AIProcess.h; ActorPackage is declared again with the package pointer only
// TESPackage::unk00, ActorPackage::unk00, unk00: GUESS(low)
// GetCurrentPackage, GetCurrentPackageType, running: GUESS(low)
// Function6f6ba0, Function6f6bd0, a_index, a_value: GUESS(low); the merged units unmapped/support/FreeFunction_6f6ba0.h and FreeFunction_6f6bd0.h have both as free functions on placeholder records, the compared code passes an actor process and sound handles
// gDefaultSoundHandle: GUESS(low); the name in the merged unit skyrim_shared/extradata/ExtraSayToTopicInfo_186e70.h
// actor, playing, wantedID: GUESS(low)
// AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); defined here under the name used in skyrim_shared/actors/Actor_6d32c0.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// BSSoundHandle: GUESS(low); through bsaudio/BSSoundHandle_cc9730.h
// BSPointerHandleManagerInterface, BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSPointerHandleLookup.h
// BSPointerHandleSmartPointer: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through skyrim_shared/refs/BSPointerHandleLookup.h
#pragma once

#include "../../skyrim_shared/actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

#include "bsaudio/BSSoundHandle_cc9730.h"

class AIProcess;

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

using ActorHandle = BSPointerHandle<Actor>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

enum class PACKAGE_PROCEDURE_TYPE : std::uint8_t
{
    kInGameDialogue = 28,
    kNone = 0xFF
};

struct PACKAGE_DATA
{
    std::uint32_t          packFlags;  // 00
    PACKAGE_PROCEDURE_TYPE packType;   // 04
};
static_assert(offsetof(PACKAGE_DATA, packType) == 0x04, "PACKAGE_DATA::packType offset");

class TESPackage
{
public:
    std::uint8_t unk00[0x20];  // 00
    PACKAGE_DATA packData;     // 20
};
static_assert(offsetof(TESPackage, packData) == 0x20, "TESPackage::packData offset");

struct ActorPackage
{
    std::uint64_t unk00;    // 00
    TESPackage*   package;  // 08
};
static_assert(offsetof(ActorPackage, package) == 0x08, "ActorPackage::package offset");

class AIProcess
{
public:
    const BSSoundHandle* Function6f6ba0(std::int32_t a_index) const;           // callee at 0x6f6ba0
    void Function6f6bd0(std::int32_t a_index, const BSSoundHandle* a_value);  // callee at 0x6f6bd0

    // The package that runs now, or null.
    const TESPackage* GetCurrentPackage() const { return currentPackage.package; }

    // The type of that package, or none without one.
    PACKAGE_PROCEDURE_TYPE GetCurrentPackageType() const
    {
        const TESPackage* const running = GetCurrentPackage();
        return running ? running->packData.packType : PACKAGE_PROCEDURE_TYPE::kNone;
    }

    std::uint8_t unk00[0x18];     // 00
    ActorPackage currentPackage;  // 18
};
static_assert(offsetof(AIProcess, currentPackage) == 0x18, "AIProcess::currentPackage offset");

extern BSSoundHandle gDefaultSoundHandle;  // global: 0x20cc2f0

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

class ProcessLists
{
public:
    void Function77eeb0(const BSSoundHandle& a_handle);  // compared: 0x77eeb0

    std::uint8_t          unk00[0x30];       // 00
    BSTArray<ActorHandle> highActorHandles;  // 30
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "ProcessLists::highActorHandles offset");
