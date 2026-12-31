// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; sibling sources; the included merged headers; the pinned image listing).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing
// Adapted bodies: FindClass, ForEachProperty, ForEachMemberFunction, SetLinkedInvalid and TypeCheckObjects, from the sibling lines below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14279f0d0.cpp:294 (the checks of one class; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142790000_b_o2.cpp:151 (the loop over the classes; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426f0000_7_f4_mbstarray.cpp:162 (ForEachProperty; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426f0000_8_o2.cpp:800 resembles ForEachProperty (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ForEachProperty and its kind are members of ObjectTypeInfo in the sibling; the merged header of that class does not declare them, so they take the class as their first argument.
// TypeCheckObjects, SetLinkedInvalid, ForEachProperty, ParentTraversalOrder, kParentsFirst, kNoParents, kParentsLast: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IObjectProcessor, LinkerProcessor, Clone, SetLoader, Process, ILoader, IVirtualMachine, vm, errorHandler, loader, allowRelinking, loadedParents, objectsToTypecheck, processQueue, classMap, a_loader, a_className: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in bsscript/LinkerProcessor_14de860.h
// ForEachResult, kStop, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CheckOverriddenFunction, CheckStateFunction, emptyStateName33d3b50, ClassMap, type, a_function: GUESS(low); as in bsscript/LinkerProcessor_14e1790.h
// CheckProperty, CheckNamedState, FindClass, GetParentType, a_parent, ForEachMemberFunction, ForEachNamedState, linker, className, failed, check: GUESS(low)
// a_linker, a_name, a_info, a_type, a_functor, a_parents, a_stateName, a_classes: GUESS(low)
// ObjectTypeInfo, GetCRC32 and the other names: from the included header and those it includes, labelled there
#pragma once

#include "bsscript/ObjectTypeInfo_1492e00.h"

// The name of the state a class is in when it is in no named state.
extern const BSFixedString emptyStateName33d3b50;  // rva: 0x33d3b50

namespace BSContainer
{
    // What a visitor wants of the loop that calls it.
    enum class ForEachResult : std::uint32_t
    {
        kStop = 0,
        kContinue = 1
    };
}

namespace BSScript
{
    class IVirtualMachine;
    struct ILoader;

    // Works through script classes by name.
    class IObjectProcessor
    {
    public:
        virtual ~IObjectProcessor();                                              // 00
        virtual IObjectProcessor* Clone() = 0;                                    // 01
        virtual void              SetLoader(ILoader* a_loader) = 0;               // 02
        virtual bool              Process(const BSFixedString& a_className) = 0;  // 03
    };

    // Loads script classes and links them to the classes they need.
    class LinkerProcessor : public IObjectProcessor
    {
    public:
        using ClassMap = BSTHashMap<BSFixedString, BSTSmartPointer<ObjectTypeInfo>>;

        ~LinkerProcessor() override;                              // 00
        IObjectProcessor* Clone() override;                       // 01
        void SetLoader(ILoader* a_loader) override;               // 02
        bool Process(const BSFixedString& a_className) override;  // 03

        void TypeCheckObjects();  // compared: 0x14e1430

        IVirtualMachine*            vm;                  // 08
        ErrorLogger*                errorHandler;        // 10
        ILoader*                    loader;              // 18
        bool                        allowRelinking;      // 20
        BSScrapArray<BSFixedString> loadedParents;       // 28
        BSScrapArray<BSFixedString> objectsToTypecheck;  // 48
        BSScrapArray<BSFixedString> processQueue;        // 68
        ClassMap*                   classMap;            // 88
    };
    static_assert(offsetof(LinkerProcessor, objectsToTypecheck) == 0x48, "LinkerProcessor::objectsToTypecheck offset");
    static_assert(sizeof(LinkerProcessor) == 0x90, "LinkerProcessor size");

    // Whether the classes a class extends are visited too, and when.
    enum ParentTraversalOrder : std::uint32_t
    {
        kParentsFirst = 0,
        kNoParents = 1,
        kParentsLast = 2
    };

    // Checks each property of a class.
    class CheckProperty
    {
    public:
        // Checks for a class of that name.
        CheckProperty(LinkerProcessor* a_linker, const BSFixedString& a_className) : linker(a_linker), className(a_className), failed(false) {}

        BSContainer::ForEachResult operator()(const BSFixedString& a_name, const PropertyTypeInfo& a_info);  // callee at 0x14e3890

        LinkerProcessor* linker;     // 00
        BSFixedString    className;  // 08
        bool             failed;     // 10
    };
    static_assert(offsetof(CheckProperty, failed) == 0x10, "CheckProperty::failed offset");

