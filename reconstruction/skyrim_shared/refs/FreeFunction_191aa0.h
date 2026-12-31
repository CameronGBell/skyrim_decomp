// Source exposure: mixed (Fallout 3 sibling, not opened while drafting; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandlePtr: STANDIN GUESS(low); the name the shared header skyrim_shared/refs/BSPointerHandleSmartPointer.h gives this smart pointer
// TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::unk08: GUESS(low)
// TESObjectREFR::Function2f3d30: CRASHLOGGER_PDB(59818@2026.10.24); guess: it gives the parent cell's worldspace, or the cell itself for an interior
// Function191b40, Function191aa0, a_handle, a_in, a_out, RefPosition, RefPosition::handle, RefPosition::position, SpacePosition, SpacePosition::position, SpacePosition::unk0C, SpacePosition::space: GUESS(low); free functions with no class; the second turns a reference and position into a position and the space that holds the reference
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles the former NiPoint3::operator= (not opened while drafting, CC0-1.0)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// Adapted bodies: The NiPoint3 helpers come from gamebryo/nimain/NiPoint3_2dfa60.h, which adapts them from CommonLibSSE-NG.
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleLookup.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    TESForm* Function2f3d30() const;  // compared callee: 0x2f3d30
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// A position next to the reference it belongs to.
struct RefPosition
{
    ObjectRefHandle handle;    // 00
    NiPoint3        position;  // 04
};
static_assert(offsetof(RefPosition, position) == 0x4, "RefPosition::position offset");

// A position next to the space that holds it.
struct SpacePosition
{
    NiPoint3      position;  // 00
    std::uint32_t unk0C;     // 0C
    TESForm*      space;     // 10
};
static_assert(offsetof(SpacePosition, space) == 0x10, "SpacePosition::space offset");

TESForm* Function191b40(const ObjectRefHandle& a_handle);
void     Function191aa0(const RefPosition& a_in, SpacePosition& a_out);
