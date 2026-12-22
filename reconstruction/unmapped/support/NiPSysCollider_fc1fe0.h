// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiPSysCollider, NiPSysCollider::ProcessClone_140D28890: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysColliderModifier, NiPSysColliderObject, NiPSysColliderEntry, NiPSysColliderClones, NiPSysColliderChain, NiPSysColliderDispatch, NiPSysColliderHash, NiPSysColliderProcessBase, key, value, next, beforeBucketCount, bucketCount, beforeEnd, end, beforeBuckets, buckets, Find, slots, processClone, dispatch, modifier, object, chain: GUESS(low)
#pragma once

struct NiPSysColliderEntry
{
    void* key;
    void* value;
    NiPSysColliderEntry* next;
};

void NiPSysColliderHash(unsigned& hash, const void* key);

struct NiPSysColliderClones
{
    unsigned char beforeBucketCount[12];
    unsigned bucketCount;
    unsigned char beforeEnd[8];
    NiPSysColliderEntry* end;
    unsigned char beforeBuckets[8];
    NiPSysColliderEntry* buckets;

    template<class T>
    bool Find(T* key, T*& result) const
    {
        unsigned hash;
        NiPSysColliderHash(hash, key);
        if (buckets) {
            auto entry = &buckets[hash & (bucketCount - 1)];
            if (entry->next) {
                do {
                    if (entry->key == key) {
                        result = static_cast<T*>(entry->value);
                        return true;
                    }
                    entry = entry->next;
                } while (entry != end);
            }
        }
        return false;
    }
};

struct NiPSysColliderChain;
struct NiPSysColliderDispatch
{
    void* slots[29];
    void (*processClone)(NiPSysColliderChain*, NiPSysColliderClones&);
};

struct NiPSysColliderChain
{
    NiPSysColliderDispatch* dispatch;
};

struct NiPSysColliderModifier;
struct NiPSysColliderObject;

class NiPSysCollider
{
public:
    void ProcessClone_140D28890(NiPSysColliderClones& clones);

    unsigned char beforeBucketCount[0x18];
    NiPSysColliderModifier* modifier;
    unsigned char beforeBuckets[0x10];
    NiPSysColliderObject* object;
    NiPSysColliderChain* chain;
};

void NiPSysColliderProcessBase(NiPSysCollider*, NiPSysColliderClones&);
