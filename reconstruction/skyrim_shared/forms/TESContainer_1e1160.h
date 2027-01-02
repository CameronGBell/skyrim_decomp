// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESContainer: EXE_RTTI
// TESContainer::~TESContainer, TESContainer::InitializeDataComponent, TESContainer::ClearDataComponent, TESContainer::CopyComponent, containerObjects, numContainerObjects, allowStolenItems: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESContainer::ClearContainerEntries, TESContainer::unk15: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BaseFormComponent.h"

// Inline here because the compared function contains it.
inline BaseFormComponent::~BaseFormComponent() {}

struct ContainerObject;

// The items a form starts with. The merged declarations keep the destructor out of line; the compared function
// contains its body.
class TESContainer : public BaseFormComponent
{
public:
    TESContainer();
    ~TESContainer() override { TESContainer::ClearContainerEntries(); }  // 00

    void InitializeDataComponent() override;               // 01
    void ClearDataComponent() override;                    // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    void ClearContainerEntries();  // callee at 0x1e0360, declared only

    ContainerObject** containerObjects;     // 08
    std::uint32_t     numContainerObjects;  // 10
    bool              allowStolenItems;     // 14
    std::uint8_t      unk15[3];             // 15
};
static_assert(offsetof(TESContainer, allowStolenItems) == 0x14, "TESContainer::allowStolenItems offset");
static_assert(sizeof(TESContainer) == 0x18, "the size the deleting destructor frees");
