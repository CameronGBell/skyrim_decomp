// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatCoverSearchResult, CombatTargetLocation, CombatTargetLocationSearchResult, DiveBombSpeedController, CombatDisableActionController, CombatApproachTargetSpeedController, CombatPathSpeedController: EXE_RTTI; named by the type descriptors of the creators and of the classes' virtual tables
// CombatObject: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view without the slots past the destructor
// CombatTargetLocationSearch, search, ans, angle, V, NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24); the members of the two location classes' layouts
// x, y, z, Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer, _ptr, BSPointerHandle, _handle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the empty start. That the four-byte members are handles, and to what, is a guess
// unk10, unk14, unk18, unk24, unk28, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"
#include "gamebryo/nimain/NiObject.h"

// The base of the combat objects; its slots past the destructor are not declared here.
class CombatObject : public NiRefObject
{
public:
    // The engine heap. The specification is throw() because the target tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};
static_assert(sizeof(CombatObject) == 0x10, "CombatObject size");

class CombatTargetLocationSearch;
class Actor;

// A counted pointer. Only the empty start is declared; nothing compared here releases one.
template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}

    T* _ptr;  // 0
};

// A handle to a reference; zero is no reference.
template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() : _handle(0) {}

    std::uint32_t _handle;  // 0
};

class CombatCoverSearchResult : public CombatObject
{
public:
    // Starts with both pointers empty.
    CombatCoverSearchResult() {}

    NiPointer<NiRefObject> unk10;  // 10
    NiPointer<NiRefObject> unk18;  // 18
};
static_assert(sizeof(CombatCoverSearchResult) == 0x20, "the allocation size the creator requests");

// A position whose coordinates start at zero.
struct NiPoint3
{
    NiPoint3() :
        x(0.0f),
        y(0.0f),
        z(0.0f)
    {
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

class CombatTargetLocation : public CombatObject
{
public:
    // Starts at the origin.
    CombatTargetLocation() {}

    BSPointerHandle<Actor> unk10;     // 10
    std::uint32_t          unk14;     // 14
    float                  angle[4];  // 18
    NiPoint3               V;         // 28
};
static_assert(sizeof(CombatTargetLocation) == 0x38, "the allocation size the creator requests");

class CombatTargetLocationSearchResult : public CombatObject
{
public:
    // Starts without a search or an answer.
    CombatTargetLocationSearchResult() {}

    NiPointer<CombatTargetLocationSearch> search;  // 10
    NiPointer<CombatTargetLocation>       ans;     // 18
};
static_assert(sizeof(CombatTargetLocationSearchResult) == 0x20, "the allocation size the creator requests");

class DiveBombSpeedController : public CombatObject
{
public:
    // Starts without a reference.
    DiveBombSpeedController() {}

    BSPointerHandle<Actor> unk10;  // 10
};
static_assert(sizeof(DiveBombSpeedController) == 0x18, "the allocation size the creator requests");

class CombatDisableActionController : public CombatObject
{
public:
    // Starts without a reference.
    CombatDisableActionController() {}

    BSPointerHandle<Actor> unk10;  // 10
};
static_assert(sizeof(CombatDisableActionController) == 0x18, "the allocation size the creator requests");

class CombatPathSpeedController : public CombatObject
{
};

class CombatApproachTargetSpeedController : public CombatPathSpeedController
{
public:
    // Starts with the first field and the last two clear.
    CombatApproachTargetSpeedController() :
        unk24(0),
        unk28(0)
    {
    }

    BSPointerHandle<Actor> unk10;        // 10
    std::uint8_t           unk14[0x10];  // 14
    std::uint32_t          unk24;        // 24
    std::uint32_t          unk28;        // 28
};
static_assert(sizeof(CombatApproachTargetSpeedController) == 0x30, "the allocation size the creator requests");
