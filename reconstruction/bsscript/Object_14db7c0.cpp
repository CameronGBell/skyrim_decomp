// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the names of the object's members follow the CrashLogger layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14db7c0 BSScript::UnlinkedTypes::Object::Reset
// CI hash: 0x14db7c0 ?Reset@Object@UnlinkedTypes@BSScript@@QEAAXXZ
// kCompiledScriptContext14db7c0, context, noClass, noParent, noState: GUESS(low)
// ScopedCtx_147420, ClassTypeLeaf545380, ClassTypeLeaf17eed0, QClassType: from leaves/ScopedCtx_147420.h and unmapped/leaves/ClassTypeLeaf545380.h, labelled there
// Adapted bodies: none
#include "Object_14db7c0.h"

#include "leaves/ScopedCtx_147420.h"
#include "unmapped/leaves/ClassTypeLeaf545380.h"

namespace BSScript
{
    namespace UnlinkedTypes
    {
        // guess: the memory tag of compiled scripts.
        constexpr std::uint32_t kCompiledScriptContext14db7c0 = 0x17;

        // Empties the names of the script, its parent and its first state, the description, the user flags, and the tables of
        // variables, properties, functions, states and first values. What is known about the file, the debug information, the table of user flags and the number of functions stay.
        void Object::Reset()
        {
            ScopedCtx_147420 context(kCompiledScriptContext14db7c0);
            // Each QClassType gives the shared empty string.
            const BSFixedString& noClass = ClassTypeLeaf545380::QClassType();
            className = noClass;
            const BSFixedString& noParent = ClassTypeLeaf545380::QClassType();
            parentClassName = noParent;
            docString = ClassTypeLeaf17eed0::QClassType();
            userFlags = 0;
            variables.Clear(true);
            properties.Clear(true);
            staticFunctions.Clear(true);
            memberFunctions.Clear(true);
            stateMap.Clear(true);
            initialVariableValues.Clear(true);
            const BSFixedString& noState = ClassTypeLeaf545380::QClassType();
            autoStateName = noState;
        }
    }
}
