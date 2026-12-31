// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (pinned image listing; CrashLogger PDB names and the community hkReferencedObject declaration).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkRefVariant, hkRefVariant::getClass: CRASHLOGGER_PDB(59818@2026.10.24)
// hkRefVariantDispatch, g_hkRefVariantDispatch, object: GUESS(low)
// unk00, unk08, unk10, unk18, VirtualCall20: GUESS(low)
// a_object, a_other: GUESS(low)
// hkReferencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>

class hkReferencedObject;

// Stand-in type for the object behind the global; only the order of its virtual table is known.
class hkRefVariantDispatch
{
public:
    virtual void* unk00() = 0;                              // 00
    virtual void* unk08() = 0;                              // 08
    virtual void* unk10() = 0;                              // 10
    virtual void* unk18() = 0;                              // 18
    virtual void* VirtualCall20(void* a_object) = 0;        // 20
};

extern hkRefVariantDispatch* g_hkRefVariantDispatch;

class hkRefVariant
{
public:
    hkRefVariant(hkReferencedObject* a_object);
    hkRefVariant(const hkRefVariant& a_other);
    hkRefVariant& operator=(const hkRefVariant&) = delete;
    ~hkRefVariant();

    void* getClass();

    hkReferencedObject* object;  // 00
};
static_assert(sizeof(hkRefVariant) == 0x8, "hkRefVariant size");
static_assert(offsetof(hkRefVariant, object) == 0x0, "hkRefVariant::object offset");
