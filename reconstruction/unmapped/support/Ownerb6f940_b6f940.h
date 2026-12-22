// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb6f880 (unmapped/support/Ownerb6f880_b6f880): source copied, names replaced by placeholders; declarations added where its code needs them.
// Ownerb6f940, Ownerb6f940::Function, Ownerb6f940::FinishCleanupb6ff00, Listenerb6f940, Listenerb6f940::Unk_00, Listenerb6f940::Unk_01, Listenerb6f940::Unk_02, Listenerb6f940::Notify, unk00, listeners, listenerCount: GUESS(low) STANDIN; only what the code uses is declared
// a_owner: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

class Ownerb6f940;

// An object held by the owner that is told about the owner, through its fourth virtual function.
class Listenerb6f940
{
public:
    virtual void Unk_00();                     // 00
    virtual void Unk_01();                     // 01
    virtual void Unk_02();                     // 02
    virtual void Notify(Ownerb6f940* a_owner);  // 03
};

class Ownerb6f940
{
public:
    // Notifies every listener from the last to the first, then runs the finishing step.
    void Function();

    // Called here but not reconstructed in this unit.
    void FinishCleanupb6ff00();

    std::uint64_t unk00[28];         // 00
    Listenerb6f940** listeners;      // E0
    std::int32_t listenerCount;      // E8
};
