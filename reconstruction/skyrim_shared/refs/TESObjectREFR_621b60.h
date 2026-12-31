// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names; the image's run-time type information; the pinned image listing; FO3 and FO4 sibling resemblances named in the header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, TESObjectCELL, TESWorldSpace: EXE_RTTI
// TESObjectREFR::GetFormEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetWorldSpace: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the world space of the parent cell.
// TESObjectREFR::sub_140586440: CRASHLOGGER_PDB(59818@2026.10.24)
// ReportProblem21fe70, g_noParentCellFormat, unk08, unk18, TestBit, formFlags, formID, parentCell, a_flags, a_bit, a_ref, format, result, cell: GUESS(low); Slot01 to Slot31
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422; TestBit resembles that helper, found by the similarity scan after drafting (the upstream body was not opened while drafting and nothing was adapted from it).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 (CC0-1.0); TestBit resembles that helper, found the same way; nothing was adapted from it.
#pragma once

#include <cstddef>
#include <cstdint>

// Guess: prints a formatted warning in development builds.
void ReportProblem21fe70(const char* format, ...);

// The warning text the image prints when a reference is saved with neither a parent cell nor a
// world space.
extern const char g_noParentCellFormat[];

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class TESForm
{
public:
    virtual ~TESForm();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "record flags offset");
static_assert(offsetof(TESForm, formID) == 0x14, "form id offset");

// Guess: the two kinds of parent a reference can be saved under.
class TESWorldSpace : public TESForm
{
};

class TESObjectCELL : public TESForm
{
};

class TESObjectREFR : public TESForm
{
public:
    virtual const char* GetFormEditorID() const;

    TESWorldSpace* GetWorldSpace() const;

    // Gives the parent a reference is saved under. Static, because the function itself checks whether there is a reference.
    static TESForm* sub_140586440(TESObjectREFR* a_ref);

    std::uint8_t  unk18[0x48];  // 18
    TESObjectCELL* parentCell;  // 60
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "parent cell offset");
