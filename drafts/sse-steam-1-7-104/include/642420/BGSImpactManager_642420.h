// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the executable's run-time type information; the pinned image listing; through bscore/BSTEventSink.h, bscore/BSTSingletonSDM.h and bscore/MemoryManagerExterns.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSImpactManager, BGSFootstepEvent, BGSCombatImpactEvent, BGSCollisionSoundEvent, BGSImpactManager::ProcessEvent, BGSMaterialType, BGSMaterialType::GetMaterialType, MATERIAL_ID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the body here reads the heap and its init state from the externs
// MemoryManager, MemoryManager::Allocate, MemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24); sizeof(BGSImpactManager) == 0x58 from the same layouts
// BGSCollisionSoundEvent::firstMaterial, BGSCollisionSoundEvent::secondMaterial, MaterialPair, MaterialPair::first, MaterialPair::second, MaterialPair::Matches, CollisionSoundRecord, CollisionSoundRecord::materials, CollisionSoundRecord::time, CollisionSoundList642420, CollisionSoundList642420::Node, CollisionSoundList642420::Node::nextNode, CollisionSoundList642420::Node::prevNode, CollisionSoundList642420::Node::value, CollisionSoundList642420::head, CollisionSoundList642420::begin, CollisionSoundList642420::end, CollisionSoundList642420::FindIf, CollisionSoundList642420::PushBack, CollisionSoundList642420::AllocateNode, BGSImpactManager::recentCollisionSounds, BGSImpactManager::unk28, PlayCollisionSound6441d0, g_counterValue3275610, g_collisionSoundDelay20b56f8: GUESS(low)
// g_memoryManager, g_memoryManagerState: from bscore/MemoryManagerExterns.h, labelled there; BSTEventSink, BSTEventSource, BSEventNotifyControl: from bscore/BSTEventSink.h, labelled there; BSTSingletonSDM, BSTSingletonSDMOpStaticBuffer: from bscore/BSTSingletonSDM.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bscore/BSTEventSink.h"
#include "../../../../reconstruction/bscore/BSTSingletonSDM.h"
#include "../../../../reconstruction/bscore/MemoryManagerExterns.h"

// The engine heap; Allocate and EnsureInit are out of unit.
class MemoryManager
{
public:
    static MemoryManager& GetSingleton()
    {
        if (g_memoryManagerState != 2) {
            g_memoryManager.EnsureInit(&g_memoryManagerState);
        }
        return g_memoryManager;
    }

    void  EnsureInit(std::uint32_t* state);
    void* Allocate(std::size_t size, std::int32_t alignment, bool alignmentRequired);
};

enum class MATERIAL_ID : std::uint32_t
{
};

class BGSMaterialType
{
public:
    static BGSMaterialType* GetMaterialType(MATERIAL_ID materialID);
};

struct BGSFootstepEvent;
struct BGSCombatImpactEvent;

struct BGSCollisionSoundEvent
{
    // 00
    MATERIAL_ID firstMaterial;
    // 04
    MATERIAL_ID secondMaterial;
};

// Plays the sound one material makes against the other; true when one was played (a unit of its own).
bool PlayCollisionSound6441d0(BGSMaterialType* material, BGSMaterialType* other, const BGSCollisionSoundEvent* event);

// The game's frame counter and the number of frames before a material pair may sound again.
extern std::uint32_t g_counterValue3275610;
extern std::uint32_t g_collisionSoundDelay20b56f8;

struct MaterialPair
{
    // The same two materials in either order.
    bool Matches(const MaterialPair& other) const
    {
        return (first == other.first && second == other.second) || (first == other.second && second == other.first);
    }

    // 00
    MATERIAL_ID first;
    // 04
    MATERIAL_ID second;
};

struct CollisionSoundRecord
{
    // 00
    MaterialPair  materials;
    // 08
    std::uint32_t time;
};

// A circular list whose head node is made on the first insertion.
class CollisionSoundList642420
{
public:
    struct Node
    {
        // 00
        Node*                nextNode;
        // 08
        Node*                prevNode;
        // 10
        CollisionSoundRecord value;
    };
    static_assert(sizeof(Node) == 0x20, "node size from the allocation size");

    Node* begin() const { return head ? head->nextNode : nullptr; }
    Node* end() const { return head; }

    // The first node whose value satisfies the predicate, or end().
    template <class Pred>
    Node* FindIf(Pred pred) const
    {
        Node* it = begin();
        Node* found = end();
        while (it != end() && found == end()) {
            if (pred(it->value)) {
                found = it;
            }
            it = it->nextNode;
        }
        return found;
    }

    void PushBack(const CollisionSoundRecord& value)
    {
        if (!head) {
            head = AllocateNode();
            if (head) {
                head->nextNode = head;
                head->prevNode = head;
            }
        }
        if (head) {
            if (Node* node = AllocateNode()) {
                node->value = value;
                node->nextNode = head;
                node->prevNode = head->prevNode;
                head->prevNode->nextNode = node;
                head->prevNode = node;
            }
        }
    }

    // 00
    Node* head;

private:
    static Node* AllocateNode() { return static_cast<Node*>(MemoryManager::GetSingleton().Allocate(sizeof(Node), 0, false)); }
};

class BGSImpactManager :
    public BSTEventSink<BGSFootstepEvent>,
    public BSTEventSink<BGSCombatImpactEvent>,
    public BSTEventSink<BGSCollisionSoundEvent>,
    public BSTSingletonSDM<BGSImpactManager, BSTSingletonSDMOpStaticBuffer>
{
public:
    BSEventNotifyControl ProcessEvent(const BGSFootstepEvent* event, BSTEventSource<BGSFootstepEvent>* source) override;
    BSEventNotifyControl ProcessEvent(const BGSCombatImpactEvent* event, BSTEventSource<BGSCombatImpactEvent>* source) override;
    BSEventNotifyControl ProcessEvent(const BGSCollisionSoundEvent* event, BSTEventSource<BGSCollisionSoundEvent>* source) override;

    // 20
    CollisionSoundList642420 recentCollisionSounds;
    // 28
    std::uint8_t             unk28[0x30];
};
static_assert(offsetof(BGSImpactManager, recentCollisionSounds) == 0x20, "list offset");
static_assert(sizeof(BGSImpactManager) == 0x58, "CrashLogger size");
