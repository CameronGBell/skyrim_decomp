// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included headers).
// Code origin: adapted from ScriptClassSetup::Register in ScriptClassSetup.h and from AddClass in GASGlobalContext_d28d60.cpp of this folder; the rest is written from the pinned image listing. No Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd989c0 GFxEditTextCharacter::RegisterTextFieldd989c0
// CI hash: 0xd989c0 ?RegisterTextFieldd989c0@GFxEditTextCharacter@@SA?AUFunctionRef@@PEAVGASGlobalContext@@@Z
// ClassNode, FindNode, FindClass, a_node, a_name, a_classes: GUESS(low)
// Adapted bodies: RegisterTextFieldd989c0, from ScriptClassSetup::Register in thirdparty/scaleform/ScriptClassSetup.h (CC0-1.0) and AddClass in thirdparty/scaleform/GASGlobalContext_d28d60.cpp (this repository).
#include "GFxEditTextCharacter_d989c0.h"

// A class name with what the table keeps for it.
using ClassNode = ClassTable::Container::ValueType;

// The table asks this about each node of a chain.
inline bool operator==(const ClassNode& a_node, const GASString& a_name) { return a_node.first == a_name; }

namespace
{
    // The node of a class; null when the table does not have the name. ClassTable::FindValue goes straight to the value
    // instead, and does not fit this function.
    inline ClassNode* FindNode(ClassTable& a_classes, const GASString& a_name)
    {
        if (a_classes.hash.table) {
            const SPInt index = a_classes.hash.FindIndexCore(a_name, GASString::HashF()(a_name) & a_classes.hash.table->sizeMask);
            if (index >= 0) {
                return &a_classes.hash.GetEntry(index).value;
            }
        }
        return nullptr;
    }

    // What the table keeps for a class, or null.
    inline ClassEntry* FindClass(ClassTable& a_classes, const GASString& a_name)
    {
        ClassNode* const node = FindNode(a_classes, a_name);
        return node ? &node->second : nullptr;
    }
}

// Makes the constructor function and the prototype object of TextField and gives the class its global name. StyleSheet
// becomes a member of the constructor function by its name only; by a guess it is made when a script first uses it.
FunctionRef GFxEditTextCharacter::RegisterTextFieldd989c0(GASGlobalContext* a_globalContext)
{
    GASStringContext context(a_globalContext, 8);
    FunctionRef constructor(MakeConstructor<GASTextFieldCtorFunction>(a_globalContext, &context));
    ScriptPtr<GASObject> prototype(
        new (a_globalContext->heap) TextFieldPrototype(&context, a_globalContext->FindPrototyped27de0(GASGlobalContext::kObjectType), constructor));
    a_globalContext->SetPrototype(kTextFieldType, prototype);
    a_globalContext->GlobalObject()->SetMember0A(&context, a_globalContext->builtins[kTextFieldType], GASValue(constructor));

    const GASString& styleSheetName = a_globalContext->builtins[StyleSheetObject::kType];
    GASObject* const textField = static_cast<GASObject*>(constructor.function);
    if (!FindClass(a_globalContext->classes, styleSheetName)) {
        a_globalContext->classes.hash.Add(ClassNode::NodeRef(styleSheetName, ClassEntry(&RegisterStyleSheete561f0)));
        textField->SetMember0A(&context, styleSheetName, GASValue(GASValue::kClassName, styleSheetName), MemberFlags::kNone);
    }
    return constructor;
}
