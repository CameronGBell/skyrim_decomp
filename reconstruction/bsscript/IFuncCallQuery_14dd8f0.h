// Source exposure: mixed (community declarations; sibling sources; the pinned image listing; CrashLogger PDB names; names from the 2013 linker map symbol file).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted body is named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript, BSScript::Internal, IFuncCallQuery, CallType, kMember, kStatic, kGetter, kSetter, GetFunctionCallInfo, a_callType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Variable, Variable::Cleanup, varType, value, TypeInfo, TypeInfo::RawType, kNone, ObjectTypeInfo, ObjectTypeInfo::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; reduced views
// IVMSaveLoadInterface, SaveGame, LoadGame, MarkSaveInvalid, GetSaveGameVersion, CleanupSave, Unk_06, DropAllRunningData, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, GetStackByID, GetWritableStringTable, WritableStringTable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot signatures reduced
// parentTypeInfo, docString, ObjectTypeInfo::data, a_type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WriteQuery, rawType, data: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// WriteVariable, WriteString: SYMBOLS(tesv-2013-map)
// unk0C, unk20, unk24, unk28, a_objectType, a_funcName, a_self, a_args, a_storage, a_context, a_string: GUESS(low); names chosen here
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141317920.cpp:19 resembles TypeInfo::TypeInfo (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140533d20.cpp:68 resembles Variable::~Variable (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Resembles powerof3/CommonLibSSE@654e55f src/RE/V/Variable.cpp:44, for Variable::~Variable (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; GPL-3.0)
// BSFixedString, BSFixedStringCS, BSIntrusiveRefCounted, BSScrapArray, BSStorage, BSTSmartPointer: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSFixedStringCS_14dd760.h"
#include "../bscore/BSIntrusiveRefCounted.h"
#include "../bscore/BSScrapArray_bea4f0.h"
#include "../bscore/BSStorage.h"
#include "WritableStringTable_14ab620.h"
#include "../bscore/BSTSmartPointer_194880.h"

namespace BSScript
{
    class IVMSaveLoadInterface;

    // The type of a script value: a plain type or the address of an object type.
    class TypeInfo
    {
    public:
        enum RawType : std::uint32_t
        {
            kNone = 0,
        };

        // Clears the whole word, then sets the type code, which is only its lower half.
        explicit TypeInfo(RawType a_type)
        {
            data = 0;
            rawType = a_type;
        }

        union
        {
            std::uint32_t rawType;
            std::uint64_t data;
        };
    };

    // A script value: its type and its data.
    class Variable
    {
    public:
        Variable() : varType(TypeInfo::kNone), value(nullptr) {}
        ~Variable() { Cleanup(); }

        // Writes the type and the value to a save; false when the storage fails.
        bool WriteVariable(BSStorage& a_storage, const IVMSaveLoadInterface& a_context) const;  // external: 0x1490c60

        TypeInfo varType;  // 00
        void*    value;    // 08

    private:
        void Cleanup();  // callee at 0x1491a00
    };

    // The description of a script object type.
    class ObjectTypeInfo : public BSIntrusiveRefCounted  // 00
    {
    public:
        ~ObjectTypeInfo();  // callee at 0x1491e00

        BSFixedString                   name;            // 08
        BSTSmartPointer<ObjectTypeInfo> parentTypeInfo;  // 10
        BSFixedString                   docString;       // 18
        std::uint32_t                   unk20;           // 20; counts and flags
        std::uint32_t                   unk24;           // 24; counts
        std::uint32_t                   unk28;           // 28; counts
        void*                           data;            // 30
    };
    static_assert(sizeof(ObjectTypeInfo) == 0x38, "ObjectTypeInfo size");

    // What the script machine offers while it saves and loads.
    class IVMSaveLoadInterface
    {
    public:
        virtual ~IVMSaveLoadInterface();                             // 00
        virtual void                 SaveGame() = 0;                 // 01
        virtual void                 LoadGame() = 0;                 // 02
        virtual void                 MarkSaveInvalid() = 0;          // 03
        virtual void                 GetSaveGameVersion() = 0;       // 04
        virtual void                 CleanupSave() = 0;              // 05
        virtual void                 Unk_06() = 0;                   // 06
        virtual void                 DropAllRunningData() = 0;       // 07
        virtual void                 Unk_08() = 0;                   // 08
        virtual void                 Unk_09() = 0;                   // 09
        virtual void                 Unk_0A() = 0;                   // 0A
        virtual void                 Unk_0B() = 0;                   // 0B
        virtual void                 Unk_0C() = 0;                   // 0C
        virtual void                 Unk_0D() = 0;                   // 0D
        virtual void                 Unk_0E() = 0;                   // 0E
        virtual void                 GetStackByID() = 0;             // 0F
        virtual const WritableStringTable& GetWritableStringTable() const = 0;  // 10
    };

    namespace Internal
    {
        // A call that a script asked for and that the game still has to make.
        class IFuncCallQuery : public BSIntrusiveRefCounted  // 08
        {
        public:
            enum class CallType
            {
                kMember,
                kStatic,
                kGetter,
                kSetter,
            };

            virtual ~IFuncCallQuery();  // 00
            virtual bool GetFunctionCallInfo(CallType& a_callType, BSTSmartPointer<ObjectTypeInfo>& a_objectType, BSFixedStringCS& a_funcName, Variable& a_self, BSScrapArray<Variable>& a_args) const = 0;  // 01

            // Writes the call that this query stands for to a save.
            bool WriteQuery(BSStorage& a_storage, const IVMSaveLoadInterface& a_context) const;  // compared: 0x14dd8f0

            std::uint32_t unk0C;  // 0C
        };
        static_assert(sizeof(IFuncCallQuery) == 0x10, "IFuncCallQuery size");
    }
}
