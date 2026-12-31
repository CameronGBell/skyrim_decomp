// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbBlenderGenerator::update: CRASHLOGGER_PDB(59818@2026.10.24)
// HkbBlenderGenerator_b01990, HkBool_b01990, MonitorStream_b01990, TimerEvent_b01990, ActiveNodeInfo_b01990, NodeInfoArray_b01990, NodeMap_b01990, BehaviorGraph_b01990, Character_b01990, Context_b01990, g_monitorStreamSlot_b01990, g_timerBeginName_b01990, g_timerEndName_b01990, TlsGetValue, UpdateInternal, AddTimerEvent, GetWithDefault, GetTemplateNode, MarkNeedsSync, value, name, time, start, current, bufferEnd, capacity, syncFreq, localTime, syncMasterIndex, hasSyncMaster, data, activeNodes, nodeToIndexMap, needsSync, behaviorGraph, character, cloneState, unk00, unk40, unk48, unk6C, unk70, unk88, unk8A, unk8C, unkA8, unk128, unk12C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_index);

extern std::uint32_t g_monitorStreamSlot_b01990;  // data: 0x325a8e0
extern const char    g_timerBeginName_b01990[];   // data: 0x19e41d0
extern const char    g_timerEndName_b01990[];     // data: 0x19c09c0

// Timer event record appended to the thread monitor stream.
struct TimerEvent_b01990
{
    const char*   name;  // 00
    std::uint32_t time;  // 08
};

// Thread-local monitor stream recording profiler timestamps.
struct MonitorStream_b01990
{
    // Appends a timestamped marker when capacity permits.
    static inline void AddTimerEvent(const char* a_name)
    {
        auto* const stream = static_cast<MonitorStream_b01990*>(TlsGetValue(g_monitorStreamSlot_b01990));
        TimerEvent_b01990* const event = stream->current;
        if (event < stream->capacity) {
            event->name = a_name;
            // cycle counter: the timer event stores its low half
            event->time = static_cast<std::uint32_t>(__rdtsc());
            stream->current = event + 1;
        }
    }

    TimerEvent_b01990* start;      // 00
    TimerEvent_b01990* current;    // 08
    TimerEvent_b01990* bufferEnd;  // 10
    TimerEvent_b01990* capacity;   // 18
};

// Active node runtime record of size 0x90 storing sync timing state.
struct ActiveNodeInfo_b01990
{
    std::uint64_t unk00[8];         // 00
    float         syncFreq;         // 40
    float         localTime;        // 44
    std::uint64_t unk48[4];         // 48
    std::int32_t  syncMasterIndex;  // 68
    std::uint32_t unk6C;            // 6C
    std::uint64_t unk70[3];         // 70
    std::uint8_t  unk88;            // 88
    std::uint8_t  hasSyncMaster;    // 89
    std::uint16_t unk8A;            // 8A
    std::uint32_t unk8C;            // 8C
};
static_assert(sizeof(ActiveNodeInfo_b01990) == 0x90, "ActiveNodeInfo_b01990 size");
static_assert(offsetof(ActiveNodeInfo_b01990, syncFreq) == 0x40, "syncFreq offset");
static_assert(offsetof(ActiveNodeInfo_b01990, syncMasterIndex) == 0x68, "syncMasterIndex offset");
static_assert(offsetof(ActiveNodeInfo_b01990, hasSyncMaster) == 0x89, "hasSyncMaster offset");

// Wrapper holding pointer to the active node array.
struct NodeInfoArray_b01990
{
    ActiveNodeInfo_b01990* data;  // 00
};

// Pointer map from behavior node pointer to active node index.
struct NodeMap_b01990
{
    std::int32_t GetWithDefault(const void* a_key, std::int64_t a_default);  // callee at 0xaa6960
};

// Havok byte-sized boolean wrapper supporting boolean conversion and assignment.
struct HkBool_b01990
{
    // Converts stored byte state to a boolean value.
    operator bool() const { return value != 0; }

    // Stores a boolean flag as a byte.
    HkBool_b01990& operator=(bool a_flag)
    {
        value = static_cast<std::uint8_t>(a_flag);
        return *this;
    }

    std::uint8_t value;  // 00
};

// Behavior graph owning active node table, lookup map, and sync dirty flag.
struct BehaviorGraph_b01990
{
    const void* GetTemplateNode(const void* a_clone);  // callee at 0xace660

    // Records whether a resync pass is needed for this graph.
    void MarkNeedsSync(bool a_needed)
    {
        needsSync = static_cast<bool>(needsSync) | a_needed;
    }

    std::uint64_t         unk00[19];       // 00
    NodeInfoArray_b01990* activeNodes;     // 98
    NodeMap_b01990*       nodeToIndexMap;  // A0
    std::uint64_t         unkA8[16];       // A8
    std::uint32_t         unk128;          // 128
    std::uint16_t         unk12C;          // 12C
    HkBool_b01990         needsSync;       // 12E
};
static_assert(offsetof(BehaviorGraph_b01990, activeNodes) == 0x98, "activeNodes offset");
static_assert(offsetof(BehaviorGraph_b01990, needsSync) == 0x12E, "needsSync offset");

// Character referencing the active behavior graph.
struct Character_b01990
{
    std::uint64_t         unk00[11];      // 00
    BehaviorGraph_b01990* behaviorGraph;  // 58
};
static_assert(offsetof(Character_b01990, behaviorGraph) == 0x58, "behaviorGraph offset");

// Update context holding a pointer to the character.
struct Context_b01990
{
    Character_b01990* character;  // 00
};

// Blender generator advancing its local sync time and triggering resync when needed.
class HkbBlenderGenerator_b01990
{
public:
    void Update(const Context_b01990* a_ctx, float a_deltaTime);  // compared: 0xb01990
    bool UpdateInternal();                                        // callee at 0xb027f0

    std::uint64_t unk00[8];    // 00
    std::uint16_t unk40;       // 40
    std::uint8_t  cloneState;  // 42
};
static_assert(offsetof(HkbBlenderGenerator_b01990, cloneState) == 0x42, "cloneState offset");
