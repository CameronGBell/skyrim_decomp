// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// bhkConstraint::sub_140DEA070: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkConstraint, bhkConstraintContext, bhkConstraintOwner, bhkConstraintBody, bhkConstraintEntry, bhkConstraintOwnerTable, bhkConstraintOps, bhkConstraintData, bhkConstraintView, bhkConstraintBase, bhkConstraintTable, bhkConstraintHash, bhkConstraintCopyBase, reserved, table, clone, owner, body, key, value, next, capacity, end, buckets, scale, find, adjust, ops, first, second, getView, unknown, unknownTail, reservedTail, getData: GUESS(low)
#pragma once

struct bhkConstraintContext;
struct bhkConstraintOwner;

struct bhkConstraintBody
{
    unsigned char reserved[0x18];
    bhkConstraintOwner* owner;
};

struct bhkConstraintOwnerTable
{
    void (*reserved[23])();
    bhkConstraintOwner* (*clone)(bhkConstraintOwner*, bhkConstraintContext*);
};

struct bhkConstraintOwner
{
    bhkConstraintOwnerTable* table;
    unsigned char reserved[8];
    bhkConstraintBody* body;
};

struct bhkConstraintEntry
{
    bhkConstraintOwner* key;
    bhkConstraintOwner* value;
    bhkConstraintEntry* next;
};

extern "C" void bhkConstraintHash(unsigned&, bhkConstraintOwner*);

struct bhkConstraintContext
{
    unsigned char reserved[12];
    unsigned capacity;
    unsigned char unknown[8];
    bhkConstraintEntry* end;
    unsigned char unknownTail[8];
    bhkConstraintEntry* buckets;
    unsigned char reservedTail[0x38];
    float scale;

    bhkConstraintEntry* find(bhkConstraintOwner* key, unsigned hash) const
    {
        if (!buckets) {
            return nullptr;
        }
        auto entry = &buckets[hash & (capacity - 1)];
        if (!entry->next) {
            return nullptr;
        }
        do {
            if (entry->key == key) {
                return entry;
            }
            entry = entry->next;
        } while (entry != end);
        return nullptr;
    }
};

struct bhkConstraintData;
struct bhkConstraintOps
{
    void (*reserved)();
    void (*adjust)(bhkConstraintData*, unsigned, bhkConstraintContext*);
};

struct bhkConstraintBase
{
    bhkConstraintOps* ops;
};

struct bhkConstraintView
{
    unsigned char reserved[0x10];
};

struct bhkConstraintData : bhkConstraintBase, bhkConstraintView
{
    bhkConstraintBody* first;
    bhkConstraintBody* second;
};

class bhkConstraint;
struct bhkConstraintTable
{
    void (*reserved[47])();
    bhkConstraintView* (*getView)(bhkConstraint*, unsigned char&);
};

class bhkConstraint
{
    bhkConstraintTable* table;

    bhkConstraintData* getData()
    {
        unsigned char type;
        return static_cast<bhkConstraintData*>(table->getView(this, type));
    }

public:
    void sub_140DEA070(bhkConstraint* copy, bhkConstraintContext* context);
};

extern "C" void bhkConstraintCopyBase(bhkConstraint*, bhkConstraint*, bhkConstraintContext*);
