// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included headers).
// Code origin: written from the pinned image listing on top of the merged headers of the script classes. No Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASTextFieldCtorFunction: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; GASTextFieldCtorFunction_d8c6b0.h has the class but includes GASCFunctionObject.h, which defines GASObjectInterface again
// GFxEditTextCharacter: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); that the function belongs to it is a guess
// RegisterTextFieldd989c0, Functiond94540, g_functions1a2efc0, a_globalContext, a_context: GUESS(low); the first name is the one that GASGlobalContext_d28d60.h uses for this function
#pragma once

#include "GASStyleSheetCtorFunction_e561f0.h"

// The function that script code calls to make an object of the class; not reconstructed here (0xd94540).
void Functiond94540();

// The static functions of the script class.
extern const NameFunction g_functions1a2efc0[];

class GASTextFieldCtorFunction : public GASCFunctionObject
{
public:
    explicit GASTextFieldCtorFunction(GASStringContext* a_context) :
        GASCFunctionObject(a_context, &Functiond94540)
    {
        AddConstMembersd1d920(this, a_context, g_functions1a2efc0, MemberFlags::kConstant);
    }
    ~GASTextFieldCtorFunction() override;
};

// A character with text. Only the function that is compared here is declared.
class GFxEditTextCharacter
{
public:
    // Puts the class TextField into the global object, and the name of StyleSheet into its constructor function.
    static FunctionRef RegisterTextFieldd989c0(GASGlobalContext* a_globalContext);  // compared: 0xd989c0
};
