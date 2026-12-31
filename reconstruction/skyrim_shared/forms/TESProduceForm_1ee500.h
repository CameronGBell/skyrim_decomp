// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/BaseFormComponent.h for BaseFormComponent.
// TESProduceForm, TESProduceForm::Function1ee500, TESProduceForm::~TESProduceForm, TESProduceForm::InitializeDataComponent, TESProduceForm::ClearDataComponent, TESProduceForm::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// harvestSound, produceItem, produceChance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/forms/TESForm_6b3a20.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/forms/TESForm_6b3a20.h
// BGSSoundDescriptorForm: GUESS(low); pointee of harvestSound, only stored here
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/BaseFormComponent.h"
#include "TESForm_6b3a20.h"

class TESFile;
class BGSSoundDescriptorForm;
class TESProduceForm : public BaseFormComponent
{
public:
    virtual ~TESProduceForm() ;  // 00
    virtual void InitializeDataComponent() ;  // 01
    virtual void ClearDataComponent() ;  // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs) ;  // 03
    void Function1ee500(BaseFormComponent* a_rhs);  // compared: 0x1ee500

    BGSSoundDescriptorForm* harvestSound;  // 08
    TESBoundObject*         produceItem;   // 10
    std::uint8_t            produceChance[4];  // 18
    std::uint32_t           pad1C;         // 1C
};
static_assert(sizeof(TESProduceForm) == 0x20, "TESProduceForm size");
