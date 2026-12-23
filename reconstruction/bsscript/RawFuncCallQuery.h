// Source exposure: mixed (the executable's run-time type information; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class layouts follow CommonLibSSE-NG; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::Internal::IFuncCallQuery, BSScript::Internal::RawFuncCallQuery: EXE_RTTI
// CallType, kMember, kStatic, kGetter, kSetter, GetFunctionCallInfo, callType, objType, name, self, args, a_callType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_objType, a_name, a_self, a_args, refCount, unk0C, unk14: GUESS(low)
// BSTArray_14c6dd0, BSTSmartPointer, BSFixedString, ObjectTypeInfo, Variable: as labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscript/IVirtualMachine.h"
#include "unmapped/support/BSTArray_14c6dd0.h"

namespace BSScript
{
    namespace Internal
    {
        // Describes one call for the machine to make.
        class IFuncCallQuery
        {
        public:
            // How the function is reached.
            enum class CallType : std::uint32_t
            {
                kMember,
                kStatic,
                kGetter,
                kSetter
            };

            virtual ~IFuncCallQuery() {}  // 00
            virtual bool GetFunctionCallInfo(CallType& a_callType, BSTSmartPointer<ObjectTypeInfo>& a_objType, BSFixedString& a_name,
                                             Variable& a_self, BSScrapArray<Variable>& a_args) = 0;  // 01

            // The engine's BSIntrusiveRefCounted base, spelled out as members.
            std::uint32_t refCount;  // 08
            std::uint32_t unk0C;     // 0C
        };
        static_assert(sizeof(IFuncCallQuery) == 0x10, "IFuncCallQuery size");

        // A call that is described by its parts.
        class RawFuncCallQuery : public IFuncCallQuery
        {
        public:
            RawFuncCallQuery();
            ~RawFuncCallQuery() override = default;  // 00; compared: 0x14c8a10
            bool GetFunctionCallInfo(CallType& a_callType, BSTSmartPointer<ObjectTypeInfo>& a_objType, BSFixedString& a_name,
                                     Variable& a_self, BSScrapArray<Variable>& a_args) override;  // 01; compared: 0x14ca510

            CallType callType;                        // 10
            std::uint32_t unk14;                      // 14
            BSTSmartPointer<ObjectTypeInfo> objType;  // 18
            BSFixedString name;                       // 20
            Variable self;                            // 28
            BSTArray_14c6dd0 args;                    // 38
        };
        static_assert(sizeof(RawFuncCallQuery) == 0x50, "RawFuncCallQuery size");
    }
}
