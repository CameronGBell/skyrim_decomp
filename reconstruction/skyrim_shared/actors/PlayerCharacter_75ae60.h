// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreateRefHandleId: CRASHLOGGER_PDB(59818@2026.10.24)
// BSHandleSource, flags28, kInvalidRefHandle, GetRefHandle, CreateRefHandleId parameters: GUESS(low)
// Function75ae60: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
// actorDoingPlayerCommand: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/PlayerCharacter_741580.h
#pragma once

#include "PlayerCharacter_741580.h"

#include <cstddef>
#include <cstdint>

// The object a handle is built from. The low ten bits of its flag word decide whether it can
// have a handle; the rest of its layout is not used here.
struct BSHandleSource
{
    std::uint8_t  unk00[0x28]; // 00
    std::uint32_t flags28;     // 28
};
static_assert(offsetof(BSHandleSource, flags28) == 0x28, "BSHandleSource flags28 offset");

// The handle value standing for "no handle", a shared dword in .data.
extern std::uint32_t kInvalidRefHandle;

// Writes a fresh reference handle for a_subject into a_out.
void CreateRefHandleId(std::uint32_t* a_out, BSHandleSource* a_subject) noexcept;

// Returns the handle of a_subject: the invalid handle when none of the low ten flag bits is
// set, otherwise a fresh one. The same test appears in BSPointerHandleManagerInterface_687400.cpp,
// which also accepts a null subject.
inline std::uint32_t GetRefHandle(BSHandleSource* a_subject)
{
    if ((a_subject->flags28 & 0x3FFu) == 0) {
        return kInvalidRefHandle;
    }
    std::uint32_t handle;
    CreateRefHandleId(&handle, a_subject);
    return handle;
}
