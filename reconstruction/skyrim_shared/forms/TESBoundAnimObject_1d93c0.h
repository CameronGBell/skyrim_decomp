// Source exposure: mixed (the pinned image listing; public Fallout 3, New Vegas and Fallout 4 siblings, named by the origin check only; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESForm::formType, TESForm::GetFormType, FormType, FormType::Activator, FormType::TalkingActivator, FormType::Container, FormType::Door, FormType::Flora, FormType::Furniture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundAnimObject, TESObjectACTI, TESObjectCONT, TESObjectDOOR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses
// GetOpenCloseForm, AsOpenable, a_form, object, openClose, unk00, unk1B, unk20, unk30: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesform.cpp:86 resembles TESForm::GetFormType (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:2390 resembles TESForm::GetFormType (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_8_f4.cpp:504 resembles TESForm::GetFormType (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSOpenCloseForm: from BGSOpenCloseForm.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSOpenCloseForm.h"

enum class FormType : std::uint32_t
{
    Activator = 0x18,
    TalkingActivator = 0x19,
    Container = 0x1C,
    Door = 0x1D,
    Flora = 0x27,
    Furniture = 0x28
};

class TESForm
{
public:
    FormType GetFormType() const { return static_cast<FormType>(formType); }

    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[5];     // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundAnimObject : public TESForm
{
public:
    std::uint8_t unk20[0x10];  // 20
};

class TESObjectACTI : public TESBoundAnimObject
{
public:
    std::uint8_t     unk30[0x58];  // 30
    BGSOpenCloseForm openClose;    // 88
};
static_assert(offsetof(TESObjectACTI, openClose) == 0x88, "TESObjectACTI::openClose offset");

class TESObjectCONT : public TESBoundAnimObject
{
public:
    std::uint8_t     unk30[0x80];  // 30
    BGSOpenCloseForm openClose;    // B0
};
static_assert(offsetof(TESObjectCONT, openClose) == 0xB0, "TESObjectCONT::openClose offset");

class TESObjectDOOR : public TESBoundAnimObject
{
public:
    std::uint8_t     unk30[0x58];  // 30
    BGSOpenCloseForm openClose;    // 88
};
static_assert(offsetof(TESObjectDOOR, openClose) == 0x88, "TESObjectDOOR::openClose offset");

// Gives the form itself if it is one of the kinds that can open and close, or null.
inline TESBoundAnimObject* AsOpenable(TESForm* a_form)
{
    if (a_form) {
        switch (a_form->GetFormType()) {
        case FormType::Activator:
        case FormType::Container:
        case FormType::Door:
            return static_cast<TESBoundAnimObject*>(a_form);
        case FormType::TalkingActivator:
        case FormType::Flora:
        case FormType::Furniture:
            return nullptr;  // these have an animated object too, but they do not open
        }
    }
    return nullptr;
}

// Gives the part of an activator, a container or a door that opens and closes, or null.
BGSOpenCloseForm* GetOpenCloseForm(TESForm* a_form);  // compared: 0x1d93c0
