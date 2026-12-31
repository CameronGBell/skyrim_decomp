// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts, community declarations and sibling sources through hkReferencedObject_aac9a0.h and Agent3FuncsIntern_c31020.h).
// Code origin: original reconstruction from the pinned image listing. Callback declarations follow hkpCollisionDispatcher_c7b460.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// hkpContactMgrFactory: EXE_RTTI
// hkpCollisionDispatcher: EXE_RTTI STANDIN; only what these functions need is declared
// contactMgrFactory, shapeInheritance, defaultCollisionAgent, hasAlternateType, agent2Func, numAgent3Types, agent3Func: CRASHLOGGER_PDB(59818@2026.10.24)
// collisionAgentRegistered, agent3Registered, midphaseAgent3Registered, checkEnabled, debugAgent2Table, debugAgent2TablePred, debugAgent3Table, debugAgent3TablePred: CRASHLOGGER_PDB(59818@2026.10.24)
// AgentFuncs, createFunc, getPenetrationsFunc, getClosestPointFunc, linearCastFunc, isFlipped, isPredictive, DebugEntry, symmetric: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCdBody, hkpCollisionAgent, hkpContactMgr, hkpCdBodyPairCollector, hkpCdPointCollector, hkpCollisionInput, hkpLinearCastCollisionInput: CRASHLOGGER_PDB(59818@2026.10.24)
// Agent3FuncsIntern_c31020: declared and labelled in Agent3FuncsIntern_c31020.h
// CreateFunc, GetPenetrationsFunc, GetClosestPointFunc, LinearCastFunc: GUESS(low); aliases as in hkpCollisionDispatcher_c7b460.h
// Functionb34e40, Initialize_b36280, a_default, a_factory, Agent3Entry, i, j, unk78, unk84, unk218, unk14B4, unk26E0: GUESS(low); only fields the functions use are modelled
// numAgent2Types, agent2Types, agent2TypesPred, agent3Types, agent3TypesPred, DebugEntry::priority: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk01, unk2A4, Functionb3ca60: GUESS(low)
// hkBool: declared and labelled in hkBool.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"
#include "hkReferencedObject_aac9a0.h"
#include "Agent3FuncsIntern_c31020.h"

struct hkpCdBody;
class hkpCollisionAgent;
class hkpContactMgr;
class hkpCdBodyPairCollector;
class hkpCdPointCollector;
struct hkpCollisionInput;
struct hkpLinearCastCollisionInput;

class hkpContactMgrFactory : public hkReferencedObject
{
};

class hkpCollisionDispatcher : public hkReferencedObject
{
public:
    // The entry points of one collision agent.
    struct AgentFuncs
    {
        using CreateFunc = hkpCollisionAgent* (*)(const hkpCdBody&, const hkpCdBody&, const hkpCollisionInput&, hkpContactMgr*);
        using GetPenetrationsFunc = void (*)(const hkpCdBody&, const hkpCdBody&, const hkpCollisionInput&, hkpCdBodyPairCollector&);
        using GetClosestPointFunc = void (*)(const hkpCdBody&, const hkpCdBody&, const hkpCollisionInput&, hkpCdPointCollector&);
        using LinearCastFunc = void (*)(const hkpCdBody&, const hkpCdBody&, const hkpLinearCastCollisionInput&, hkpCdPointCollector&, hkpCdPointCollector*);

        // A new agent dispatches directly, without prediction.
        AgentFuncs() : isFlipped(false), isPredictive(false) {}

        CreateFunc          createFunc;           // 00
        GetPenetrationsFunc getPenetrationsFunc;  // 08
        GetClosestPointFunc getClosestPointFunc;  // 10
        LinearCastFunc      linearCastFunc;       // 18
        hkBool              isFlipped;            // 20
        hkBool              isPredictive;         // 21
    };
    static_assert(sizeof(AgentFuncs) == 0x28, "AgentFuncs size");

    // The dispatcher's table adds a symmetry field after the common callbacks.
    struct Agent3Entry : Agent3FuncsIntern_c31020
    {
        std::uint8_t unk78[8];   // 78
        std::int32_t symmetric;  // 80
        std::uint8_t unk84[12];  // 84
    };
    static_assert(sizeof(Agent3Entry) == 0x90, "Agent3Entry size");

    // What the debug table records for one pair of shape types.
    struct DebugEntry
    {
        std::uint8_t unk00;     // 00
        std::uint8_t unk01;     // 01
        std::uint8_t priority;  // 02
    };
    static_assert(sizeof(DebugEntry) == 3, "DebugEntry size");

    hkpCollisionDispatcher(AgentFuncs::CreateFunc a_default, hkpContactMgrFactory* a_factory);
    void Initialize_b36280();  // compared: 0xb36280
    void Functionb3ca60();     // callee at 0xb3ca60
    ~hkpCollisionDispatcher() override;
    void Functionb34e40();  // callee at 0xb34e40

    AgentFuncs::CreateFunc defaultCollisionAgent;      // 0010
    hkpContactMgrFactory*  contactMgrFactory[8][8];    // 0018
    std::uint8_t           unk218[8];                  // 0218
    std::uint32_t          hasAlternateType[32];       // 0220
    std::int32_t           numAgent2Types;             // 02A0
    std::uint8_t           unk2A4[0xC];                // 02A4
    std::uint8_t           agent2Types[32][32];        // 02B0
    std::uint8_t           agent2TypesPred[32][32];    // 06B0
    AgentFuncs             agent2Func[64];             // 0AB0
    std::int32_t           numAgent3Types;             // 14B0
    std::uint8_t           unk14B4[0xC];               // 14B4
    std::uint8_t           agent3Types[32][32];        // 14C0
    std::uint8_t           agent3TypesPred[32][32];    // 18C0
    Agent3Entry            agent3Func[18];             // 1CC0
    std::uint8_t           unk26E0[0x270];             // 26E0
    hkBool                 collisionAgentRegistered;  // 2950
    hkBool                 agent3Registered;           // 2951
    hkBool                 midphaseAgent3Registered;   // 2952
    hkBool                 checkEnabled;               // 2953
    hkArray<std::uint64_t> shapeInheritance;           // 2958
    // The code stores four pointers here. The generated layout shows inline tables.
    DebugEntry*            debugAgent2Table;           // 2968
    DebugEntry*            debugAgent2TablePred;       // 2970
    DebugEntry*            debugAgent3Table;           // 2978
    DebugEntry*            debugAgent3TablePred;       // 2980
};
static_assert(offsetof(hkpCollisionDispatcher, agent3Func) == 0x1CC0, "agent3Func offset");
static_assert(offsetof(hkpCollisionDispatcher, shapeInheritance) == 0x2958, "shapeInheritance offset");
