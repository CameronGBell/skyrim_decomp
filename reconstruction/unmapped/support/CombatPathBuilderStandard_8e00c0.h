// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CombatPathBuilderStandard::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatPathBuilderStandard, CombatPathBuilderStandardBase, CombatPathBuilderStandardValue, CombatPathBuilderStandardPath, CombatPathBuilderStandardSource, CombatPathBuilderStandardSlot, CombatPathBuilderStandardQuery, CombatPathBuilderStandardQueryTable, CombatPathBuilderStandardManager, CombatPathBuilderStandardService, CombatPathBuilderStandardX, CombatPathBuilderStandardY, CombatPathBuilderStandardZ, CombatPathBuilderStandardSet, CombatPathBuilderStandardCopy, reserved, source, references, path, setSource, measure, table, query, x, y, z, distance, slots, ~CombatPathBuilderStandard, ~CombatPathBuilderStandardValue, ~CombatPathBuilderStandardBase, ~CombatPathBuilderStandardSlot, ~CombatPathBuilderStandardSource, ~CombatPathBuilderStandardPath: GUESS(low)
#pragma once

#include <intrin.h>

struct CombatPathBuilderStandardValue
{
    explicit CombatPathBuilderStandardValue(float);
    virtual ~CombatPathBuilderStandardValue();
    unsigned char reserved[0x10];
};

inline CombatPathBuilderStandardValue::~CombatPathBuilderStandardValue() = default;

struct CombatPathBuilderStandardPath
{
    CombatPathBuilderStandardPath();
    ~CombatPathBuilderStandardPath();
    unsigned char reserved[0x30];
};

struct CombatPathBuilderStandardSource
{
    virtual ~CombatPathBuilderStandardSource();
    long references;
    unsigned char reserved[0x4c];
    CombatPathBuilderStandardPath path;
};

struct CombatPathBuilderStandardSlot
{
    CombatPathBuilderStandardSlot();
    ~CombatPathBuilderStandardSlot();
    CombatPathBuilderStandardSource* source;
    unsigned char reserved[0x80];

    void setSource(CombatPathBuilderStandardSource* replacement)
    {
        auto previous = source;
        if (replacement == previous) {
            return;
        }
        if (replacement) {
// Retain the shared source before replacing the slot.
            _InterlockedIncrement(&replacement->references);
        }
        source = replacement;
// Destroy the previous source when its last reference is released.
        if (previous && _InterlockedExchangeAdd(&previous->references, -1) == 1) {
            delete previous;
        }
    }
};

struct CombatPathBuilderStandardQuery;
struct CombatPathBuilderStandardQueryTable
{
    void (*reserved[9])();
    float (*measure)(CombatPathBuilderStandardQuery*, CombatPathBuilderStandardPath*);
};

struct CombatPathBuilderStandardQuery
{
    CombatPathBuilderStandardQueryTable* table;
};

struct CombatPathBuilderStandardManager
{
    unsigned char reserved[0x18];
    CombatPathBuilderStandardQuery query;
};

extern "C" {
    extern CombatPathBuilderStandardManager* CombatPathBuilderStandardService;
    extern float CombatPathBuilderStandardX;
    extern float CombatPathBuilderStandardY;
    extern float CombatPathBuilderStandardZ;
}

void CombatPathBuilderStandardSet(CombatPathBuilderStandardPath*, const CombatPathBuilderStandardValue&);
void CombatPathBuilderStandardCopy(CombatPathBuilderStandardPath*, const CombatPathBuilderStandardPath*);

struct CombatPathBuilderStandardBase
{
    CombatPathBuilderStandardBase();
    virtual ~CombatPathBuilderStandardBase();
    CombatPathBuilderStandardSource* source;
    unsigned char reserved[0x40];
};

class CombatPathBuilderStandard : public CombatPathBuilderStandardBase
{
    CombatPathBuilderStandardPath path;
    float x;
    float y;
    float z;
    float distance;
    CombatPathBuilderStandardSlot slots[2];

public:
    CombatPathBuilderStandard();
    ~CombatPathBuilderStandard() override;
};
