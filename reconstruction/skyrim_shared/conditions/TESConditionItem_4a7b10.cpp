// Source exposure: mixed (the pinned image listing; the sibling decompilation momusdigital/f4_decomp; community declarations; CrashLogger PDB names; the sources of the included bscore/BSFixedString.h, unmapped/support/FreeFunction_4a6eb0.h, skyrim_shared/forms/TESForm.h, skyrim_shared/forms/TESParameters_4a8dc0.h and skyrim_shared/refs/BSHandleRefObject.h).
// Code origin: adapted from the cited sibling body, with the cases and the call that this game has, and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4a7b10 TESConditionItem::IsTrue
// CI hash: 0x4a7b10 ?IsTrue@TESConditionItem@@QEBA_NAEAUConditionCheckParams@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_c_f4.cpp:11
// Adapted bodies: TESConditionItem::IsTrue, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_c_f4.cpp:11 (CC0-1.0)
#include "TESConditionItem_4a7b10.h"

// Whether the condition holds for what it is asked with: finds the reference that is asked and the two parameters, asks, and compares the answer.
bool TESConditionItem::IsTrue(ConditionCheckParams& a_params) const
{
    bool   isTrue = false;
    double result = 0.0;
    TESObjectREFR* subject = a_params.actionRef;
    TESObjectREFR* target = a_params.targetRef;
    NiPointer<TESObjectREFR> reference;
    a_params.unk28 = false;

    // Of whom the condition is asked: the first reference itself, or one that is found from what is given.
    switch (data.object) {
    case CONDITIONITEMOBJECT::kTarget:
        subject = target;
        target = a_params.actionRef;
        break;
    case CONDITIONITEMOBJECT::kRef:
        BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(data.runOnRef, reference);
        subject = reference;
        break;
    case CONDITIONITEMOBJECT::kCombatTarget: {
        target = subject;
        NiPointer<Actor> actor(subject ? AsActor(subject) : nullptr);
        subject = nullptr;
        if (actor) {
            BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(BSPointerHandle<TESObjectREFR>(actor->currentCombatTarget), reference);
            subject = reference;
        }
    } break;
    case CONDITIONITEMOBJECT::kLinkedRef:
        if (subject) {
            subject = subject->GetLinkedRef(nullptr);
        }
        target = nullptr;
        break;
    case CONDITIONITEMOBJECT::kQuestAlias:
        subject = nullptr;
        target = nullptr;
        if (a_params.quest) {
            BSPointerHandle<TESObjectREFR> handle = a_params.quest->CreateRefHandleByAliasID(data.dataID);
            BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(handle, reference);
            subject = reference;
        }
        break;
    case CONDITIONITEMOBJECT::kPackData: {
        NiPointer<TESObjectREFR> packageRef(subject);
        subject = nullptr;
        target = nullptr;
        if (a_params.packageDataList && packageRef) {
            // guess: a condition names only values that hold a reference here, so the type of the value is not looked at.
            IAITarget* packageTarget = static_cast<BGSPackageDataRef*>(a_params.packageDataList->GetByUID(static_cast<std::uint8_t>(data.dataID)));
            if (packageTarget) {
                TESObjectREFR* contextRef = a_params.scopeActor ? a_params.scopeActor : packageRef;
                AITargetContext context(contextRef, a_params.quest);
                BSPointerHandle<TESObjectREFR> handle = packageTarget->GetRef(context);
                BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(handle, reference);
                subject = reference;
            }
        }
    } break;
    case CONDITIONITEMOBJECT::kEventData:
        subject = nullptr;
        target = nullptr;
        if (a_params.questStartEvent) {
            const std::uint32_t eventIndex = a_params.questStartEvent->index;
            const std::uint32_t member = BGSStoryEventManager::GetSingleton()->FindMember_533280(eventIndex, data.dataID);
            if (member != kNoMember) {
                BSPointerHandle<TESObjectREFR> handle = a_params.questStartEvent->GetRef_5329f0(member);
                BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(handle, reference);
                subject = reference;
            }
        }
        break;
    }
    if (data.GetFlag(kSwapTarget) && subject && target) {
        TESObjectREFR* const oldSubject = subject;
        subject = target;
        target = oldSubject;
    }
    const FUNCTION_DATA& functionData = data.functionData;
    void* param0 = functionData.params[0];
    void* param1 = functionData.params[1];
    if (data.GetFlag(kUsesAliases)) {
        if (a_params.quest) {
            if (functionData.function.GetParamIsReference(0)) {
                BSPointerHandle<TESObjectREFR> handle = a_params.quest->CreateRefHandleByAliasID(static_cast<std::uint32_t>(ParameterToNumber(param0)));
                BSPointerHandleSmartPointer<TESObjectREFR> aliasRef(handle);
                param0 = aliasRef;
            }
            if (functionData.function.GetParamIsReference(1)) {
                BSPointerHandle<TESObjectREFR> handle = a_params.quest->CreateRefHandleByAliasID(static_cast<std::uint32_t>(ParameterToNumber(param1)));
                BSPointerHandleSmartPointer<TESObjectREFR> aliasRef(handle);
                param1 = aliasRef;
            }
        }
    } else if (data.GetFlag(kUsePackData)) {
        const std::uint8_t uid0 = static_cast<std::uint8_t>(ParameterToNumber(param0));
        const std::uint8_t uid1 = static_cast<std::uint8_t>(ParameterToNumber(param1));
        param0 = nullptr;
        param1 = nullptr;
        BGSPackageDataList* const list = a_params.packageDataList;
        if (list) {
            if (functionData.function.GetParamIsReference(0)) {
                IAITarget* packageTarget = static_cast<BGSPackageDataRef*>(list->GetByUID(uid0));
                if (packageTarget) {
                    AITargetContext context(a_params.actionRef, a_params.quest);
                    BSPointerHandle<TESObjectREFR> handle = packageTarget->GetRef(context);
                    NiPointer<TESObjectREFR> packageRef;
                    BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(handle, packageRef);
                    param0 = packageRef;
                }
            } else if (!functionData.function.GetParamIsTESForm(0)) {
                IPackageData* packageData = list->GetByUID(uid0);
                if (packageData) {
                    const BSFixedString& typeName = packageData->GetTypeName();
                    if (typeName.value == g_typeNameInt31e91a8.value) {
                        param0 = NumberToParameter(static_cast<BGSPackageDataInt*>(packageData)->number);
                    } else if (typeName.value == g_typeNameFloat31e9198.value) {
                        const float number = static_cast<BGSPackageDataFloat*>(packageData)->number;
                        param0 = NumberToParameter(static_cast<std::uintptr_t>(number));
                    } else if (typeName.value == g_typeNameBool31e91a0.value) {
                        param0 = NumberToParameter(static_cast<BGSPackageDataBool*>(packageData)->flag);
                    }
                }
            }
            if (functionData.function.GetParamIsReference(1)) {
                IAITarget* packageTarget = static_cast<BGSPackageDataRef*>(list->GetByUID(uid1));
                if (packageTarget) {
                    AITargetContext context(a_params.actionRef, a_params.quest);
                    BSPointerHandle<TESObjectREFR> handle = packageTarget->GetRef(context);
                    NiPointer<TESObjectREFR> packageRef;
                    BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(handle, packageRef);
                    param1 = packageRef;
                }
            } else if (!functionData.function.GetParamIsTESForm(1)) {
                IPackageData* packageData = list->GetByUID(uid1);
                if (packageData) {
                    const BSFixedString& typeName = packageData->GetTypeName();
                    if (typeName.value == g_typeNameInt31e91a8.value) {
                        param1 = NumberToParameter(static_cast<BGSPackageDataInt*>(packageData)->number);
                    } else if (typeName.value == g_typeNameFloat31e9198.value) {
                        const float number = static_cast<BGSPackageDataFloat*>(packageData)->number;
                        param1 = NumberToParameter(static_cast<std::uintptr_t>(number));
                    } else if (typeName.value == g_typeNameBool31e91a0.value) {
                        param1 = NumberToParameter(static_cast<BGSPackageDataBool*>(packageData)->flag);
                    }
                }
            }
        }
    } else if (!param0 && functionData.function.GetParamIsReference(0)) {
        param0 = target;
    }
    const std::uint16_t functionIndex = functionData.function.functionIndex;
    ConditionFunction* const condition = g_scriptFunctions[functionIndex].condition;
    if (condition && (!g_scriptFunctions[functionIndex].needsReference || subject) && condition(subject, param0, param1, result)) {
        // A condition can name a global that is missing: the pointer is null then, and the number stands. The getter of the same number, 0x4a7a30, allows for it as well.
        const TESGlobal* const global = data.comparisonValue.g;
        const float comparison = global && data.GetFlag(kGlobal) ? global->value : data.comparisonValue.f;
        const float answer = static_cast<float>(result);
        isTrue = CompareValues4a6eb0(data.GetOperation(), answer, comparison);
    }
    return isTrue;
}
