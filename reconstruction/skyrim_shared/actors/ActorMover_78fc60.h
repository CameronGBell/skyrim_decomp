// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// ActorMover, ActorMover::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// ~ActorMover (virtual slot 00), unk08: GUESS(low)
// ActorMover::Function790790, ActorMover::Function791c00: GUESS(low); as in the merged units of those addresses
#pragma once

#include <cstddef>
#include <cstdint>

class ActorMover
{
public:
    ActorMover(std::uint64_t a_value);
    virtual ~ActorMover();

    void Function790790();  // callee at 0x790790
    bool Function791c00();  // callee at 0x791c00

    std::uint64_t unk08;  // 08
};
static_assert(offsetof(ActorMover, unk08) == 0x08, "ActorMover::unk08 offset");
