// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMoviePlayer, BGSSoundCategory, TESFullName, BSISoundCategory: EXE_RTTI
// BGSDefaultObjectManager, DEFAULT_OBJECTS, DEFAULT_OBJECT, kMasterSoundCategory, fullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager::GetDefaultObject: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the bound name of the indexed lookup
// BGSMoviePlayer::Function644830, SoundCategoryHandle, SoundCategoryHandle::category, SoundCategoryHandle::Functioncd4940, a_category, a_value, master, handle: GUESS(low)
// BGSDefaultObjectManager::objects, objectInit, kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim_shared/world/BGSDefaultObjectManager.h
// BGSDefaultObjectManager::BGSDefaultObjectManager, BGSDefaultObjectManager::~BGSDefaultObjectManager, SoundCategoryHandle::Functioncd4a70, a_unused, a_time: GUESS(low); the second argument is unused in the merged FreeFunction_cd4a70
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// BaseFormComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/BaseFormComponent.h
#pragma once

#include <cstdint>
#include "../forms/TESForm.h"

class TESFullName : public BaseFormComponent
{
public:
    const char* fullName;  // 08
};

class BSISoundCategory
{
public:
    virtual ~BSISoundCategory();
};

class BGSSoundCategory : public TESForm, public TESFullName, public BSISoundCategory
{
};

struct DEFAULT_OBJECTS
{
    enum DEFAULT_OBJECT : std::uint32_t
    {
        kMasterSoundCategory = 145
    };
};

// The forms the game looks up by a fixed number.
class BGSDefaultObjectManager : public TESForm
{
public:
    static constexpr std::uint32_t kTotal = 372;

    BGSDefaultObjectManager();  // callee at 0x31b830
    ~BGSDefaultObjectManager() override;

    static TESForm* GetDefaultObject(std::uint32_t a_index);

    TESForm* objects[kTotal];     // 020
    bool     objectInit[kTotal];  // BC0
};

// A one-pointer handle on a sound category; constructed on the stack around a single call.
class SoundCategoryHandle
{
public:
    explicit SoundCategoryHandle(BSISoundCategory* a_category);
    void Functioncd4940(bool a_value);
    void Functioncd4a70(std::uint16_t a_unused, std::uint16_t a_time);  // callee at 0xcd4a70

    BSISoundCategory* category;  // 00
};

class BGSMoviePlayer
{
public:
    // Function644830 as a member: GUESS; its body never uses its object
    void Function644830();  // compared: 0x644830
};
