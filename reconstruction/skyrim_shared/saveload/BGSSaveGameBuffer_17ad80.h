// Source exposure: mixed (community declarations; CrashLogger PDB names; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_7_o2.cpp:495
// BGSSaveGameBuffer, BGSSaveGameBuffer::SaveForm, BGSSaveGameBuffer::SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger's prototypes list only the buffer, the image passes the form and a flag, or the data, its size, the swap size and a flag
// BGSSaveGameBuffer::SaveReference, BGSSaveGameBuffer::SaveActorReference, BGSSaveGameBuffer::SaveValue, BGSSaveGameBuffer::SaveVariable, a_handle, a_form, a_flags, a_data, a_size, a_swapSize, a_value: GUESS(low)
// BGSSaveGameBuffer::SaveFormID: from skyrim_shared/saveload/BGSSaveGameBuffer_639a80.h, labelled there
// a_formID: GUESS(low)
// BGSSaveGameBuffer::StartVariableSizedValue, BGSSaveGameBuffer::SaveVariableSizedValue, BGSSaveGameBuffer::SaveString, BGSSaveGameBuffer::SaveData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSSaveGameBuffer::~BGSSaveGameBuffer, BGSSaveGameBuffer::buffer, BGSSaveGameBuffer::size, BGSSaveGameBuffer::bufferPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveGameBuffer::BGSSaveGameBuffer, BGSSaveGameBuffer::WriteTo639990, a_target, a_position, a_text: GUESS(low)
// ObjectRefHandle, ActorHandle, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefrPointer17ebe0: GUESS(low); a smart pointer filled through the 0x17ebe0 lookup
// TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
// TESForm::unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class Actor;
using ActorHandle = BSPointerHandle<Actor>;
using RefrPointer17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

class BGSSaveGameBuffer
{
public:
    BGSSaveGameBuffer();           // callee at 0x639900
    virtual ~BGSSaveGameBuffer();  // 00, callee at 0x639920

    std::uint32_t StartVariableSizedValue();                                                // callee at 0x639c70
    void          SaveVariableSizedValue(std::uint32_t a_value, std::uint32_t a_position);  // callee at 0x639de0
    void          SaveString(const char* a_text, std::uint32_t a_flags);                    // callee at 0x639b90
    void          WriteTo639990(BGSSaveGameBuffer* a_target);                               // callee at 0x639990

    // Writes one byte.
    void SaveData(const std::uint8_t& a_value) { SaveDataEndian(&a_value, sizeof(a_value), sizeof(a_value), 0); }

    void SaveForm(TESForm* a_form, std::uint32_t a_flags);  // compared callee: 0x639b00

    // Writes a form's number as its three-byte save ID.
    void SaveFormID(std::uint32_t a_formID, std::uint32_t a_flags);
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize, std::uint32_t a_flags);  // compared callee: 0x639f00

    void SaveVariable(std::uint32_t a_value);  // compared callee: 0x639cd0

    // Writes the form of the reference the handle names; a stale handle writes no form.
    void SaveReference(const ObjectRefHandle& a_handle, std::uint32_t a_flags);

    // The same for an actor handle.
    void SaveActorReference(const ActorHandle& a_handle, std::uint32_t a_flags);  // compared callee: 0x442be0

    // Writes one plain value in the save's byte order.
    template <class T>
    void SaveValue(const T& a_value)
    {
        SaveDataEndian(&a_value, sizeof(T), sizeof(T), 0);
    }

    void*         buffer;          // 08
    std::uint32_t size;            // 10
    std::uint32_t bufferPosition;  // 14
};
