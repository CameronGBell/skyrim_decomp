// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCamera: EXE_RTTI
// PlayerCamera_8fb750: STANDIN GUESS(low); a view of PlayerCamera: the merged PlayerCamera_8f8c70.h keeps the handle inside an unnamed range
// FadedReference8fb750: STANDIN GUESS(low); what the handle names; only the base that puts the reference count at 0x20 and the function called are declared
// FadedReference8fb750::FadeIn: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger puts 0x691a10 in PlayerCharacter
// HandleManager18ff80: STANDIN GUESS(low); the image looks the handle up through 0x18ff80; the same class as in the merged skyrim_shared/saveload/HandleManager18ff80_442be0.h
// Function8fb750, fadedHandle, unk000, g_invalidHandle219e55c, FadedBase8fb750, unk08, a_handle, a_out: GUESS(low)
// BSPointerHandle, NiPointer, BSHandleRefObject, BSPointerHandleLookup: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class FadedBase8fb750
{
public:
    virtual ~FadedBase8fb750();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(FadedBase8fb750) == 0x20, "the reference count base starts at 0x20");

class FadedReference8fb750 : public FadedBase8fb750, public BSHandleRefObject
{
public:
    void FadeIn();  // callee at 0x691a10, declared only
};

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

extern const std::uint32_t g_invalidHandle219e55c;  // external: 0x219e55c

class PlayerCamera_8fb750
{
public:
    void Function8fb750();  // compared: 0x8fb750

    std::uint8_t                          unk000[0x130];  // 000
    BSPointerHandle<FadedReference8fb750> fadedHandle;    // 130
};
static_assert(offsetof(PlayerCamera_8fb750, fadedHandle) == 0x130, "fadedHandle offset");
