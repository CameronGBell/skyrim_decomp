// Source exposure: mixed (the pinned image listing and community declarations through project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetMiscStatInfoFunc: EXE_RTTI
// GFxValue: from bsscaleform/GFxValue.h, labelled there
// Visit, Arguments, Output, Append, WriteSpecialValue, output, label, kind, total, visible: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include "../../bsscaleform/GFxValue.h"

struct GetMiscStatInfoFunc
{
    struct Arguments
    {
        void Append(const GFxValue& value);
    };

    struct Output
    {
        std::uint64_t unk00;
        Arguments args;
    };

    virtual unsigned Visit(const char* name, const char* const& label, int kind, int total, bool visible);
    bool WriteSpecialValue(const char* name);

    Output* output;
};
