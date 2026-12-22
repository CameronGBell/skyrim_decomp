// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: the search body is adapted from CommonLibSSE-NG@b93280e src/RE/N/NiObjectNET.cpp (MIT), with the scoped lock the listing shows
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObjectNET, NiObjectNET::extra, NiObjectNET::extraDataSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// NiExtraData, NiExtraData::GetName, BSFixedString, BSFixedString::empty, BSFixedString::c_str, BSFixedString::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// NiAVObject, NiAVObject::GetExtraDataByName: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the body matches the community NiObjectNET::GetExtraData
// NiAVObject::collisionObject, NiAVObject::GetBlendCollisionObject: CRASHLOGGER_PDB(59818@2026.10.24)
// a_key, a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_extraDataLock, unk00, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"

// An interned string; equal strings share their characters.
class BSFixedString
{
public:
    bool empty() const;  // callee at 0xeb1270

    const char* c_str() const { return _data; }

    const char* _data;  // 00
};

class NiExtraData
{
public:
    const BSFixedString& GetName() const;  // callee at 0xef9b40
};

// Guards the extra data arrays; the lock at RVA 0x331c618.
extern BSReadWriteLock g_extraDataLock;

class NiCollisionObject;
class bhkBlendCollisionObject;

// Partial view: only the extra data array, which is kept sorted by the address of each name.
class NiObjectNET
{
public:
    std::uint8_t  unk00[0x20];    // 00
    NiExtraData** extra;          // 20
    std::uint16_t extraDataSize;  // 28
};
static_assert(offsetof(NiObjectNET, extra) == 0x20, "extra offset");
static_assert(offsetof(NiObjectNET, extraDataSize) == 0x28, "extraDataSize offset");

class NiAVObject : public NiObjectNET
{
public:
    NiExtraData* GetExtraDataByName(const BSFixedString& a_key) const;
    static bhkBlendCollisionObject* GetBlendCollisionObject(NiAVObject* a_object);

    std::uint8_t       unk30[0x10];      // 30
    NiCollisionObject* collisionObject;  // 40
};
static_assert(offsetof(NiAVObject, collisionObject) == 0x40, "collisionObject offset");
