// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// InventoryChanges, InventoryChanges::SetUniqueID: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryChangesForm, InventoryChangesExtra, InventoryChangesEntry, InventoryChangesNode, InventoryChangesBucket, InventoryChangesSet, InventoryChangesVisitor, ~InventoryChangesVisitor, ~InventoryChangesSet, InventoryChangesNotify, InventoryChangesEvent, InventoryChangesEvents, InventoryChangesDispatch, InventoryChangesRead, InventoryChangesWrite, InventoryChangesHash, InventoryChangesGetEvents, InventoryChangesSend, InventoryChangesEnd, unk00, unk08, unk18, formID, entry, next, id, capacity, used, freeIndex, sentinel, buckets, contains, visit, forEachEntry, set, oldOwner, newOwner, item, oldID, newID, changed, entries, owner: GUESS(low)
#pragma once

struct InventoryChangesForm
{
    unsigned char unk00[0x14];
    unsigned formID;
};

struct InventoryChangesExtra;
struct InventoryChangesEntry;

struct InventoryChangesNode
{
    InventoryChangesEntry* entry;
    InventoryChangesNode* next;
};

struct InventoryChangesBucket
{
    unsigned short id;
    InventoryChangesBucket* next;
};

extern InventoryChangesBucket InventoryChangesEnd;
void InventoryChangesHash(unsigned* hash, unsigned short id);

struct InventoryChangesSet
{
    unsigned unk00;
    unsigned capacity = 0;
    unsigned used = 0;
    unsigned freeIndex = 0;
    InventoryChangesBucket* sentinel = &InventoryChangesEnd;
    void* unk18;
    InventoryChangesBucket* buckets = nullptr;

    ~InventoryChangesSet();

    bool contains(unsigned short id) const
    {
        unsigned hash;
        InventoryChangesHash(&hash, id);
        bool found = false;
        if (buckets) {
            auto bucket = &buckets[hash & (capacity - 1)];
            if (bucket->next) {
                do {
                    if (bucket->id == id) {
                        found = true;
                        break;
                    }
                    bucket = bucket->next;
                } while (bucket != sentinel);
            }
        }
        return found;
    }
};

struct InventoryChangesVisitor
{
    virtual ~InventoryChangesVisitor() = default;
    virtual unsigned visit(InventoryChangesEntry* entry);
    void* unk08;
    InventoryChangesSet set;
};

struct InventoryChangesEvent
{
    unsigned oldOwner;
    unsigned newOwner;
    unsigned item;
    unsigned short oldID;
    unsigned short newID;
};

struct InventoryChangesDispatch
{
    void* unk00;
};

struct InventoryChangesEvents
{
    unsigned char unk00[0x10D8];
    InventoryChangesDispatch changed;
};

void InventoryChangesRead(InventoryChangesExtra*, unsigned short*, unsigned*);
void InventoryChangesWrite(InventoryChangesExtra*, unsigned short, unsigned);
InventoryChangesEvents* InventoryChangesGetEvents();
void InventoryChangesSend(InventoryChangesDispatch*, const InventoryChangesEvent*);

// Partial view of the entry list and its owning form.
class InventoryChanges
{
public:
    void SetUniqueID(InventoryChangesExtra* extra, InventoryChangesForm* previous, InventoryChangesForm* item);

    void forEachEntry(InventoryChangesVisitor& visitor)
    {
        auto node = entries;
        unsigned result;
        do {
            if (!node || !node->entry) {
                return;
            }
            auto entry = node->entry;
            node = node->next;
            result = visitor.visit(entry);
        } while (result == 1);
    }

    InventoryChangesNode* entries;
    InventoryChangesForm* owner;
};
