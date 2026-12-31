// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; sibling sources; the included merged headers; the pinned image listing).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing
// Adapted bodies: FindClass, ForEachProperty, ForEachMemberFunction, SetLinkedInvalid and TypeCheckObjects, from the sibling lines below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14279f0d0.cpp:294 (the checks of one class; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142790000_b_o2.cpp:151 (the loop over the classes; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426f0000_7_f4_mbstarray.cpp:162 (ForEachProperty; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14e1430 BSScript::LinkerProcessor::TypeCheckObjects
#include "LinkerProcessor_14e1430.h"

namespace BSScript
{
    // Checks the classes that wait for it: their properties, the functions they override and the functions of their states.
    // A class that fails is no longer usable.
    void LinkerProcessor::TypeCheckObjects()
    {
        for (std::uint32_t i = 0; i < objectsToTypecheck.size(); ++i) {
            BSTSmartPointer<ObjectTypeInfo> type;
            FindClass(*classMap, objectsToTypecheck.data()[i], type);
            if (type && type->IsLinkedValid()) {
                CheckProperty checkProperty(this, type->name);
                ForEachProperty(type.get(), checkProperty, kParentsLast);
                if (checkProperty.failed) {
                    SetLinkedInvalid(type.get());
                }

                BSTSmartPointer<ObjectTypeInfo> parent;
                GetParentType(*type.get(), parent);
                if (parent) {
                    CheckOverriddenFunction checkFunction = { this, type.get(), false };
                    ForEachMemberFunction(type.get(), checkFunction, kParentsLast);
                    if (checkFunction.failed) {
                        SetLinkedInvalid(type.get());
                    }
                }

                CheckStateFunction checkStateFunction = { this, type.get(), false };
                CheckNamedState    checkState = { &checkStateFunction };
                ForEachNamedState(type.get(), checkState, kParentsLast);
                if (checkStateFunction.failed) {
                    SetLinkedInvalid(type.get());
                }
            }
        }
    }
}