    // Checks each function a class overrides against the function of its parent class.
    class CheckOverriddenFunction
    {
    public:
        BSContainer::ForEachResult operator()(const IFunction* a_function);  // callee at 0x14e3750

        LinkerProcessor*      linker;  // 00
        const ObjectTypeInfo* type;    // 08
        bool                  failed;  // 10
    };

    // Checks each function of a named state against the function the class has outside its states.
    class CheckStateFunction
    {
    public:
        LinkerProcessor*      linker;  // 00
        const ObjectTypeInfo* type;    // 08
        bool                  failed;  // 10
    };

    // Hands each function of a named state to the check of those functions.
    struct CheckNamedState
    {
        CheckStateFunction* check;  // 00
    };

    // Shows each property of a linked class to a functor until it asks to stop.
    // The copy for CheckProperty that the parents go through: callee at 0x14e1fb0
    template <class F>
    inline BSContainer::ForEachResult ForEachProperty(const ObjectTypeInfo* a_type, F& a_functor, ParentTraversalOrder a_parents)
    {
        BSContainer::ForEachResult result = BSContainer::ForEachResult::kContinue;
        if (a_type->IsLinkedValid()) {
            if (a_parents == kParentsFirst && a_type->parentTypeInfo) {
                result = ForEachProperty(a_type->parentTypeInfo.get(), a_functor, a_parents);
            }
            const ObjectTypeInfo::PropertyInfo*       property = a_type->GetPropertyIter();
            const ObjectTypeInfo::PropertyInfo* const last = property + a_type->propertyCount;
            for (; property != last && result == BSContainer::ForEachResult::kContinue; ++property) {
                result = a_functor(property->name, property->info);
            }
            if (a_parents == kParentsLast && a_type->parentTypeInfo && result == BSContainer::ForEachResult::kContinue) {
                result = ForEachProperty(a_type->parentTypeInfo.get(), a_functor, a_parents);
            }
        }
        return result;
    }

    // Shows the functions of one state of a class to the check.
    BSContainer::ForEachResult ForEachMemberFunction(const ObjectTypeInfo* a_type, const BSFixedString& a_stateName, CheckOverriddenFunction& a_functor, ParentTraversalOrder a_parents);  // callee at 0x14e2220

    // Shows each function that a linked class has outside its named states to a functor until it asks to stop.
    template <class F>
    inline BSContainer::ForEachResult ForEachMemberFunction(const ObjectTypeInfo* a_type, F& a_functor, ParentTraversalOrder a_parents)
    {
        BSContainer::ForEachResult result = BSContainer::ForEachResult::kContinue;
        if (a_type->IsLinkedValid()) {
            const ObjectTypeInfo::MemberFuncInfo*       function = a_type->GetMemberFuncIter();
            const ObjectTypeInfo::MemberFuncInfo* const last = function + a_type->emptyStateMemberFunctionCount;
            for (; function != last && result == BSContainer::ForEachResult::kContinue; ++function) {
                result = a_functor(function->func.get());
            }
            if (a_parents == kParentsLast && a_type->parentTypeInfo && result == BSContainer::ForEachResult::kContinue) {
                result = ForEachMemberFunction(a_type->parentTypeInfo.get(), emptyStateName33d3b50, a_functor, a_parents);
            }
        }
        return result;
    }

    // Shows each named state of a class to the check.
    BSContainer::ForEachResult ForEachNamedState(const ObjectTypeInfo* a_type, CheckNamedState& a_functor, ParentTraversalOrder a_parents);  // callee at 0x14e20c0

    // Marks a class that was usable as one that is not.
    inline void SetLinkedInvalid(ObjectTypeInfo* a_type)
    {
        if (a_type->IsLinkedValid()) {
            a_type->linkedValid = ObjectTypeInfo::kLinkedInvalid;
        }
    }

    // Hands out the class that a_type extends, or nothing.
    inline void GetParentType(const ObjectTypeInfo& a_type, BSTSmartPointer<ObjectTypeInfo>& a_parent)
    {
        a_parent = a_type.parentTypeInfo;
    }

    // Copies out the class of that name; without one a_type stays as it is.
    inline void FindClass(const LinkerProcessor::ClassMap& a_classes, const BSFixedString& a_name, BSTSmartPointer<ObjectTypeInfo>& a_type)
    {
        using Entry = LinkerProcessor::ClassMap::Entry;

        std::uint32_t hash;
        GetCRC32(hash, reinterpret_cast<std::uint64_t>(a_name.value));
        if (a_classes._entries) {
            const Entry* entry = &a_classes._entries[hash & (a_classes._capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key.value == a_name.value) {
                        a_type = entry->value;
                        return;
                    }
                    entry = entry->next;
                } while (entry != a_classes._sentinel);
            }
        }
    }
}
