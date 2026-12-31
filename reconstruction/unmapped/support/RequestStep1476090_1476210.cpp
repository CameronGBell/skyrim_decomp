// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; the included log header took function boundaries from the CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing; the log statement follows the merged unmapped/support/RequestStep1476090.cpp
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1476210 RequestStep1476090::Slot02
// CI hash: 0x1476210 ?Slot02@RequestStep1476090@@UEAAXXZ
// Adapted bodies: the log statement of Slot02 is that of RequestStep1476090::Slot03 in unmapped/support/RequestStep1476090.cpp (this project, CC0-1.0); ResultOf1476090 of RequestStep1476090.h, which names its source
#include "RequestStep1476090_1476210.h"

// Starts the request. A step that must not send, or was cancelled, or whose request or reply fails, keeps the result and
// logs it. A failure of slot 7 is kept without a message. Otherwise the request is described
// in the log and the progress is set to one half.
void RequestStep1476090::Slot02()
{
    constexpr std::uint64_t kNotSentResult1476210 = 0x2000000020000;
    constexpr std::uint64_t kCancelledResult1476210 = 0x200000000000B;
    unk58 = GetCurrentThreadId_1385960();
    Request1476090& current = *request.Get();
    if (current.unk217B0) {
        Slot05(kNotSentResult1476210);
        if (!LogFilter_128c360(gLogChannel_20d5020, kErrorLevel1476090)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5020) <= kErrorLevel1476090) {
                Obj12f8170::Function12f8170(kErrorLevel1476090, g_format1b1e960, Function1326980(ResultOf1476090(*this)), MethodName1476090(current), current.Slot0E(), current.Slot05(0, 0));
            }
            if (LogSinkEn_128c1a0(kErrorLevel1476090, gLogChannel_20d5020)) {
                Obj12f81e0::Function12f81e0(kErrorLevel1476090, g_format1b1e960, Function1326980(ResultOf1476090(*this)), MethodName1476090(current), current.Slot0E(), current.Slot05(0, 0));
            }
        }
    } else if (flag11) {
        Slot05(kCancelledResult1476210);
        if (!LogFilter_128c360(gLogChannel_20d5020, kErrorLevel1476090)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5020) <= kErrorLevel1476090) {
                Obj12f8170::Function12f8170(kErrorLevel1476090, g_format1b1e988, MethodName1476090(current), current.Slot0E());
            }
            if (LogSinkEn_128c1a0(kErrorLevel1476090, gLogChannel_20d5020)) {
                Obj12f81e0::Function12f81e0(kErrorLevel1476090, g_format1b1e988, MethodName1476090(current), current.Slot0E());
            }
        }
    } else {
        current.Slot02();
        std::uint64_t failure = current.Slot01();
        if (failure != 0) {
            Slot05(failure);
            if (!LogFilter_128c360(gLogChannel_20d5020, kErrorLevel1476090)) {
                if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5020) <= kErrorLevel1476090) {
                    Obj12f8170::Function12f8170(kErrorLevel1476090, g_format1b1e960, Function1326980(ResultOf1476090(*this)), MethodName1476090(current), current.Slot0E(), current.Slot05(0, 0));
                }
                if (LogSinkEn_128c1a0(kErrorLevel1476090, gLogChannel_20d5020)) {
                    Obj12f81e0::Function12f81e0(kErrorLevel1476090, g_format1b1e960, Function1326980(ResultOf1476090(*this)), MethodName1476090(current), current.Slot0E(), current.Slot05(0, 0));
                }
            }
            return;
        }
        void* response;
        failure = Fetch1476660(&response);
        if (failure != 0) {
            Slot05(failure);
            if (!LogFilter_128c360(gLogChannel_20d5020, kErrorLevel1476090)) {
                if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5020) <= kErrorLevel1476090) {
                    Obj12f8170::Function12f8170(kErrorLevel1476090, g_format1b1e9c0, Function1326980(ResultOf1476090(*this)), MethodName1476090(current), current.Slot0E(), current.Slot05(0, 0));
                }
                if (LogSinkEn_128c1a0(kErrorLevel1476090, gLogChannel_20d5020)) {
                    Obj12f81e0::Function12f81e0(kErrorLevel1476090, g_format1b1e9c0, Function1326980(ResultOf1476090(*this)), MethodName1476090(current), current.Slot0E(), current.Slot05(0, 0));
                }
            }
            return;
        }
        failure = Slot07(response);
        if (failure != 0) {
            Slot05(failure);
            return;
        }
        Function13d6bf0(&current);
        unk60 = 0.5f;
    }
}
