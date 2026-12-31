// Source exposure: mixed (private Fallout 4 sibling names, community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESContainer, TESContainer::~TESContainer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm_2636c0.h
// Sibling source: fo4-private@1b765c70 src/Shared/FormComponents/TESContainer.cpp:78
// FreeObjectList: SIBLING(fo4-private@1b765c70, author-permission)
// objects, objectCount: GUESS(medium); inferred from the container layout
#pragma once

#include <cstdint>
#include "TESForm_2636c0.h"

struct ContainerObject;

static_assert(sizeof(BaseFormComponent) == 0x8, "BaseFormComponent size");

class TESContainer : public BaseFormComponent
{
public:
    ~TESContainer() override;  // 00, compared: 0x1e0000
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;  // 02

    void FreeObjectList();

    ContainerObject** objects;  // 08
    std::uint32_t objectCount;  // 10
    std::uint32_t pad14;  // 14
};
static_assert(sizeof(TESContainer) == 0x18, "TESContainer size");
