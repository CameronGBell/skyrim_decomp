// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// SummonPlacementEffect, SummonPlacementEffect::LoadGame, TESForm, BGSArtObject, artObject: CRASHLOGGER_PDB(59818@2026.10.24)
// SummonLoadGameBuffer, SummonVec3, SummonExtraField88, SummonNodeHandle, SummonAttachParams, SummonSceneNode, SummonEffectHost, SummonActor, SummonEffectOwner, SummonBaseEffect, LookupSummonFormByID, ReadFormID, LoadDataEndian, LoadGame, Attach, GetSceneNode, GetActor, H01, H02, H03, O01, O02, O03, O04, O05, O06, O07, O08, O09, O0A, O0B, x, y, z, ptr, field00, field04, flag08, flag09, flag0A, flag0B, host30, owner30, position70, extra88, flag98: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class SummonLoadGameBuffer {
public:
    void ReadFormID(std::uint32_t* a_outId);
    void LoadDataEndian(void* a_outBuf, std::uint32_t a_totalBytes, std::uint32_t a_elemSize);
};

class TESForm {
public:
    virtual ~TESForm();
};

class BGSArtObject : public TESForm {
public:
    ~BGSArtObject() override;
};

TESForm* LookupSummonFormByID(std::uint32_t a_formId);

struct SummonVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(SummonVec3) == 0x0C, "SummonVec3 size mismatch");

struct SummonExtraField88 {
    void LoadGame(SummonLoadGameBuffer* a_buf);

    std::uint8_t unk00[0x10];
};
static_assert(sizeof(SummonExtraField88) == 0x10, "SummonExtraField88 size mismatch");

struct SummonNodeHandle {
    SummonNodeHandle()
        : ptr(nullptr)
    {}

    ~SummonNodeHandle();

    void* ptr;
};
static_assert(sizeof(SummonNodeHandle) == 0x08, "SummonNodeHandle size mismatch");

struct SummonAttachParams {
    std::uint32_t field00;
    std::uint32_t field04;
    bool flag08;
    bool flag09;
    bool flag0A;
    bool flag0B;
};
static_assert(sizeof(SummonAttachParams) == 0x0C, "SummonAttachParams size mismatch");

class SummonSceneNode {
public:
    void Attach(SummonNodeHandle* a_outHandle, const SummonAttachParams& a_params, std::uint32_t a_flag);
};

class SummonEffectHost {
public:
    virtual ~SummonEffectHost();
    virtual void H01();
    virtual void H02();
    virtual void H03();
    virtual SummonSceneNode* GetSceneNode();
};

class SummonActor {
public:
    std::uint8_t unk00[0x30];
    SummonEffectHost host30;
};
static_assert(offsetof(SummonActor, host30) == 0x30, "host30 offset mismatch");

class SummonEffectOwner {
public:
    virtual ~SummonEffectOwner();
    virtual void O01();
    virtual void O02();
    virtual void O03();
    virtual void O04();
    virtual void O05();
    virtual void O06();
    virtual void O07();
    virtual void O08();
    virtual void O09();
    virtual void O0A();
    virtual void O0B();
    virtual SummonActor* GetActor();
};

class SummonBaseEffect {
public:
    virtual ~SummonBaseEffect();

    void LoadGame(SummonLoadGameBuffer* a_buf);

    std::uint8_t unk08[0x28];
    SummonEffectOwner* owner30;
    std::uint8_t unk38[0x30];
};
static_assert(offsetof(SummonBaseEffect, owner30) == 0x30, "owner30 offset mismatch");
static_assert(sizeof(SummonBaseEffect) == 0x68, "SummonBaseEffect size mismatch");

class SummonPlacementEffect : public SummonBaseEffect {
public:
    void LoadGame(SummonLoadGameBuffer* a_buf);

    BGSArtObject* artObject;
    SummonVec3 position70;
    std::uint32_t unk7C;
    std::uint8_t unk80[0x08];
    SummonExtraField88 extra88;
    std::uint8_t flag98;
};
static_assert(offsetof(SummonPlacementEffect, artObject) == 0x68, "artObject offset mismatch");
static_assert(offsetof(SummonPlacementEffect, position70) == 0x70, "position70 offset mismatch");
static_assert(offsetof(SummonPlacementEffect, extra88) == 0x88, "extra88 offset mismatch");
static_assert(offsetof(SummonPlacementEffect, flag98) == 0x98, "flag98 offset mismatch");
