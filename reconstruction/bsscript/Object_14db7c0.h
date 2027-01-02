// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the names of the object's members follow the CrashLogger layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::UnlinkedTypes::Object, fileName, compilationTime, userName, computerName, loadDebugInformation, modificationTime, functionDebugInfoList, userFlagMap, className, parentClassName, docString, userFlags, variables, properties, staticFunctions, memberFunctions, stateMap, totalFunctions, initialVariableValues, autoStateName, VariableData: CRASHLOGGER_PDB(59818@2026.10.24)
// VariableData::typeName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Object::Reset: GUESS(low); the name unmapped/support/CompiledScriptLoader_14a42c0.h gives this function
// TableStorage14db7c0, ScrapTable14db7c0, Clear, VariableEntry14db7c0, PointerEntry14db7c0, FunctionTable14db7c0, StateEntry14db7c0, InitialValueEntry14db7c0, DestroyValue, DestroyValue_14dcc50, functions, DestroyValue_14a8760, key, value, next, storage, capacity, freeCount, lastFree, sentinel, heap, entries, entry, left, a_freeEntries, a_value, Entry, T, unk00, unk21, unk9C, unk194: GUESS(low)
// Function, Property, ScrapObject14dc9a0: from bsscript/Property_14dc9a0.h, labelled there
// ScriptValue: from bsscript/ScriptValue_14dc3e0.h, labelled there
// BSFixedString, ScrapHeap: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/ScrapHeap_ce01d0.h"
#include "bsscript/Property_14dc9a0.h"
#include "bsscript/ScriptValue_14dc3e0.h"

namespace BSScript
{
    namespace UnlinkedTypes
    {
        // The slots of a hash table, which come from a scrap heap, and how they are used.
        template <class Entry>
        struct TableStorage14db7c0
        {
            ~TableStorage14db7c0();  // callee at 0x14a8220 for the table of functions

            std::uint32_t unk00;      // 00
            std::uint32_t capacity;   // 04
            std::uint32_t freeCount;  // 08
            std::uint32_t lastFree;   // 0C
            Entry*        sentinel;   // 10
            ScrapHeap*    heap;       // 18
            Entry*        entries;    // 20
        };

        // A hash table from names to values. A slot is in use while its next pointer is set.
        template <class Entry>
        struct ScrapTable14db7c0 : ScrapObject14dc9a0
        {
            // Destroys the used entries. The slots are given back too if a_freeEntries is set.
            void Clear(bool a_freeEntries)
            {
                Entry* entry = storage.entries;
                if (entry) {
                    std::uint32_t left = storage.capacity;
                    while (left) {
                        --left;
                        if (entry->next) {
                            entry->DestroyValue(&entry->value);
                            entry->next = nullptr;
                            entry->~Entry();
                        }
                        ++entry;
                    }
                    if (a_freeEntries) {
                        storage.heap->Deallocate(storage.entries);
                        storage.entries = nullptr;
                        storage.capacity = 0;
                    }
                } else {
                    storage.capacity = 0;
                }
                storage.freeCount = storage.capacity;
                storage.lastFree = storage.capacity;
            }

            std::uint64_t              unk00;    // 00
            TableStorage14db7c0<Entry> storage;  // 08
        };

        // A variable of a script as its file holds it.
        struct VariableData
        {
            BSFixedString typeName;   // 00
            std::uint32_t userFlags;  // 08
        };

        struct VariableEntry14db7c0
        {
            void DestroyValue(VariableData* a_value) { DestroyValue_14a8760(a_value); }

            // noexcept: the callee is an empty function (unmapped/leaves/Leaf14a8760), so it cannot throw.
            void DestroyValue_14a8760(VariableData* a_value) noexcept;  // callee at 0x14a8760

            BSFixedString         key;    // 00
            VariableData          value;  // 08
            VariableEntry14db7c0* next;   // 18
        };
        static_assert(sizeof(VariableEntry14db7c0) == 0x20, "VariableEntry14db7c0 size");

