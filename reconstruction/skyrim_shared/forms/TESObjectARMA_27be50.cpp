// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing; the two cited sibling bodies were read, for names and for the calls of the destructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27be50 TESObjectARMA::TESObjectARMA
// 0x27bfd0 TESObjectARMA::~TESObjectARMA
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_d_o2.cpp:843 TESObjectARMA::TESObjectARMA (read for names)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_d_f4.cpp:485 TESObjectARMA::~TESObjectARMA (read for the calls)
#include "TESObjectARMA_27be50.h"

// Starts as an empty armor piece.
TESObjectARMA::TESObjectARMA()
{
    formType = FormType::Armature;
    InitializeData();
}

// Lets the models go before the members are destroyed.
TESObjectARMA::~TESObjectARMA()
{
    bipedModels[SEXES::kMale].ClearDataComponent();
    bipedModels[SEXES::kFemale].ClearDataComponent();
    bipedModel1stPersons[SEXES::kMale].ClearDataComponent();
    bipedModel1stPersons[SEXES::kFemale].ClearDataComponent();
}
