// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; F4 sibling).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSHandleRefObject.h
// TESForm, TESObject, TESObjectREFR, TESObjectCELL: EXE_RTTI STANDIN; only what these functions need is declared
// ReferencePtr, FindVisit, FindVisitRef, ReferenceEntries, ReferenceFinder2db280: GUESS(low) STANDIN; only what these functions need is declared
// BSHandleRefObject::DecRefCount, TESObjectCELL::references: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::EnterReferenceListLock, TESObjectCELL::ExitReferenceListLock: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, Release, object, found, base, loaded, visit, Walk2dba60, FindReference, unk00: GUESS(low); offsets and sizes are from the listing
// LookupByEditorID: CRASHLOGGER_PDB(59818@2026.10.24)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_8_f4.cpp:941 resembles BSHandleRefObject::DecRefCount (found by the origin check after drafting; not opened; CC0-1.0); BSHandleRefObject is in the included skyrim_shared/refs/BSHandleRefObject.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_a_f4.cpp:533 resembles ReferencePtr::~ReferencePtr (found by the origin check after drafting; not opened; CC0-1.0)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include "../refs/BSHandleRefObject.h"

class TESForm
{
public:
    virtual ~TESForm();
    static TESForm* LookupByEditorID(const char* a_editorId);  // callee at 0x1e5a30

    std::uint8_t unk08[0x18];  // 08
};

class TESObject : public TESForm
{
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

// Holds one reference to a reference.
class ReferencePtr
{
public:
    ReferencePtr() : object(nullptr) {}
    ~ReferencePtr() { Release(); }

    // noexcept: the target's exception data has a terminate state covering the test and the call
    void Release() noexcept
    {
        if (object) {
            object->DecRefCount();
        }
    }

    TESObjectREFR* object;  // 00
};

// What the walk through the references needs.
struct FindVisit
{
    ReferencePtr*    found;   // 00
    TESObject** base;    // 08
    bool*            loaded;  // 10
};

struct FindVisitRef
{
    FindVisit* visit;  // 00
};

class ReferenceEntries
{
public:
    std::uint32_t Walk2dba60(const FindVisitRef& a_visit) const;  // callee at 0x2dba60
};

class TESObjectCELL
{
public:
    void EnterReferenceListLock();  // callee at 0x2cbed0
    void ExitReferenceListLock();   // callee at 0x2cbef0
    // Finds a reference with this base form. The walk gets the addresses of the two conditions.
    // NOTE: original quirk, the counted pointer lets go of the reference before the plain pointer is returned.
    TESObjectREFR* FindReference(TESObject* a_base, bool a_loaded)
    {
        ReferencePtr found;
        EnterReferenceListLock();
        FindVisit visit = { &found, &a_base, &a_loaded };
        references.Walk2dba60(FindVisitRef{ &visit });
        ExitReferenceListLock();
        return found.object;
    }

    std::uint8_t     unk00[0x90];  // 00
    ReferenceEntries references;   // 90
};

// Only holds the function.
class ReferenceFinder2db280
{
public:
    static TESObjectREFR* FindReference(TESObjectCELL* a_cell, const char* a_editorId, bool a_loaded);
};
