// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the last part has the form of the merged 0x8ae8c0 (reconstruction/skyrim/ai/combat/Owner8ae8c0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLoadGameBuffer: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view, only what this function reads
// BGSLoadGameBuffer::LoadDataEndian, ReadFormIdFromBuffer: CRASHLOGGER_PDB(59818@2026.10.24); the latter is listed on TempLoadGameBuffer with a numeric suffix and declared here on BGSLoadGameBuffer
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
// BSHandleRefObject, BSPointerHandle: from BSPointerHandleSmartPointer.h, labelled there
// RefPlacement, RefPlacement::LoadGame, RefPlacement::reference, RefPlacement::position, RefPlacement::angle, RefPlacement::unk1C, HandleFor, CreateRefHandle17e640, g_nullHandle219e55c, a_*, handle, formID: GUESS(low); the record has the layout of the one the merged 0x192040 writes
// TESForm::LookupFormById: CRASHLOGGER_PDB(59818@2026.10.24); without the number the name list puts behind it
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleSmartPointer.h"
#include "../forms/TESForm.h"

class BGSLoadGameBuffer
{
public:
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70
    void ReadFormIdFromBuffer(std::uint32_t* a_formID);                                // callee at 0x637ab0
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

// The handle that names nothing.
extern ObjectRefHandle g_nullHandle219e55c;

// Makes a handle for the reference, or an empty one for a null pointer.
void CreateRefHandle17e640(ObjectRefHandle& a_out, TESObjectREFR* a_ref);

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct RefPlacement
{
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x192120

    ObjectRefHandle reference;  // 00
    NiPoint3        position;   // 04
    NiPoint3        angle;      // 10
    std::uint8_t    unk1C;      // 1C
};
static_assert(offsetof(RefPlacement, angle) == 0x10, "RefPlacement::angle offset");
static_assert(offsetof(RefPlacement, unk1C) == 0x1C, "RefPlacement::unk1C offset");
