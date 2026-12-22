// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb6f880 (unmapped/support/Ownerb6f880_b6f880): source copied, names replaced by placeholders; declarations added where its code needs them.
// Ownerb6f8e0, Ownerb6f8e0::Function, Ownerb6f8e0::FinishCleanupb6ff00, Listenerb6f8e0, Listenerb6f8e0::Unk_00, Listenerb6f8e0::Unk_01, Listenerb6f8e0::Notify, unk00, listeners, listenerCount: GUESS(low) STANDIN; only what the code uses is declared
// a_owner: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

class Ownerb6f8e0;

// An object held by the owner that is told about the owner, through its third virtual function.
class Listenerb6f8e0
{
public:
    virtual void Unk_00();                     // 00
    virtual void Unk_01();                     // 01
    virtual void Notify(Ownerb6f8e0* a_owner);  // 02
};

class Ownerb6f8e0
{
public:
    // Notifies every listener from the last to the first, then runs the finishing step.
    void Function();

    // Called here but not reconstructed in this unit.
    void FinishCleanupb6ff00();

    std::uint64_t unk00[28];         // 00
    Listenerb6f8e0** listeners;      // E0
    std::int32_t listenerCount;      // E8
};
