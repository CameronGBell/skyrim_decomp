// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the executable's run-time type information; the pinned image listing; sibling decompilations and symbol files, directly or through merged units).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled below.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); polymorphic so that the cast to Actor goes through the runtime type check; partial view, only the members the compared code uses are declared
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG wraps the file pointer in a class of its own, sourceFiles is a struct of one pointer there
// TESForm::unk1B, TESForm::unk1C: GUESS(low); placeholders, purpose unknown
#pragma once

#include <cstdint>

// Partial view: of the virtual functions only the destructor is declared.
// The base of all game forms.
class TESForm
{
public:
    // external: 0x1e3350
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
