// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AStarSearch, the forward-declared BSFastNavmeshTriLocation and BSFastNavmeshEdgeHandle, CombatNavmeshSearchT, CombatPathingGoalPolicyRetreat, CombatPathingSearchPolicyStandard: EXE_RTTI STANDIN; class names as the image's type descriptors give them; the base CombatNavmeshSearch between AStarSearch and CombatNavmeshSearchT is left out, and its storage and members are then declared on CombatNavmeshSearchT here
// Node888b90, Node888b90::owner, Node888b90::index, Node888b90::unk0A, Node888b90::unk0C, Node888b90::position, NavmeshOwner888b90, GetID, Slot00: GUESS(low)
// AStarSearch::AddNode_4e9880, AStarSearch::unk08, AStarSearch::unk10, AStarSearch::unk18, AStarSearch::unk20, AStarSearch::unk28, AStarSearch::unk30, AStarSearch::unk38, AStarSearch::unk40, AStarSearch::unk48, AStarSearch::unk70, AStarSearch::unk128, AStarSearch::unk130, AStarSearch::unk138, AStarSearch::unk150, Slot01, Slot02, a_id, a_node, a_cost, a_estimate: GUESS(low); offsets from the class's destructor at 0x4e91f0
// CombatNavmeshSearchT::Slot03, CombatNavmeshSearchT::unk158, CombatNavmeshSearchT::unk1E8, CombatPathingGoalPolicyRetreat::Estimate, sphere: GUESS(low)
// Function8ee680, Sphere8ee680, Position8ee680: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_8ee680.h"

class CombatPathingSearchPolicyStandard;
struct BSFastNavmeshTriLocation;
struct BSFastNavmeshEdgeHandle;

class NavmeshOwner888b90
{
public:
    virtual void Slot00();
    virtual std::uint32_t GetID();  // 01
};

// A triangle of a navmesh and a point on it.
struct Node888b90
{
    NavmeshOwner888b90* owner;  // 00
    std::uint16_t index;        // 08
    std::uint16_t unk0A;        // 0A
    std::uint32_t unk0C;        // 0C
    float position[3];          // 10
};
static_assert(offsetof(Node888b90, index) == 0x08, "index offset");
static_assert(offsetof(Node888b90, position) == 0x10, "position offset");

// The merged skyrim_shared/pathfinding headers NavMeshSearchFitSphere_4ebed0.h, NavMeshSearchClosePoint_4e96f0.h and
// NavMeshSearchFlee_4eddb0.h declare this class with its destructor only. They lack Slot01, Slot02, AddNode_4e9880 and
// unk128, all needed here: Slot03 follows those slots, adds a node and keeps the first one in unk128.
template <class, class, int>
class AStarSearch
{
public:
    virtual ~AStarSearch();      // 00
    virtual void Slot01() = 0;   // 01
    virtual void Slot02() = 0;   // 02

    // Adds a node, or improves the one already stored under the identifier.
    void* AddNode_4e9880(std::uint64_t a_id, const Node888b90* a_node, float a_cost, float a_estimate);  // callee at 0x4e9880

    void* unk08;              // 08
    void* unk10;              // 10
    void* unk18;              // 18
    std::uint64_t unk20;      // 20
    void* unk28;              // 28
    void* unk30;              // 30
    std::uint32_t unk38;      // 38
    std::uint64_t unk40;      // 40
    std::uint64_t unk48[5];   // 48
    std::uint64_t unk70[23];  // 70
    void* unk128;             // 128
    std::int32_t unk130;      // 130
    std::uint64_t unk138[3];  // 138
    std::uint32_t unk150;     // 150
};
static_assert(sizeof(AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>) == 0x158, "AStarSearch size");

template <class GoalPolicy, class SearchPolicy>
class CombatNavmeshSearchT : public AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>
{
public:
    // Adds a start node to the search and keeps the first one added.
    virtual void Slot03(const Node888b90* a_node, float a_cost);  // 03

    std::uint64_t unk158[18];  // 158
    GoalPolicy unk1E8;         // 1E8
};

// The policy starts with the sphere to get away from.
class CombatPathingGoalPolicyRetreat
{
public:
    // The estimated cost from a node to the goal.
    float Estimate(const Node888b90* a_node) const
    {
        // Position8ee680 is the merged view of the same node; it declares only the point.
        return Function8ee680(&sphere, reinterpret_cast<const Position8ee680*>(a_node));
    }

    Sphere8ee680 sphere;  // 00
};
static_assert(sizeof(CombatPathingGoalPolicyRetreat) == 0x10, "CombatPathingGoalPolicyRetreat size");

// compared: 0x888b90, CombatNavmeshSearchT<CombatPathingGoalPolicyRetreat, CombatPathingSearchPolicyStandard>::Slot03
