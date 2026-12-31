// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the included gamebryo/nimain/NiPoint3_2dfa60.h, labelled there).
// Code origin: adapted from the project's earlier draft of 0x93e9d0 (drafts/sse-steam-1-7-104) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Inventory3DManager::FitDisplayModel, from the project's earlier draft of 0x93e9d0 (drafts/sse-steam-1-7-104).
// Inventory3DManager, Inventory3DManager::itemPosCopy, Inventory3DManager::itemPos, Inventory3DManager::itemScaleCopy, Inventory3DManager::itemScale, Inventory3DManager::tempRef, TESObjectREFR, NiCollisionObject, NiNode, NiTimeController, _refCount, name, controllers, extra, extraDataSize, maxSize, parent, parentIndex, collisionObject, local, world, previousWorld, worldBound, NiObjectNET::GetExtraData, NiExtraData, NiMatrix3::entry, rotate, translate, scale, center, radius, time, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24)
// Inventory3DManager::FitDisplayModel, Inventory3DManager::scaleToBound, BSInvMarker, BSInvMarker::displayScale: GUESS(low); BSInvMarker is an extra data type whose float at 0x18 scales the model
// g_invMarkerName332fe68, g_boundTargetRadius20bae98, g_unitScale1b5be28, g_maxAspectRatio1b5be34, g_displayWidth20d02b8, g_displayHeight20d02d0, g_zeroPoint331c458: GUESS(low)
// unk00, unk0C, unk2C, unk34, unk3C, unk40: GUESS(low); unrecovered storage
// NiPointer, NiAVObject, NiObjectNET, NiMatrix3, NiTransform, NiBound, NiUpdateData, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, whose places and directions are the NiPoint3 of the included header
// T, abs, boundRadius, get, key, model, ptr, updateData: GUESS(low) STANDIN; placeholder names
// scaleData, aspect, object, offset, data: GUESS(low)
// NiPoint3, x, y, z: from gamebryo/nimain/NiPoint3_2dfa60.h, labelled there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class NiCollisionObject;
class NiNode;
class NiTimeController;
class TESObjectREFR;

class BSFixedString
{
public:
    const char* data;
};

struct NiMatrix3
{
    float entry[3][3];
};

struct NiTransform
{
    // 00
    NiMatrix3 rotate;
    // 24
    NiPoint3 translate;
    // 30
    float scale;
};

struct NiBound
{
    // 00
    NiPoint3 center;
    // 0C
    float radius;
};

struct NiUpdateData
{
    float time;
    std::uint32_t flags;
};

template <class T>
class NiPointer
{
public:
    T* operator->() const { return ptr; }
    // The object held.
    T* get() const { return ptr; }

    // 00
    T* ptr;
};

class NiExtraData
{
public:
    virtual ~NiExtraData();

    // 08
    std::uint32_t _refCount;
    // 0C
    std::uint32_t unk0C;
    // 10
    BSFixedString name;
};

class BSInvMarker : public NiExtraData
{
public:
    // 18
    float displayScale;
};
static_assert(offsetof(BSInvMarker, displayScale) == 0x18, "the displayScale follows the extra data header");

class NiObjectNET
{
public:
    virtual ~NiObjectNET();

    NiExtraData* GetExtraData(const BSFixedString& key) const;  // callee: 0xeeae90

    // 08
    std::uint32_t _refCount;
    // 0C
    std::uint32_t unk0C;
    // 10
    BSFixedString name;
    // 18
    NiPointer<NiTimeController> controllers;
    // 20
    NiExtraData** extra;
    // 28
    std::uint16_t extraDataSize;
    // 2A
    std::uint16_t maxSize;
    // 2C
    std::uint32_t unk2C;
};

class NiAVObject : public NiObjectNET
{
public:
    void UpdateObjectUpwards(NiUpdateData& updateData);  // callee: 0xee0930

    // 30
    NiNode* parent;
    // 38
    std::uint32_t parentIndex;
    // 3C
    std::uint32_t unk3C;
    // 40
    NiPointer<NiCollisionObject> collisionObject;
    // 48
    NiTransform local;
    // 7C
    NiTransform world;
    // B0
    NiTransform previousWorld;
    // E4
    NiBound worldBound;
};
static_assert(offsetof(NiAVObject, local) == 0x48, "local transform offset");
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "world bound offset");

extern const BSFixedString g_invMarkerName332fe68;
extern float g_boundTargetRadius20bae98;
extern const float g_unitScale1b5be28;
extern const float g_maxAspectRatio1b5be34;
extern std::int32_t g_displayWidth20d02b8;
extern std::int32_t g_displayHeight20d02d0;
extern const NiPoint3 g_zeroPoint331c458;

class Inventory3DManager
{
public:
    void FitDisplayModel(const NiPointer<NiAVObject>& model, float boundRadius);  // compared: 0x93e9d0

    // 00
    std::uint8_t unk00[0x14];
    // 14
    NiPoint3 itemPosCopy;
    // 20
    NiPoint3 itemPos;
    // 2C
    float itemScaleCopy;
    // 30
    float itemScale;
    // 34
    std::uint32_t unk34;
    // 38
    TESObjectREFR* tempRef;
    // 40
    std::uint8_t unk40[0x121];
    // 161
    bool scaleToBound;
};
static_assert(offsetof(Inventory3DManager, itemPosCopy) == 0x14, "base position offset");
static_assert(offsetof(Inventory3DManager, itemScaleCopy) == 0x2C, "base scale offset");
static_assert(offsetof(Inventory3DManager, scaleToBound) == 0x161, "bound fit flag offset");
