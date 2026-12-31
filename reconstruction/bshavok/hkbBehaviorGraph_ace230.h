// Source exposure: mixed (the pinned image listing and its run-time type information; through hkLifoAllocator_ace230.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbBehaviorGraph: EXE_RTTI STANDIN; only what these functions need is declared
// NodeIndexMap, GraphNode, NodeInfo: GUESS(low) STANDIN; only what these functions need is declared
// GetWithDefault, FillMemory, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17, Unk18, Unk19, Unk1A, SetTime, unk10, cloneState, unk00, node, unk60, otherIndex, unk6C, numParents, firstParent, unk78, isGenerator, unk86, usesOtherIndex, unk8A, PropagateToParents, GetNodeTemplate, GetNodeInfo, nodeInfos, nodeToIndex, parents: GUESS(low); offsets and sizes are from the listing
// Functionacdfe0, a_generator, a_localTime, unk50, syncInfo, hkbGeneratorSyncInfo::localTime: GUESS(low)
// Adapted bodies: none
// hkbGeneratorSyncInfo: GUESS(low) STANDIN; declared again because bshavok/hkbGeneratorSyncInfo_adc6b0.h brings another hkbBehaviorGraph
// syncPoints, baseFrequency, playbackSpeed, numSyncPoints, isCyclic, isMirrored, isAdditive: OBSERVED; member names and offsets in the image's reflection data
// SyncMarker, id, time: GUESS(low); as in bshavok/hkbGeneratorSyncInfo_adc6b0.h
// SyncSpan, first, second, fraction, FindSpan, a_span: GUESS(low); as in bshavok/hkbGeneratorSyncInfo_adc6b0.h
// TimeOfSpan, Resolve, a_info, syncParent, unk7C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkLifoAllocator_ace230.h"

// Finds the index of a node in the lists of a graph.
class NodeIndexMap
{
public:
    std::uint64_t GetWithDefault(std::uint64_t a_key, std::uint64_t a_default) const;  // callee at 0xaa6960
};

void FillMemory(void* a_memory, std::int32_t a_value, std::int32_t a_numBytes);  // callee at 0xaa5f90

class GraphNode : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A(float a_time);  // 1A
    virtual void SetTime(float a_time);  // 1B

    std::uint8_t unk10[0x32];  // 10
    std::int8_t  cloneState;   // 42
};

// A place in the cycle of a generator that others can line up with.
struct SyncMarker
{
    std::int32_t id;    // 00
    float        time;  // 04
};

// Two neighbouring markers, by id, and how far a time lies between them.
struct SyncSpan
{
    std::int32_t first;     // 00
    std::int32_t second;    // 04
    float        fraction;  // 08
};

// What a generator reports about its cycle.
struct hkbGeneratorSyncInfo
{
    void FindSpan(float a_time, SyncSpan& a_span) const;        // callee at 0xadc520
    int  TimeOfSpan(const SyncSpan& a_span, float& a_time) const;  // callee at 0xadc8d0; guess: the time of this cycle that lies at a span

    SyncMarker  syncPoints[8];  // 00
    float       baseFrequency;  // 40
    float       localTime;      // 44
    float       playbackSpeed;  // 48
    std::int8_t numSyncPoints;  // 4C
    hkBool      isCyclic;       // 4D
    bool        isMirrored;     // 4E
    bool        isAdditive;     // 4F
};
static_assert(sizeof(hkbGeneratorSyncInfo) == 0x50, "hkbGeneratorSyncInfo size");

// What a graph keeps about one of its nodes.
struct NodeInfo
{
    hkbGeneratorSyncInfo syncInfo;  // 00
    std::uint8_t unk50[0x8];      // 50
    GraphNode*   node;            // 58
    std::uint8_t unk60[0x8];      // 60
    std::int32_t otherIndex;      // 68
    std::uint8_t unk6C[0x4];      // 6C
    std::int32_t numParents;      // 70
    std::int32_t firstParent;     // 74
    std::int32_t syncParent;      // 78
    std::uint8_t unk7C[0x9];      // 7C
    hkBool       isGenerator;     // 85
    std::uint8_t unk86[0x3];      // 86
    hkBool       usesOtherIndex;  // 89
    std::uint8_t unk8A[0x6];      // 8A
};
static_assert(sizeof(NodeInfo) == 0x90, "NodeInfo size");

class hkbBehaviorGraph
{
public:
    void       PropagateToParents(float a_time, const GraphNode* a_node);
    // guess: gives a generator a local time and moves the generators that lead to it along.
    void       Functionacdfe0(GraphNode* a_generator, float a_localTime);  // compared: 0xacdfe0
    GraphNode* GetNodeTemplate(GraphNode* a_node);  // callee at 0xace660
    // The running copy of a node is listed under the node that it was made of.
    NodeInfo& GetNodeInfo(GraphNode* a_node)
    {
        GraphNode* node = a_node;
        if (a_node->cloneState == 2) {
            node = GetNodeTemplate(a_node);
        }
        const std::int32_t index = static_cast<std::int32_t>(nodeToIndex->GetWithDefault(reinterpret_cast<std::uint64_t>(node), 0));
        NodeInfo*          info = &nodeInfos->_data[index];
        if (info->usesOtherIndex) {
            info = &nodeInfos->_data[info->otherIndex];
        }
        return *info;
    }

    // The entry that stands for another one.
    NodeInfo& Resolve(NodeInfo& a_info) const
    {
        return !a_info.usesOtherIndex ? a_info : nodeInfos->_data[a_info.otherIndex];
    }

    std::uint8_t           unk00[0x98];  // 00
    hkArray<NodeInfo>*     nodeInfos;    // 98
    NodeIndexMap*          nodeToIndex;  // A0
    hkArray<std::int32_t>* parents;      // A8
};
