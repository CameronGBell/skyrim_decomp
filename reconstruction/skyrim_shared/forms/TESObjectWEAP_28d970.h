// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectWEAP: EXE_RTTI
// TESModel: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm_2636c0.h
// SetModel, model: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectWEAP::ModelSlot, ModelSlot::model, ModelSlot::attached: GUESS(low)
#pragma once

#include "TESForm_2636c0.h"

class TESObjectWEAP
{
public:
    // A model path held by value together with one pointer that starts out empty.
    struct ModelSlot
    {
        ModelSlot();  // compared: 0x28d970

        TESModel model;     // 00
        void*    attached;  // 28
    };
};
