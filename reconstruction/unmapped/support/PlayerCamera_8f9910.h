// Source exposure: mixed (the pinned image listing, community declarations and CrashLogger names via the project camera units).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from skyrim/camera/PlayerCamera_8f8ed0.cpp and its header, with the state layout from the pinned image and project camera units.
// PlayerCamera_8f9910: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view of PlayerCamera as in skyrim/camera/PlayerCamera_8f8ed0.h
// allowAutoVanityMode, kThirdPerson, currentState, SetState, id: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial camera as in skyrim/camera/PlayerCamera_66fca0.h
// Rotation8f9910, State8f9910, SavedState8f9910, ThirdPerson8f9910, ReturnStack8f9910: GUESS(low) STANDIN; a rotation goes from the current state to the saved state
// EnterSavedState, IsLateState, Begin, Track, GetRotation, leaving, savedState, returns, saved, rotation, g_camera8f9910: GUESS(low); transition calls as in skyrim/camera/PlayerCamera_8f8ed0.cpp
// capacity, heap, local, size, kLocalCount, unkB8: GUESS(low); the small array in unmapped/support/ReturnStateArray_8fc730.h holds thirteen states in place
// w, x, y, z, unk08, unk20, unk00, unk30, unkF8, Unk01, Unk02, Unk03: GUESS(low); rotation component order is uncertain
#pragma once

#include <cstdint>

struct Rotation8f9910
{
    float w;
    float x;
    float y;
    float z;
};

class State8f9910
{
public:
    virtual ~State8f9910();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void GetRotation(Rotation8f9910&) const;

    std::uint8_t unk08[0x10];  // 08
    std::uint32_t id;          // 18
};

class SavedState8f9910 : public State8f9910
{
public:
    Rotation8f9910 rotation;  // 20
};

class ThirdPerson8f9910 : public State8f9910
{
public:
    std::uint8_t unk20[0xBF];  // 20
    bool leaving;              // DF
};

class ReturnStack8f9910
{
public:
    std::uint32_t Begin(State8f9910*);   // callee at 0x8fc200
    std::uint32_t Track(State8f9910**);  // callee at 0x8fc730

    static constexpr std::uint32_t kLocalCount = 13;
    std::int32_t capacity;  // 00, negative for local storage
    union
    {
        State8f9910** heap;
        State8f9910* local[kLocalCount];
    };  // 08
    std::uint32_t size;  // 70
};
static_assert(sizeof(ReturnStack8f9910) == 0x78, "camera return stack size");

class PlayerCamera_8f9910
{
public:
    // Test whether the active state belongs to the third-person group.
    bool IsLateState() const
    {
        constexpr std::uint32_t kThirdPerson = 9;
        return currentState ? currentState->id >= kThirdPerson : false;
    }

    void SetState(State8f9910*);  // callee at 0x558f90
    void EnterSavedState();

    std::uint8_t unk00[0x28];         // 000
    State8f9910* currentState;        // 028
    std::uint8_t unk30[0x10];         // 030
    ReturnStack8f9910 returns;        // 040
    std::uint8_t unkB8[0x38];         // 0B8
    SavedState8f9910* savedState;     // 0F0
    std::uint8_t unkF8[0x68];         // 0F8
    bool allowAutoVanityMode;         // 160
};

extern PlayerCamera_8f9910* g_camera8f9910;  // data at 0x31a5478
