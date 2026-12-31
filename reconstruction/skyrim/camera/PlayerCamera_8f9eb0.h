// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// TESCameraState, PlayerCameraTransitionState, SetTargets, arFrom, arTo, auiTime, aeInterp, Find, uiIndex, uiSize, Remove, auiIndex, auiCount, TESCamera, SetState, apState, spCurrentState, PlayerCamera, StopBleedoutMode, abWasKnockDown, pCameraStates: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTSmartPointer, _refCount: from bscore/BSTSmartPointer_194880.h, labelled there
// InterpolationType, kDefault, BSTSmallArray, kNotFound, a_value, uiCount, local, storage, values, heap, capacity, Storage, CameraState, kTransition, kBleedout, kTotal, g_transitionTime20ba4b0: GUESS(low); names chosen here
// PopParentCameraState, tempReturnStates: CRASHLOGGER_PDB(59818@2026.10.24)
// unk<offset>: GUESS(low); names chosen here
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer_194880.h"

// One way the camera behaves; it is counted by its owners.
class TESCameraState
{
public:
    virtual ~TESCameraState();  // 00

    long _refCount;  // 08
};

// The state that moves the camera from one state to another.
class PlayerCameraTransitionState : public TESCameraState
{
public:
    // How the way between the two states is interpolated.
    enum class InterpolationType : std::uint32_t
    {
        kDefault = 0
    };

    void SetTargets(const BSTSmartPointer<TESCameraState>& arFrom, const BSTSmartPointer<TESCameraState>& arTo, std::uint32_t auiTime,
        InterpolationType aeInterp);  // external: 0x8fcb50
};

// An array that keeps its first elements inside itself.
template <class T, std::uint32_t N>
class BSTSmallArray
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    // The index of the first element that equals the value.
    std::uint32_t Find(const T& a_value) const
    {
        std::uint32_t uiIndex = kNotFound;
        const std::uint32_t uiCount = uiSize;
        for (std::uint32_t i = 0; i < uiCount && uiIndex == kNotFound; ++i) {
            if ((local ? storage.values : storage.heap)[i].get() == a_value.get()) {
                uiIndex = i;
            }
        }
        return uiIndex;
    }

    void Remove(std::uint32_t auiIndex, std::uint32_t auiCount);  // external: 0x8fc9b0

    std::uint32_t capacity : 31;  // 00
    std::uint32_t local : 1;      // 00

    // The elements, or where they are.
    union Storage
    {
        Storage() {}
        ~Storage() {}

        T* heap;
        T  values[N];
    } storage;  // 08

    std::uint32_t uiSize;  // 70
};

// A camera and what drives it.
class TESCamera
{
public:
    virtual ~TESCamera();  // 00

    void SetState(TESCameraState* apState);  // external: 0x558f90

    std::uint8_t                    unk08[0x20];     // 08
    BSTSmartPointer<TESCameraState> spCurrentState;  // 28
    std::uint8_t                    unk30[0x10];     // 30
};

// The camera of the player.
class PlayerCamera : public TESCamera
{
public:
    // The states that take part here, by their place in the list.
    enum CameraState : std::uint32_t
    {
        kTransition = 6,
        kBleedout = 11,
        kTotal = 13
    };

    // Ends the view of a player who is down.
    void StopBleedoutMode(bool abWasKnockDown);  // compared: 0x8f9eb0

    // Takes the state saved last off the stack, or gives the first-person state when none is saved.
    // noexcept: the exception data of the target has no entry for this call: its range starts at the next one, as it does for a call
    // that cannot throw. The merged body of 0x8fc8a0 calls nothing but the destructor of a state, and destructors do not throw.
    TESCameraState* PopParentCameraState() noexcept;  // external: 0x8fc8a0

    BSTSmallArray<BSTSmartPointer<TESCameraState>, kTotal> tempReturnStates;       // 40
    BSTSmartPointer<TESCameraState>                        pCameraStates[kTotal];  // B8
};
static_assert(offsetof(TESCamera, spCurrentState) == 0x28, "TESCamera::spCurrentState offset");
static_assert(offsetof(PlayerCamera, tempReturnStates) == 0x40, "PlayerCamera::tempReturnStates offset");
static_assert(offsetof(PlayerCamera, pCameraStates) == 0xB8, "PlayerCamera::pCameraStates offset");

extern std::uint32_t g_transitionTime20ba4b0;  // external: 0x20ba4b0
