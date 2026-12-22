// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiAVObject, NiAVObject::FindCollisionObjectRecursive: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObjectType, name, parent, g_NiAVObjectCollisionType, NiAVObjectCollision, NiAVObjectCastCollision, NiAVObjectHasType, NiAVObjectTypeOf, NiAVObjectNode, NiAVObjectAsNode, NiAVObjectEntry, object, depth, NiAVObjectQueue, NiAVObjectAllocator, NiAVObjectAllocator::~NiAVObjectAllocator, NiAVObjectResize, NiAVObjectQueueAllocator, NiAVObjectQueueAllocator::NiAVObjectQueueAllocator, NiAVObjectQueueAllocator::~NiAVObjectQueueAllocator, queue, NiAVObjectInsert, entries, capacity, count, collision, children, childCapacity, childCount, unknown00, unknown08, unknown14, unknown48, NiAVObjectSlot0, NiAVObjectSlot1: GUESS(low)
#pragma once

struct NiAVObjectType
{
    const char* name;
    const NiAVObjectType* parent;
};

extern const NiAVObjectType g_NiAVObjectCollisionType;

struct NiAVObjectCollision
{
    virtual void NiAVObjectSlot0();
    virtual void NiAVObjectSlot1();
    virtual const NiAVObjectType* NiAVObjectTypeOf() const;

    bool NiAVObjectHasType(const NiAVObjectType* wanted) const
    {
        for (auto* type = NiAVObjectTypeOf(); type; type = type->parent) {
            if (type == wanted) {
                return true;
            }
        }
        return false;
    }
};

class NiAVObject;
struct NiAVObjectNode;

struct NiAVObjectEntry
{
    NiAVObject* object;
    unsigned depth;
};

struct NiAVObjectQueue
{
    unsigned char unknown00[8];
    NiAVObjectEntry* entries;
    unsigned capacity;
    unsigned char unknown14[4];
    unsigned count;
};

struct NiAVObjectAllocator
{
// The temporary allocator restores base dispatch during normal and exceptional cleanup.
    virtual ~NiAVObjectAllocator() {}
    virtual bool NiAVObjectResize(unsigned size) const = 0;
};

struct NiAVObjectQueueAllocator : NiAVObjectAllocator
{
    explicit NiAVObjectQueueAllocator(NiAVObjectQueue& owner) : queue(&owner) {}
    bool NiAVObjectResize(unsigned size) const override;
    NiAVObjectQueue* queue;
};

bool NiAVObjectInsert(unsigned& count, const NiAVObjectAllocator& allocator,
                      NiAVObjectEntry* entries, unsigned capacity, unsigned index, unsigned stride);

class NiAVObject
{
public:
    virtual void NiAVObjectSlot0();
    virtual void NiAVObjectSlot1();
    virtual const NiAVObjectType* NiAVObjectTypeOf() const;
    virtual NiAVObjectNode* NiAVObjectAsNode();

    NiAVObjectCollision* FindCollisionObjectRecursive(NiAVObjectQueue& queue, unsigned limit, unsigned depth);

    unsigned char unknown08[0x38];
    NiAVObjectCollision* collision;
};

struct NiAVObjectNode : NiAVObject
{
    unsigned char unknown48[0xD0];
    NiAVObject** children;
    unsigned short childCapacity;
    unsigned short childCount;
};
