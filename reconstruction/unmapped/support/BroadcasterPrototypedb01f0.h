// Source exposure: mixed (the pinned image listing; names from the included thirdparty/scaleform/GASObject.h, labelled there).
// Code origin: adapted from 0xda2650 (unmapped/support/MatrixPrototypeda2650), whose bases it uses; the function table is this function's own.
// SPDX-License-Identifier: CC0-1.0
// BroadcasterObjectdb01f0, BroadcasterPrototypedb01f0, g_functions_1a32c10: GUESS(low) STANDIN; the names in its function table are those of an event broadcaster
#pragma once

#include "MatrixPrototypeda2650.h"

// The functions of this class's prototype.
extern const GASNameFunction g_functions_1a32c10[];

// The script object of an event broadcaster; it adds no members to the common script object.
class BroadcasterObjectdb01f0 : public ScriptObjectda2650
{
public:
    BroadcasterObjectdb01f0(GASStringContext* a_context, GASObject* a_prototype) :
        ScriptObjectda2650(a_context)
    {
        SetPrototype(a_context, a_prototype);
    }
    ~BroadcasterObjectdb01f0() override;
};

// The prototype object of that class.
class BroadcasterPrototypedb01f0 : public ScriptPrototypeda2650<BroadcasterObjectdb01f0>
{
public:
    BroadcasterPrototypedb01f0(GASStringContext* a_context, GASObject* a_prototype,
        const FunctionReferenceda2650& a_constructor);  // compared: 0xdb01f0
    ~BroadcasterPrototypedb01f0() override;
};
static_assert(sizeof(BroadcasterPrototypedb01f0) == 0xA8, "BroadcasterPrototypedb01f0 size");
