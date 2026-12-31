// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x170720 (reconstruction/skyrim_shared/extradata/ExtraDataList_170720.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraItemDropper: EXE_RTTI
// ExtraItemDropper::dropper, kItemDropper, TESObjectREFR::CreateRefHandle, BSPointerHandle, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view, only what this function reads
// Function166140, ExtraItemDropper::ExtraItemDropper, BSPointerHandle::BSPointerHandle, BSPointerHandle::handle, a_dropper, a_rhs: GUESS(low)
// ExtraDataList_166140: GUESS(low) STANDIN; a view of the merged ExtraDataList
// Adapted bodies: the compared body, from its look-alike 0x170720 (reconstruction/skyrim_shared/extradata/ExtraDataList_170720.cpp); BSPointerHandle::operator=, treated as adapted: it has the same shape as CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:146 (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_9_f4_mbstarray.cpp:35 resembles BSPointerHandle::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_1693e0.h"

// The kind the list files this record under.
constexpr ExtraDataType kItemDropper = static_cast<ExtraDataType>(0x38);

// The handle of an object; zero stands for none.
template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() : handle(0) {}
    BSPointerHandle(const BSPointerHandle& a_rhs) : handle(a_rhs.handle) {}
    BSPointerHandle& operator=(const BSPointerHandle& a_rhs)
    {
        handle = a_rhs.handle;
        return *this;
    }

    std::uint32_t handle;  // 00
};

class TESObjectREFR;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class TESObjectREFR
{
public:
    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0
};

// Who dropped the item. The merged FreeFunction_1660c0.h has this layout on a base without the heap operator.
class ExtraItemDropper : public BSExtraData
{
public:
    ExtraItemDropper() {}
    ~ExtraItemDropper() override;

    ObjectRefHandle dropper;  // 10
};
static_assert(sizeof(ExtraItemDropper) == 0x18, "ExtraItemDropper size");
static_assert(offsetof(ExtraItemDropper, dropper) == 0x10, "dropper offset");

// The extra data list of a reference or cell; the merged ExtraDataList does not declare this function.
class ExtraDataList_166140 : public ExtraDataList
{
public:
    void Function166140(TESObjectREFR* a_dropper);  // compared: 0x166140
};
