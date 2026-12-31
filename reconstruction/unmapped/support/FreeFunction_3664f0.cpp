// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; included headers).
// Code origin: original reconstruction from the pinned image listing; uses BSTSmartPointer, BSFixedStringCS and ConsoleLog from included headers.
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr, varName, valueStr, arg1, arg2, arg3, ok, manager, functor: GUESS(low)
// 0x3664f0 SetAnimVariable_3664f0

#include "FreeFunction_3664f0.h"

// Parses console arguments and sets an animation variable on the target reference's graph.
bool SetAnimVariable_3664f0(const ScriptParam_3664f0* a_paramInfo, ScriptData_3664f0* a_scriptData, ObjectRef_3664f0* a_thisObj,
                            ObjectRef_3664f0* a_containingObj, ScriptObj_3664f0* a_scriptObj, ScriptLocals_3664f0* a_locals,
                            double&, std::uint32_t& a_opcodeOffsetPtr)
{
    char            varName[0x200];
    char            valueStr[0x200];
    ParamBuf_3664f0 arg1 = { 0x30 };
    ParamBuf_3664f0 arg2 = { 0x30 };
    ParamBuf_3664f0 arg3 = { 0x30 };
    const bool      ok = ParseParameters_3664f0(
        a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj, a_locals,
        varName, valueStr, &arg1, &arg2, &arg3);
    if (ok && a_thisObj) {
        BSTSmartPointer<AnimGraphManager_3664f0> manager{};
        if (a_thisObj->GetAnimGraphManager(manager)) {
            if (manager.ptr->HasMappedChannel(BSFixedStringCS(varName))) {
                g_consoleLog_3664f0->Function90f1b0(kMappedFormat_3664f0, varName);
            } else {
                SetVarFunctor_3664f0 functor(varName, valueStr, &arg1, &arg2);
                manager.ptr->ApplySetVar(FunctorRef_3664f0(&functor));
                if (!functor.found) {
                    g_consoleLog_3664f0->Function90f1b0(kNotFoundFormat_3664f0, varName);
                }
            }
        }
    }
    return ok;
}
