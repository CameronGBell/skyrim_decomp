// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerb6f880, Ownerb6f880::Function, Ownerb6f880::FinishCleanupb6ff00, Listenerb6f880, Listenerb6f880::Unk_00, Listenerb6f880::Notify, unk00, listeners, listenerCount: GUESS(low) STANDIN; only what the code uses is declared
// a_owner: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

class Ownerb6f880;

// An object held by the owner that is told about the owner, through its second virtual function.
class Listenerb6f880
{
public:
    virtual void Unk_00();                     // 00
    virtual void Notify(Ownerb6f880* a_owner);  // 01
};

class Ownerb6f880
{
public:
    // Notifies every listener from the last to the first, then runs the finishing step.
    void Function();

    // Called here but not reconstructed in this unit.
    void FinishCleanupb6ff00();

    std::uint64_t unk00[28];         // 00
    Listenerb6f880** listeners;      // E0
    std::int32_t listenerCount;      // E8
};
