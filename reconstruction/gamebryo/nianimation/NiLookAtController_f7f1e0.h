// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: adapted from the cited Fallout: New Vegas sibling to the Skyrim layout; allocation, context and constructor are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiLookAtController: EXE_RTTI
// NiLookAtController::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiLookAtController::CopyMembers: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// GetFlip, GetAxis, SetBit, GetBit, SetField, GetField: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// lookAtFlags, lookAt: GUESS(low); as in NiLookAtController_f7f4e0.h
// SetFlip, SetAxis, kFlip, kAxisMask, kAxisPos, a_flip, a_axis, a_value, a_mask, a_pos, a_cloning, a_size: GUESS(low)
// Adapted bodies: CreateClone and the four flag helpers, from the sibling lines below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nilookatcontroller.cpp:586 adapted as NiLookAtController::CreateClone (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nilookatcontroller.cpp:526 adapted as NiLookAtController::SetBit, ::GetBit, ::SetField, ::GetField (CC0-1.0)
// Partial declaration of NiLookAtController for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiTimeController_ef7cf0.h"
#include "bscore/MemoryManager.h"

class NiLookAtController : public NiTimeController
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    NiLookAtController()
    {
        lookAt = nullptr;
        lookAtFlags = 0;
        SetComputeScaledTime(false);
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;
    void CopyMembers(NiLookAtController* a_dest, NiCloningProcess& a_cloning);  // 0xf7f300, compared in NiLookAtController_f7f300.cpp

    // Accessors for the two settings packed into lookAtFlags. The axis is passed
    // as 32 bits, unlike in the sibling; its values are not known here.
    bool GetFlip() const { return GetBit(kFlip); }
    void SetFlip(bool a_flip) { SetBit(a_flip, kFlip); }
    std::uint16_t GetAxis() const { return GetField(kAxisMask, kAxisPos); }
    void SetAxis(std::uint32_t a_axis) { SetField(a_axis, kAxisMask, kAxisPos); }

    std::uint16_t lookAtFlags;  // 48
    NiObject*     lookAt;       // 50

private:
    static constexpr std::uint16_t kFlip = 0x1;
    static constexpr std::uint16_t kAxisMask = 0x6;
    static constexpr std::uint16_t kAxisPos = 1;

    // Helpers on lookAtFlags; the base has its own for the controller flags.
    void SetBit(bool a_value, std::uint16_t a_mask)
    {
        if (a_value) {
            lookAtFlags |= a_mask;
        } else {
            lookAtFlags &= ~a_mask;
        }
    }
    bool GetBit(std::uint16_t a_mask) const { return (lookAtFlags & a_mask) != 0; }
    void SetField(std::uint32_t a_value, std::uint16_t a_mask, std::uint16_t a_pos)
    {
        lookAtFlags = (lookAtFlags & ~a_mask) | (a_value << a_pos);
    }
    std::uint16_t GetField(std::uint16_t a_mask, std::uint16_t a_pos) const { return (lookAtFlags & a_mask) >> a_pos; }
};
static_assert(offsetof(NiLookAtController, lookAtFlags) == 0x48, "NiLookAtController lookAtFlags offset");
static_assert(offsetof(NiLookAtController, lookAt) == 0x50, "NiLookAtController lookAt offset");
static_assert(sizeof(NiLookAtController) == 0x58, "the allocation size CreateClone requests");
