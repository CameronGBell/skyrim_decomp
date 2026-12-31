// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AhkpWorld_b7c320, Island_b7c320, OpState_b7c320, OpManager_b7c320, OpDispatcher_b7c320, GetOpManager_b7c320, StepOperations, MarkForWrite, UnmarkForWrite, GetNextOp, SplitIsland, GetDispatcher, CanProcess, IsDone, ProcessOp, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, opType, island, lowBits, splitCheckState, highBits, splitLimit, unk00, unk04, unk30, unk120: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct OpState_b7c320;
struct OpManager_b7c320;

extern OpManager_b7c320* GetOpManager_b7c320();

// Simulation island carrying a two-bit split-check flag in byte 0x31.
struct Island_b7c320
{
    bool CanProcess();  // callee at 0xb7b970

    std::uint64_t unk00[6];             // 00
    std::uint8_t  unk30;                // 30
    std::uint8_t  lowBits : 2;          // 31:0..1
    std::uint8_t  splitCheckState : 2;  // 31:2..3
    std::uint8_t  highBits : 4;         // 31:4..7
};
static_assert(offsetof(Island_b7c320, unk30) == 0x30, "unk30 offset");

// Operation state populated by GetNextOp.
struct OpState_b7c320
{
    std::int32_t   opType;  // 00
    std::uint32_t  unk04;   // 04
    Island_b7c320* island;  // 08
};

// Virtual manager reporting whether the current operation type terminates the loop.
struct OpManager_b7c320
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual bool IsDone(std::int32_t a_opType);
};

// Virtual dispatcher executing a validated world operation.
struct OpDispatcher_b7c320
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void ProcessOp(OpState_b7c320* a_state, std::int32_t a_iteration);
};

// Physics world stepping queued simulation operations with island splitting.
class AhkpWorld_b7c320
{
public:
    void                 StepOperations();                   // compared: 0xb7c320
    void                 MarkForWrite();                     // callee at 0xb58b50
    void                 UnmarkForWrite();                   // callee at 0xb58b80
    void                 GetNextOp(OpState_b7c320* a_out);   // callee at 0xb58080
    void                 SplitIsland(Island_b7c320* a_isl);  // callee at 0xb608c0
    OpDispatcher_b7c320* GetDispatcher();                    // callee at 0xb58b00

    std::uint64_t unk00[36];   // 00
    std::uint32_t unk120;      // 120
    std::uint32_t splitLimit;  // 124
};
static_assert(offsetof(AhkpWorld_b7c320, splitLimit) == 0x124, "splitLimit offset");
