// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: BSScript::Stack::DumpDebugInfo and the inline helpers of the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14a0170 BSScript::Stack::DumpDebugInfo
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142700000_5_f4_mbsscraparray-bstarray.cpp:332
// Adapted bodies: BSScript::Stack::DumpDebugInfo, BSTSmartPointer and BSScrapArray::Clear, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// ecallType, pobjType, sfuncName, kself, kargs, sbuffer, spSelfObj, sselfObj, svarString: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kLineSize, kValueSize: GUESS(low)
#include "Unk14a0170.h"

#include <cstring>

namespace
{
    constexpr std::uint32_t kLineSize = 1024;
    // A value leaves room for the text around it.
    constexpr std::uint32_t kValueSize = 994;
}

// Writes the calls of the stack and the call it asks for, with its arguments, to the log.
void BSScript::Stack::DumpDebugInfo(const BSTSmartPointer<Internal::IFuncCallQuery>& akCallQuery, ErrorLogger& arkErrorLogger) const
{
    DumpBaseDebugInfo(arkErrorLogger);

    Internal::IFuncCallQuery::CallType ecallType = Internal::IFuncCallQuery::METHOD;
    BSTSmartPointer<ObjectTypeInfo> pobjType;
    BSFixedStringCS sfuncName;
    Variable kself;
    BSScrapArray<Variable> kargs;

    if (akCallQuery.GetPtr() && akCallQuery->GetFunctionCallInfo(ecallType, pobjType, sfuncName, kself, kargs)) {
        char sbuffer[kLineSize];

        if (kself.QType().GetRawType() == TypeInfo::OBJECT) {
            BSTSmartPointer<Object> spSelfObj(kself.AsObjectReference());
            BSFixedString sselfObj;
            Object::pHandlePolicy->ConvertHandleToString(spSelfObj->GetHandle(), sselfObj);
            BSsprintf(sbuffer, kLineSize, g_selfFormat1b24de0, QString(sselfObj));
        } else {
            strcpy_s(sbuffer, kLineSize, g_unknownSelf1b24de8);
        }

        if (pobjType.GetPtr()) {
            strcat_s(sbuffer, kLineSize, QString(pobjType->QName()));
            strcat_s(sbuffer, kLineSize, g_nameSeparator17f5da0);
        } else {
            strcat_s(sbuffer, kLineSize, g_unknownObject1b24b18);
        }

        strcat_s(sbuffer, kLineSize, QString(sfuncName));
        strcat_s(sbuffer, kLineSize, g_requestedCall1b24e00);
        arkErrorLogger.PostError(sbuffer, ErrorLogger::ERR_INFO);

        for (std::uint32_t i = 0; i < kargs.QSize(); ++i) {
            char svarString[kValueSize];
            kargs[i].CastToString(svarString, kValueSize, true, false);
            BSsprintf(sbuffer, kLineSize, g_paramFormat1b24e18, i, svarString);
            arkErrorLogger.PostError(sbuffer, ErrorLogger::ERR_INFO);
        }
    }
}
