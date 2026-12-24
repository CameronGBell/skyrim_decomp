// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: adapted from the merged units BSScript__NF_util__NativeFunctionBase_14a9a10 (the body) and bsscript/NativeFunctionStub_14dc930 (the class), over the variable table of BSScript__NF_util__NativeFunctionBase_14a9b10.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NativeFunctionStub, IFunction: EXE_RTTI STANDIN; declared here because the merged declarations of the two have no slot after the destructor and no variable table
// GetName, GetObjectTypeName, GetStateName, GetReturnType, GetParamCount, GetParam, GetStackFrameSize, GetIsNative, GetIsStatic, GetIsEmpty, GetFunctionType, GetUserFlags, GetDocString, InsertLocals, Call, GetSourceFilename, TranslateIPToLineNumber, GetVarNameForStackIndex: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from IFunction.h
// name, objName, stateName, retType, descTable, isStatic, userFlags, docString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from NativeFunctionBase.h, whose members lie at the same offsets
// refCount, unk0C, unk41: GUESS(low)
// BSFixedString, BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24); declared in BSScript__NF_util__NativeFunctionBase_14a9b10.h, as are VDescEntry and VDescTable, which it labels
// BSScript::TypeInfo: from bsscript/NativeFunctionBase.h, which labels it
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/NativeFunctionBase.h"
#include "BSScript__NF_util__NativeFunctionBase_14a9b10.h"

namespace BSScript
{
    class ErrorLogger;

    namespace Internal
    {
        class VirtualMachine;
    }

    // The interface of the script functions, up to the variable name lookup; two later slots are left out.
    class IFunction
    {
    public:
        virtual ~IFunction();                                                                                       // 00
        virtual const BSFixedString& GetName() const = 0;                                                                   // 01
        virtual const BSFixedString& GetObjectTypeName() const = 0;                                                         // 02
        virtual const BSFixedString& GetStateName() const = 0;                                                              // 03
        virtual TypeInfo             GetReturnType() const = 0;                                                             // 04
        virtual std::uint32_t        GetParamCount() const = 0;                                                             // 05
        virtual void                 GetParam(std::uint32_t a_idx, BSFixedString& a_nameOut, TypeInfo& a_typeOut) const = 0;  // 06
        virtual std::uint32_t        GetStackFrameSize() const = 0;                                                         // 07
        virtual bool                 GetIsNative() const = 0;                                                               // 08
        virtual bool                 GetIsStatic() const = 0;                                                               // 09
        virtual bool                 GetIsEmpty() const = 0;                                                                // 0A
        virtual std::uint32_t        GetFunctionType() const = 0;                                                           // 0B
        virtual std::uint32_t        GetUserFlags() const = 0;                                                              // 0C
        virtual const BSFixedString& GetDocString() const = 0;                                                              // 0D
        virtual void                 InsertLocals(StackFrame* a_frame) = 0;                                                 // 0E
        virtual std::uint32_t        Call(const BSTSmartPointer<Stack>& a_stack, ErrorLogger* a_logger, Internal::VirtualMachine* a_vm, bool a_arg4) = 0;  // 0F
        virtual const BSFixedString& GetSourceFilename() const = 0;                                                         // 10
        virtual bool                 TranslateIPToLineNumber(std::uint32_t a_indexPtr, std::uint32_t& a_lineNumberOut) const = 0;  // 11
        virtual bool                 GetVarNameForStackIndex(std::uint32_t a_idx, BSFixedString& a_nameOut) const = 0;      // 12

        std::uint32_t refCount;  // 08
        std::uint32_t unk0C;     // 0C
    };
    static_assert(sizeof(IFunction) == 0x10, "IFunction size");

    namespace Internal
    {
        // The stub of a native script function. Of its overrides only the destructor and the compared one are declared.
        class NativeFunctionStub : public IFunction
        {
        public:
            ~NativeFunctionStub() override;

            // Writes the name and type of parameter a_idx.
            void GetParam(std::uint32_t a_idx, BSFixedString& a_nameOut, TypeInfo& a_typeOut) const override;  // compared: 0x14acc90

            BSFixedString name;        // 10
            BSFixedString objName;     // 18
            BSFixedString stateName;   // 20
            TypeInfo      retType;     // 28
            VDescTable    descTable;   // 30
            bool          isStatic;    // 40
            std::uint8_t  unk41[0x3];  // 41
            std::uint32_t userFlags;   // 44
            BSFixedString docString;   // 48
        };
        static_assert(offsetof(NativeFunctionStub, descTable) == 0x30, "NativeFunctionStub::descTable");
        static_assert(offsetof(NativeFunctionStub, userFlags) == 0x44, "NativeFunctionStub::userFlags");
        static_assert(sizeof(NativeFunctionStub) == 0x50, "the size the deleting destructor frees");
    }
}
