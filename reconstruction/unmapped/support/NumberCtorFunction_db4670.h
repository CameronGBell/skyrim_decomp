// Source exposure: mixed (the pinned image listing; community and symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NumberCtorFunction_db4670, NamedNumber_db4670, Functiondb5010, g_numbers1a33750, name, get, InternName, AddNumbers, a_context, a_manager, a_text, a_object, a_numbers, a_flags, entry: GUESS(low) STANDIN
// GASCFunctionObject, GASObjectInterface, GASStringContext, GASStringManager, GASString, GASValue, MemberFlags: from thirdparty/scaleform/GASPrototypeBase.h, labelled there
#pragma once

#include <cstdint>
#include <cstring>

#include "thirdparty/scaleform/GASPrototypeBase.h"

// Runs when a script calls or constructs a number (callee at 0xdb5010).
void Functiondb5010();

// A constant of the class. Its value comes from a function, because some of the values are not finite.
struct NamedNumber_db4670
{
    const char* name;  // 00
    double (*get)();   // 08
};

extern const NamedNumber_db4670 g_numbers1a33750[];  // 0x1a33750, ends with an empty name

// The function object that scripts see as the number class.
class NumberCtorFunction_db4670 : public GASCFunctionObject
{
public:
    explicit NumberCtorFunction_db4670(GASStringContext* a_context);  // compared: 0xdb4670
    ~NumberCtorFunction_db4670() override;
};
static_assert(sizeof(NumberCtorFunction_db4670) == 0x70, "NumberCtorFunction_db4670 size");
