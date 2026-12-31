// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_9_o2.cpp:1627
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureUseIdleMarkerExecState: EXE_RTTI
// BGSProcedureUseIdleMarkerExecState::LoadGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESIdleForm, TESObjectREFR: EXE_RTTI
// TESObjectREFR::HasHolders, ObjectRefHandle, kNullHandle219e55c, CreateRefHandle_17e640, GetRefHandle, a_ref: GUESS(low)
// BSHandleRefObject, BSPointerHandle: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BGSLoadFormBuffer, BGSLoadFormBuffer::LoadDataEndian, a_data, a_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot and the callees are those the function uses
// BSPathingRequest, BSTSmartPointer, PathingStreamLoadGame::Stream: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingRequest::refCount, BSTSmartPointer::ptr, BSTSmartPointer::Release, PathingStreamRead::Slot00 to PathingStreamRead::Slot0C, PathingStreamLoadGame::buffer, a_request, a_object: GUESS(low)
// LookupFormById_1e5860: GUESS(low)
// a_buffer, BGSProcedureUseIdleMarkerExecState::newPackage, BGSProcedureUseIdleMarkerExecState::target, BGSProcedureUseIdleMarkerExecState::currentIdle, BGSProcedureUseIdleMarkerExecState::packageIdleNumber, BGSProcedureUseIdleMarkerExecState::pathRequest, BGSProcedureUseIdleMarkerExecState::skipMovement, PathingStreamRead, PathingStreamRead::ReadRequest, PathingStreamLoadGame: GUESS(low); our own names; where the Fallout 4 source has a counterpart it is spelled differently
// a_elementSize, a_id: GUESS(low); our own names; CommonLibSSE-NG spells the counterpart differently or has none
// BGSLoadFormBuffer::LoadFormID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:42 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_5_f4.cpp:573 resembles BSTSmartPointer::operator= (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_c_o2.cpp:709 resembles BSTSmartPointer::Release (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "PathingStreamRead_45f6c0.h"
#include "../../skyrim_shared/forms/TESForm.h"

class BGSLoadFormBuffer
{
public:
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize);  // callee at 0x637e70, declared only
    void LoadFormID(std::uint32_t& a_id);  // callee at 0x637ab0, declared only
};

TESForm* LookupFormById_1e5860(std::uint32_t a_id);  // callee at 0x1e5860, declared only

class TESIdleForm : public TESForm
{
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    bool HasHolders() const { return (refCount & kRefCountMask) != 0; }
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

extern const ObjectRefHandle kNullHandle219e55c;

void CreateRefHandle_17e640(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // callee at 0x17e640, declared only

// Returns the handle of a reference, or the empty handle when nothing holds the reference.
inline ObjectRefHandle GetRefHandle(TESObjectREFR* a_ref)
{
    if (a_ref && !a_ref->HasHolders()) {
        return kNullHandle219e55c;
    }
    ObjectRefHandle handle;
    CreateRefHandle_17e640(handle, a_ref);
    return handle;
}

class CustomActorPackageData;

class BGSProcedureUseIdleMarkerExecState
{
public:
    virtual ~BGSProcedureUseIdleMarkerExecState();  // 00

    void LoadGame(BGSLoadFormBuffer* a_buffer, CustomActorPackageData* a_customData);  // compared: 0x48db30

    bool                              newPackage;         // 08
    ObjectRefHandle                   target;             // 0C
    TESIdleForm*                      currentIdle;        // 10
    std::int32_t                      packageIdleNumber;  // 18
    BSTSmartPointer<BSPathingRequest> pathRequest;        // 20
    bool                              skipMovement;       // 28
};
static_assert(offsetof(BGSProcedureUseIdleMarkerExecState, target) == 0xC, "BGSProcedureUseIdleMarkerExecState::target offset");
static_assert(offsetof(BGSProcedureUseIdleMarkerExecState, pathRequest) == 0x20, "BGSProcedureUseIdleMarkerExecState::pathRequest offset");
static_assert(offsetof(BGSProcedureUseIdleMarkerExecState, skipMovement) == 0x28, "BGSProcedureUseIdleMarkerExecState::skipMovement offset");
