// Source exposure: mixed (the pinned image listing; community declarations; an FO3 sibling file named as a resemblance only, not opened; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none known. The origin check reports TestBit as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESForm::formFlags, TESForm::formType, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the function reads
// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value
// Function2e5320, Function2f9fe0, TESForm::Slot00 to TESForm::Slot42, TESForm::unk08, TESForm::unk14, TESForm::unk1B, TESObjectREFR::unk20, TESObjectREFR::base, kFormFlagBit5, kFormFlagBit14, GetUsableBase, kFormType22, kFormType26, kFormType27, a_ref, a_formType, a_flags, a_bit: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// Only the slot this unit calls matters; the slots before it keep placeholder names.
class TESForm
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11();
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D();
    virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29();
    virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35();
    virtual void Slot36(); virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B();
    virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41();
    virtual bool Slot42();

    std::uint8_t  unk08[0x8];  // 08
    std::uint32_t formFlags;   // 10
    std::uint8_t  unk14[0x6];  // 14
    std::uint8_t  formType;    // 1A
    std::uint8_t  unk1B[0x5];  // 1B
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:
    std::uint8_t unk20[0x20];  // 20
    TESForm*     base;         // 40
};
static_assert(offsetof(TESObjectREFR, base) == 0x40, "TESObjectREFR::base offset");

constexpr std::uint32_t kFormFlagBit5 = 5;
constexpr std::uint32_t kFormFlagBit14 = 14;

constexpr std::uint8_t kFormType22 = 0x22;
constexpr std::uint8_t kFormType26 = 0x26;
constexpr std::uint8_t kFormType27 = 0x27;

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// The base form of a reference that has neither flag, if it is of the given type. The check of the flags is part of
// what this answers, so callers need not have made it.
inline TESForm* GetUsableBase(const TESObjectREFR* a_ref, std::uint32_t a_formType)
{
    TESForm* const base = a_ref->base;
    if (base && base->formType == a_formType && (a_ref->formFlags & ((1u << kFormFlagBit5) | (1u << kFormFlagBit14))) == 0) {
        return base;
    }
    return nullptr;
}

// The length of the reference's editor name.
std::int32_t Function2f9fe0(TESObjectREFR* a_ref);  // external: 0x2f9fe0

bool Function2e5320(TESObjectREFR* a_ref, std::uint32_t a_formType);  // compared: 0x2e5320
