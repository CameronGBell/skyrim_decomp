// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; ScriptVal_574fa0 and ScriptObjInterface_574fa0 in the header follow GFxValue in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x574fa0 Menu_574fa0::OnRequestComplete_574fa0
// Adapted bodies: ScriptVal_574fa0::GetType, IsManaged, IsDisplayObject, Invoke, and ~ScriptVal_574fa0 in FreeFunction_574fa0.h follow GFxValue in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
#include "FreeFunction_574fa0.h"

// Marks the completed item, checks whether all items finished, and either advances login or reports an error.
void Menu_574fa0::OnRequestComplete_574fa0(std::shared_ptr<Result_574fa0> a_result)
{
    if (a_result->status == 0) {
        const std::uint32_t itemId = a_result->itemId;
        bool allDone = true;
        for (std::uint32_t i = 0; i < unkB0.Size(); ++i) {
            if (itemId == unkB0[i].id) {
                unkC8[i] = true;
            }
        }
        for (std::uint32_t i = 0; i < unkC8.Size(); ++i) {
            if (!allDone) {
                break;
            }
            allDone = unkC8[i];
        }
        if (allDone) {
            const char* token;
            std::uint64_t len;
            GetSysUtil_1598ef0()->Vfn18(&token, &len);
            if (token && *token != 0) {
                if (unkFC) {
                    LogIn_572570(unk128 ? unk128 : kEmptyString_1b58020, unk138 ? unk138 : kEmptyString_1b58020);
                } else {
                    QueueAutoLogin_60f560(&OnAutoLogin_573bd0, this);
                }
            } else {
                if (unk68.GetType() >= ScriptVal_574fa0::kBoolean) {
                    ScriptVal_574fa0 msg(kWaitingForData_18eed58);
                    unk68.Invoke(kShowSpinner_18eec90, nullptr, &msg, 1);
                }
                unk50.Invoke(kOnLoginSuccess_18eed70, nullptr, nullptr, 0);
                if (unk40) {
                    std::uint32_t code = 0;
                    unk40->Vfn10(&code);
                }
            }
        }
    } else if (IsHandledError_992430(a_result->status)) {
        Vfn00(a_result->status, 0x6D);
    } else {
        HandleError_5727a0(a_result->status);
    }
}