        // An entry that owns what its value points to.
        template <class T>
        struct PointerEntry14db7c0
        {
            void DestroyValue(T** a_value) { delete *a_value; }

            BSFixedString           key;    // 00
            T*                      value;  // 08
            PointerEntry14db7c0<T>* next;   // 10
        };

        using FunctionTable14db7c0 = ScrapTable14db7c0<PointerEntry14db7c0<Function>>;
        static_assert(sizeof(FunctionTable14db7c0) == 0x30, "FunctionTable14db7c0 size");

        template <>
        void FunctionTable14db7c0::Clear(bool a_freeEntries);  // callee at 0x14a72b0

        // The functions of one state.
        struct StateEntry14db7c0
        {
            void DestroyValue(FunctionTable14db7c0** a_value)
            {
                FunctionTable14db7c0* const functions = *a_value;
                if (functions) {
                    functions->Clear(true);
                    delete functions;
                }
            }

            BSFixedString         key;    // 00
            FunctionTable14db7c0* value;  // 08
            StateEntry14db7c0*    next;   // 10
        };

        // The first value of a variable.
        struct InitialValueEntry14db7c0
        {
            void DestroyValue(ScriptValue* a_value) { DestroyValue_14dcc50(a_value); }

            // noexcept: the callee is an empty function (unmapped/leaves/Leaf14dcc50), so it cannot throw.
            void DestroyValue_14dcc50(ScriptValue* a_value) noexcept;  // callee at 0x14dcc50

            BSFixedString             key;    // 00
            ScriptValue               value;  // 08
            InitialValueEntry14db7c0* next;   // 18
        };
        static_assert(sizeof(InitialValueEntry14db7c0) == 0x20, "InitialValueEntry14db7c0 size");

        // A script as its file holds it.
        class Object
        {
        public:
            // Empties the names of the script, its parent and its first state, the description, the user flags, and the tables of
            // variables, properties, functions, states and first values. What is known about the file and the debug information stays.
            void Reset();  // compared: 0x14db7c0

            BSFixedString                                    fileName;               // 000
            std::uint64_t                                    compilationTime;        // 008
            BSFixedString                                    userName;               // 010
            BSFixedString                                    computerName;           // 018
            bool                                             loadDebugInformation;   // 020
            std::uint8_t                                     unk21[7];               // 021
            std::uint64_t                                    modificationTime;       // 028
            std::uint64_t                                    functionDebugInfoList[4];  // 030, an array of debug information
            std::uint64_t                                    userFlagMap[6];         // 050, a table of user flags
            BSFixedString                                    className;              // 080
            BSFixedString                                    parentClassName;        // 088
            BSFixedString                                    docString;              // 090
            std::uint32_t                                    userFlags;              // 098
            std::uint32_t                                    unk9C;                  // 09C
            ScrapTable14db7c0<VariableEntry14db7c0>          variables;              // 0A0
            ScrapTable14db7c0<PointerEntry14db7c0<Property>> properties;             // 0D0
            FunctionTable14db7c0                             staticFunctions;        // 100
            FunctionTable14db7c0                             memberFunctions;        // 130
            ScrapTable14db7c0<StateEntry14db7c0>             stateMap;               // 160
            std::uint32_t                                    totalFunctions;         // 190
            std::uint32_t                                    unk194;                 // 194
            ScrapTable14db7c0<InitialValueEntry14db7c0>      initialVariableValues;  // 198
            BSFixedString                                    autoStateName;          // 1C8
        };
        static_assert(offsetof(Object, className) == 0x80, "Object::className offset");
        static_assert(offsetof(Object, variables) == 0xA0, "Object::variables offset");
        static_assert(offsetof(Object, initialVariableValues) == 0x198, "Object::initialVariableValues offset");
        static_assert(sizeof(Object) == 0x1D0, "Object size");
    }
}
