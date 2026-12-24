// Source exposure: mixed (the pinned image listing and its run-time type information), CrashLogger PDB names and layout.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kNone, kStarted, kMoving, kWaitingRepath, kStopped, kUnreachable, kUnk6, state: CRASHLOGGER_PDB(59818@2026.10.24)
// TargetedPathBase, TargetedPath, TargetRefPart, TargetRefsPart: GUESS(low) STANDIN; they stand for the image's CombatPath, CombatPathT,
// CombatPathDestinationRef and CombatPathDestinationRefs, declared with other members in CombatPathT_8ea590.h
// FindTargetLocationPart, FlankPart, FlightPart, StandardPart, MultiGoalPart, WeightedMultiGoalPart: GUESS(low) STANDIN; each stands for the request class named above it
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, CheckTarget, Repath, Update, TargetCheck, kNoResult, kTargetGone, kChecked: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// What every combat path shares.
class TargetedPathBase
{
public:
    enum class State : std::uint32_t
    {
        kNone = 0,
        kStarted = 1,
        kMoving = 2,
        kWaitingRepath = 3,
        kStopped = 4,
        kUnreachable = 5,
        kUnk6 = 6
    };

    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06

    void Repath();  // callee at 0x8da4d0
    void Update();  // callee at 0x8d9000

    std::uint8_t unk08[0xC];   // 08
    State        state;        // 14
    std::uint8_t unk18[0x20];  // 18
};
static_assert(offsetof(TargetedPathBase, state) == 0x14, "TargetedPathBase::state offset");
static_assert(sizeof(TargetedPathBase) == 0x38, "the size of CombatPath in the PDB");

enum class TargetCheck : std::uint32_t
{
    kNoResult = 0,
    kTargetGone = 1,
    kChecked = 2
};

// The part that follows one reference.
class TargetRefPart
{
public:
    TargetCheck CheckTarget(TargetedPathBase* a_path);  // callee at 0x8dbeb0

    std::uint64_t unk00;  // 00, its size is not known
};

// The part that follows one of several references.
class TargetRefsPart
{
public:
    TargetCheck CheckTarget(TargetedPathBase* a_path);  // callee at 0x8dc4d0

    std::uint64_t unk00;  // 00, its size is not known
};

// CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation, CombatPathingSearchPolicyStandard>
struct FindTargetLocationPart
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
};

// CombatPathRequestGeneric<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>
struct FlankPart
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
};

// CombatPathRequestFlight
struct FlightPart
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// CombatPathRequestStandard
struct StandardPart
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// CombatPathRequestMultiGoal
struct MultiGoalPart
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// CombatPathRequestWeightedMultiGoal
struct WeightedMultiGoalPart
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// A path made of what it asks for and where it leads.
template <class Request, class Destination>
class TargetedPath : public TargetedPathBase, public Request, public Destination
{
public:
    // Looks at the target again and moves on, or gives up when it is gone.
    void Slot06() override
    {
        switch (Destination::CheckTarget(this)) {
        case TargetCheck::kTargetGone:
            state = State::kUnreachable;
            break;
        case TargetCheck::kChecked:
            Repath();
            Update();
            break;
        default:
            break;
        }
    }
};
