// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MiddleHighProcessData, MiddleHighProcessData::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// MiddleHighHeap, initialize, reserveBytes, g_middleHighHeap, g_middleHighHeapState, g_middleHighInvalidHandle, g_middleHighX, g_middleHighY, g_middleHighZ, MiddleHighStorage, data, capacity, MiddleHighAllocator, resize, MiddleHighAdapter, storage, MiddleHighLength, reserve, size, MiddleHighArray, MiddleHighLists, first, second, third, current, active, MiddleHighState, reset, stateData, MiddleHighPoint, x, y, z, MiddleHighReference, object, MiddleHighPair, operator new, MiddleHighGroup, owner, items, MiddleHighGroups, MiddleHighFlags, fields, operator[], MiddleHighAction, MiddleHighTarget, MiddleHighEvent, MiddleHighItem, MiddleHighNode, MiddleHighEffect, MiddleHighTask, MiddleHighAnimation, MiddleHighPath, MiddleHighRequest, MiddleHighResult, lists, state, actions, target, context, points, handle, flags, event, slots, node, objects, pair, related, effect, groups, tasks, source, destination, index, times, minimum, sourceHandle, animation, destinationHandle, path, request, result, pending, interval, values, duration, offsets, scale, blend, parent, child, indices, links, status, selected, mode, keys, options, attachments, pendingRequest, pendingResult, linksToGroups, group, entries: GUESS(low)
#pragma once

#include <cstddef>
#include <cfloat>
#include <new>

struct MiddleHighHeap
{
    void initialize(unsigned& state);
    void* reserveBytes(std::size_t bytes, unsigned alignment, bool aligned);
};
extern MiddleHighHeap g_middleHighHeap;
extern unsigned g_middleHighHeapState;
extern unsigned g_middleHighInvalidHandle;
extern float g_middleHighX;
extern float g_middleHighY;
extern float g_middleHighZ;

struct MiddleHighStorage
{
    MiddleHighStorage();
    ~MiddleHighStorage();
    void* data;
    unsigned capacity;
};

struct MiddleHighAllocator
{
    virtual bool resize(unsigned count) const;
    virtual ~MiddleHighAllocator();
};

inline MiddleHighAllocator::~MiddleHighAllocator() = default;

struct MiddleHighAdapter : MiddleHighAllocator
{
    explicit MiddleHighAdapter(MiddleHighStorage* owner) : storage(owner) {}
    bool resize(unsigned count) const override;
    MiddleHighStorage* storage;
};

struct MiddleHighLength
{
    MiddleHighLength();
    ~MiddleHighLength();
    bool reserve(const MiddleHighAllocator& allocator, unsigned count, unsigned stride);
    unsigned size;
};

template<class T>
struct MiddleHighArray : MiddleHighStorage, MiddleHighLength
{
    ~MiddleHighArray();
};

struct MiddleHighLists
{
    MiddleHighArray<void*> first;
    MiddleHighArray<void*> second;
    MiddleHighArray<void*> third;
    void* current = nullptr;
    bool active = false;
    ~MiddleHighLists();
};

struct MiddleHighState
{
    MiddleHighState();
    ~MiddleHighState();
    void reset();
    unsigned char stateData[0x30];
};

struct MiddleHighPoint
{
    float x = g_middleHighX;
    float y = g_middleHighY;
    float z = g_middleHighZ;
};

template<class T>
struct MiddleHighReference
{
    T* object = nullptr;
    ~MiddleHighReference();
};

struct MiddleHighPair
{
    static void* operator new(std::size_t bytes)
    {
        if (g_middleHighHeapState != 2) {
            g_middleHighHeap.initialize(g_middleHighHeapState);
        }
        return g_middleHighHeap.reserveBytes(bytes, 0, false);
    }

    MiddleHighPair() : first(nullptr), second(nullptr) {}
    void* first;
    void* second;
};

struct MiddleHighGroup
{
    void* owner;
    MiddleHighArray<void*> items;
};

