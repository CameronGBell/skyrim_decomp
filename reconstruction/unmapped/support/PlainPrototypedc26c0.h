// Source exposure: mixed (the pinned image listing; names from the included thirdparty/scaleform/GASObject.h, labelled there).
// Code origin: adapted from 0xda2650 (unmapped/support/MatrixPrototypeda2650), whose bases it uses; the function table is this function's own.
// SPDX-License-Identifier: CC0-1.0
// PlainObjectdc26c0, PlainPrototypedc26c0, g_functions_1a36170: GUESS(low) STANDIN; its function table is empty, so which class this is has not been identified
#pragma once

#include "MatrixPrototypeda2650.h"

// The functions of this class's prototype; the table holds none.
extern const GASNameFunction g_functions_1a36170[];

// A script object of an unidentified class; it adds no members to the common script object.
class PlainObjectdc26c0 : public ScriptObjectda2650
{
public:
    PlainObjectdc26c0(GASStringContext* a_context, GASObject* a_prototype) :
        ScriptObjectda2650(a_context)
    {
        SetPrototype(a_context, a_prototype);
    }
    ~PlainObjectdc26c0() override;
};

// The prototype object of that class.
class PlainPrototypedc26c0 : public ScriptPrototypeda2650<PlainObjectdc26c0>
{
public:
    PlainPrototypedc26c0(GASStringContext* a_context, GASObject* a_prototype,
        const FunctionReferenceda2650& a_constructor);  // compared: 0xdc26c0
    ~PlainPrototypedc26c0() override;
};
static_assert(sizeof(PlainPrototypedc26c0) == 0xA8, "PlainPrototypedc26c0 size");
