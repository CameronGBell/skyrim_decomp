// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// ModelReferenceEffect, ModelReferenceEffect::LoadGame, TESForm, BGSArtObject: CRASHLOGGER_PDB(59818@2026.10.24)
// ModelRefLoadBuffer, ModelRefBaseEffect, ModelRefModelSlot, ModelRefAttachOwner, ModelRefController, ModelRefNodePtr, ModelRefLoadParams, ModelRefExtraData, LoadModelRefExtra, RequestModelRefNode: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();

    static TESForm* LookupByID(std::uint32_t formID);
};

class BGSArtObject : public TESForm
{
public:
    ~BGSArtObject() override;
};

class ModelRefLoadBuffer
{
public:
    bool ReadFormID(std::uint32_t& outFormID);
    void LoadDataEndian(void* outData, std::uint32_t size, std::uint32_t count);

    template <class T>
    bool LoadFormID(T*& outForm)
    {
        std::uint32_t formID = 0;
        const bool ok = ReadFormID(formID);
        outForm = dynamic_cast<T*>(TESForm::LookupByID(formID));
        return ok;
    }
};

struct ModelRefNodePtr
{
    ModelRefNodePtr()
        : ptr(nullptr)
    {
    }

    ~ModelRefNodePtr();

    void* ptr;
};
static_assert(sizeof(ModelRefNodePtr) == 0x08, "ModelRefNodePtr size");

struct ModelRefLoadParams
{
    std::uint32_t field00;
    std::uint32_t field04;
    bool flag08;
    bool flag09;
    bool flag0A;
    bool flag0B;
};
static_assert(sizeof(ModelRefLoadParams) == 0x0C, "ModelRefLoadParams size");

void RequestModelRefNode(const char* modelPath, ModelRefNodePtr* outNode, const ModelRefLoadParams* params, std::uint32_t flags);

class ModelRefModelSlot
{
public:
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual const char* GetModelPath();
};

class ModelRefAttachOwner
{
public:
    std::uint8_t unk00[0x30];
    ModelRefModelSlot modelSlot30;
};
static_assert(offsetof(ModelRefAttachOwner, modelSlot30) == 0x30, "modelSlot30 offset");

class ModelRefController
{
public:
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual ModelRefAttachOwner* GetAttachOwner();
};

struct ModelRefExtraData
{
    std::uint8_t unk00[0x08];
};

void LoadModelRefExtra(ModelRefExtraData* extra, ModelRefLoadBuffer* buffer);

class ModelRefBaseEffect
{
public:
    virtual ~ModelRefBaseEffect();

    void LoadGame(ModelRefLoadBuffer* buffer);

    std::uint8_t unk08[0x28];
    ModelRefController* controller30;
    std::uint8_t unk38[0x78];
};
static_assert(sizeof(ModelRefBaseEffect) == 0xB0, "ModelRefBaseEffect size");
static_assert(offsetof(ModelRefBaseEffect, controller30) == 0x30, "controller30 offset");

class ModelReferenceEffect : public ModelRefBaseEffect
{
public:
    void LoadGame(ModelRefLoadBuffer* buffer);

    ModelRefExtraData extraB0;
    BGSArtObject* artObjectB8;
    std::uint8_t unkC0[0x10];
    std::uint32_t flagsD0;
    std::uint32_t unkD4;
};
static_assert(sizeof(ModelReferenceEffect) == 0xD8, "ModelReferenceEffect size");
static_assert(offsetof(ModelReferenceEffect, extraB0) == 0xB0, "extraB0 offset");
static_assert(offsetof(ModelReferenceEffect, artObjectB8) == 0xB8, "artObjectB8 offset");
static_assert(offsetof(ModelReferenceEffect, flagsD0) == 0xD0, "flagsD0 offset");