struct MiddleHighGroups : MiddleHighStorage, MiddleHighLength
{
    explicit MiddleHighGroups(unsigned count)
    {
        size = 0;
        if (reserve(MiddleHighAdapter(this), count, sizeof(MiddleHighGroup))) {
            auto* groups = static_cast<MiddleHighGroup*>(data);
            for (unsigned i = 0; i < count; ++i) {
                new (groups + i) MiddleHighGroup;
            }
            size = count;
        }
    }

    MiddleHighGroup& operator[](unsigned index)
    {
        auto* groups = static_cast<MiddleHighGroup*>(data);
        return groups[index];
    }

    ~MiddleHighGroups();
};

struct MiddleHighFlags
{
    void* entries[4]{nullptr, nullptr, nullptr, nullptr};
    ~MiddleHighFlags();
};

struct MiddleHighAction;
struct MiddleHighTarget;
struct MiddleHighEvent;
struct MiddleHighItem;
struct MiddleHighNode;
struct MiddleHighEffect;
struct MiddleHighTask;
struct MiddleHighAnimation;
struct MiddleHighPath;
struct MiddleHighRequest;
struct MiddleHighResult;

class MiddleHighProcessData
{
public:
    MiddleHighProcessData();

private:
    MiddleHighLists lists;
    MiddleHighState state;
    MiddleHighArray<MiddleHighAction> actions;
    MiddleHighReference<MiddleHighTarget> target;
    void* context = nullptr;
    MiddleHighPoint points[5];
    unsigned handle = g_middleHighInvalidHandle;
    unsigned flags = 0;
    MiddleHighReference<MiddleHighEvent> event;
    MiddleHighArray<MiddleHighItem> items;
    void* slots[6];
    void* objects[6]{nullptr, nullptr, nullptr, nullptr, nullptr, nullptr};
    MiddleHighReference<MiddleHighNode> node;
    void* attachments[4]{nullptr, nullptr, nullptr, nullptr};
    MiddleHighPair* pair = new MiddleHighPair;
    MiddleHighReference<MiddleHighEffect> effect;
    void* related = nullptr;
    MiddleHighGroups groups{5};
    MiddleHighArray<MiddleHighTask> tasks;
    void* source = nullptr;
    MiddleHighReference<MiddleHighAnimation> destination;
    short index[2]{-1, -1};
    float times[2]{0.0f, 0.0f};
    float minimum = -FLT_MAX;
    unsigned sourceHandle = g_middleHighInvalidHandle;
    void* animation = nullptr;
    unsigned destinationHandle = g_middleHighInvalidHandle;
    void* path = nullptr;
    void* request = nullptr;
    MiddleHighReference<MiddleHighPath> result;
    void* pending[3]{nullptr, nullptr, nullptr};
    MiddleHighReference<MiddleHighRequest> pendingRequest;
    MiddleHighReference<MiddleHighResult> pendingResult;
    void* linksToGroups[2]{nullptr, nullptr};
    MiddleHighReference<MiddleHighGroup> group;
    MiddleHighFlags options;
    float interval = -1.0f;
    float values[8]{0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f};
    float duration = -1.0f;
    float offsets[2]{0.0f, 0.0f};
    float scale = 1.0f;
    float blend = 0.0f;
    void* parent = nullptr;
    void* child = nullptr;
    short indices[6]{-1, -1, -1, -1, -1, -1};
    void* links[2]{nullptr, nullptr};
    unsigned status = 0;
    short selected[2]{-1, -1};
    unsigned short mode = 2;
    unsigned short keys[3];
    bool fields[35]{
        true, false, false, false, false, false, false, false, false, false,
        false, false, false, false, false, false, false, false, false, false,
        false, false, false, false, false, false, false, false, false, false,
        true, false, false, false, false
    };
};
static_assert(sizeof(MiddleHighProcessData) == 0x338, "Process data size");
