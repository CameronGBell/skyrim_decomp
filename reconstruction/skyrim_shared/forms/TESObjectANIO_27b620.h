// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectANIO, formEditorID, unloadEventName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community header types both strings as BSFixedString, but the constructor starts them in two different ways
// TESObjectANIO::TESObjectANIO: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it TESObjectANIO::ctor
// TESModel, TESModelTextureSwap, AlternateTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitializeDataComponent, ClearDataComponent, CopyComponent, GetModel, SetModel, GetAsModelTextureSwap, a_rhs, a_model, model, textures, addons, numTextures, numAddons, alternateTextures, numAlternateTextures: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); textures is kept as a bare pointer
// TESModel::unk24, TESModelTextureSwap::unk34: GUESS(low); the community header treats both as padding
// ClassTypeLeaf17eed0, ClassTypeLeaf17eed0::QClassType: STANDIN GUESS(low); the merged name for 0x17eed0, although it hands out the shared empty string
// NonNullString27b620, value, a_text: STANDIN GUESS(low); a pooled string that swaps a null text for the empty string, kept apart from Unk20d030, whose constructor is a call in every user
// TESModel::LoadSubrecord, a_file: GUESS(low); as the merged unit unmapped/support/TESModel_1eade0.cpp declares it
// TESModelTextureSwap::LoadTextureSwaps, a_data, a_size, a_version: GUESS(low); as in skyrim_shared/forms/TESObjectBOOK_280760.h
#pragma once

#include "BGSMenuIcon_3230f0.h"

class TESModelTextureSwap;

class TESModel : public BaseFormComponent
{
public:
    TESModel();
    ~TESModel() override;                                   // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual const char* GetModel() const;                   // 04
    virtual void SetModel(const char* a_model);             // 05
    virtual TESModelTextureSwap* GetAsModelTextureSwap();   // 06

    static void LoadSubrecord(TESModel* a_model, TESFile* a_file);  // callee at 0x1eade0

    BSFixedString model;        // 08
    void* textures;             // 10
    std::uint32_t* addons;      // 18
    std::uint16_t numTextures;  // 20
    std::uint16_t numAddons;    // 22
    std::uint32_t unk24;        // 24
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESModelTextureSwap : public TESModel
{
public:
    struct AlternateTexture;

    TESModelTextureSwap();                                  // callee at 0x1ecce0
    ~TESModelTextureSwap() override;                        // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    TESModelTextureSwap* GetAsModelTextureSwap() override;  // 06

    static void LoadTextureSwaps(TESModelTextureSwap* a_model, void* a_data, std::uint32_t a_size, std::uint32_t a_version);  // callee at 0x1ecdc0

    AlternateTexture* alternateTextures;  // 28
    std::uint32_t numAlternateTextures;   // 30
    std::uint32_t unk34;                  // 34
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

// Hands out the pool's shared empty string.
class ClassTypeLeaf17eed0
{
public:
    static const BSFixedString& QClassType();  // callee at 0x17eed0
};

// A pooled string that is never null: a missing text becomes the shared empty string.
class NonNullString27b620
{
public:
    // Starts as the empty string.
    NonNullString27b620() :
        value(ClassTypeLeaf17eed0::QClassType())
    {
    }

    // Takes the text, or the empty string when there is none.
    NonNullString27b620(const char* a_text) :
        value(a_text)
    {
        if (!a_text) {
            value.Copy(ClassTypeLeaf17eed0::QClassType());
        }
    }

    // Shares the other string's pool entry.
    NonNullString27b620& operator=(const NonNullString27b620& a_rhs)
    {
        value.Copy(a_rhs.value);
        return *this;
    }

    BSFixedString value;  // 00
};
static_assert(sizeof(NonNullString27b620) == 0x8, "NonNullString27b620 size");

class TESObjectANIO : public TESForm, public TESModelTextureSwap
{
public:
    TESObjectANIO();  // compared: 0x27b620
    ~TESObjectANIO() override;
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x27b750

    BSFixedString formEditorID;           // 58
    NonNullString27b620 unloadEventName;  // 60
};
static_assert(offsetof(TESObjectANIO, formEditorID) == 0x58, "TESObjectANIO::formEditorID offset");
static_assert(offsetof(TESObjectANIO, unloadEventName) == 0x60, "TESObjectANIO::unloadEventName offset");
static_assert(sizeof(TESObjectANIO) == 0x68, "TESObjectANIO size");
