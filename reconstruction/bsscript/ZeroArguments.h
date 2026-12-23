// Source exposure: mixed (the executable's run-time type information; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::Internal::ZeroArguments: EXE_RTTI; class name as the image's type descriptor gives it
// IFunctionArguments, IFunctionArguments::operator(), Variable, BSScrapArray: as labelled in the included headers
#pragma once

#include "bsscript/OneVariableArgument_14c89c0.h"

namespace BSScript
{
    namespace Internal
    {
        // The argument list of a call without values.
        class ZeroArguments : public BSScript::IFunctionArguments
        {
        public:
            bool operator()(BSScrapArray<Variable>& a_dst) const override;  // 01; compared: 0x14c86d0
        };
        static_assert(sizeof(ZeroArguments) == 0x8, "ZeroArguments size");
    }
}
