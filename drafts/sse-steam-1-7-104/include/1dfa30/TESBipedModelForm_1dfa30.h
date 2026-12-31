// Source exposure: mixed (the pinned image listing and its RTTI names; through bscore/BSStringT_10d710.h, the sources labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, TESBipedModelForm: EXE_RTTI
// InitializeDataComponent, ClearDataComponent, CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSStringT, DynamicMemoryManagementPol, Set: from bscore/BSStringT_10d660.h and bscore/BSStringT_10d710.h, labelled there
// TESBipedModelForm::MakeFemaleModelPath, kMaleFolder17f90e0, kFemaleFolderLetter: GUESS(low)
// Adapted bodies: none known.
#pragma once

#include "../../../../reconstruction/bscore/BSStringT_10d710.h"

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();                            // 00
    virtual void InitializeDataComponent();                  // 01
    virtual void ClearDataComponent();                       // 02
    virtual void CopyComponent(BaseFormComponent* a_other);  // 03
};

// The folder part of a model path that marks the male model, with its separators.
extern const char kMaleFolder17f90e0[];  // data at 0x17f90e0

// Only the static helper is declared: the compared function reads no member of the component, whose
// layout (0xF0 bytes) is modelled in the merged TESBipedModelForm.h.
class TESBipedModelForm : public BaseFormComponent
{
public:
    // The letter that replaces the male folder letter in a female model path.
    static constexpr char kFemaleFolderLetter = 'F';

    // Clears the result, then fills it with the path whose male folder is renamed to the female one,
    // when the path has such a folder.
    static void MakeFemaleModelPath(const char* a_malePath, BSStringT<char, -1, DynamicMemoryManagementPol>& a_femalePath);  // compared: 0x1dfa30
};
