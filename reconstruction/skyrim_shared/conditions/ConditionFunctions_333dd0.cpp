// Source exposure: mixed (public headers; FNV sibling).
// Origin: body structure adapted from the permitted FNV sibling cited below; declarations from public headers.
// Sibling source: momusdigital/fnv_decomp@91e1b6e8 src/fallout_shared/tesconditionfunctions.cpp:1973
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declaration kit.
// TESObjectREFR and OBJ_REFR layout: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); adapted from include/RE/T/TESObjectREFR.h.
// names: GUESS(low); names and signatures are tentative.
// ConditionFunctions::GetIsID: SIBLING(momusdigital/fnv_decomp@91e1b6e8, no-licence); body structure (clear result, bound-object test, one-entry reference cache with extra-data fallback, comparison, logging); another game's reconstruction, no evidence about this build
// cachedReference, cachedBase, GetExtraBase, LogCondition, conditionLogger, conditionLoggingEnabled: SIBLING(momusdigital/fnv_decomp@91e1b6e8, no-licence); roles only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static source container and original signature are unverified.
// ConditionFunctions::GetIsID: OBSERVED; conditionFunction pointer (+0x40) paired with functionName (+0x00) in the image's 0x50-byte SCRIPT_FUNCTION table (confirmed across >20 entries).
// 0x333dd0 Condition::GetIsID
// BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSHandleRefObject.h
// OBJ_REFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/OBJ_REFR_2e1810.h
#include "ConditionFunctions_333dd0.h"
#include "../forms/TESForm_333dd0.h"
#include "../refs/BSHandleRefObject.h"
#include "../refs/OBJ_REFR_2e1810.h"
class TESBoundObject;
class BSExtraData;
struct ExtraDataList {
    virtual ~ExtraDataList();
    BSExtraData* data;
    void* presence;
    unsigned int lockThread, lockCount;
};
class AnimationEventSink {
public:
    virtual ~AnimationEventSink();
};
class AnimationGraphHolder {
public:
    virtual ~AnimationGraphHolder();
};
class TESObjectREFR : public TESForm, public BSHandleRefObject,
                      public AnimationEventSink, public AnimationGraphHolder {
public:
    OBJ_REFR data;
    void* parentCell;
    void* loadedData;
    ExtraDataList extraList;
    ExtraDataList* ExtraList() { return &extraList; }
};
extern TESObjectREFR* cachedReference;
extern TESBoundObject* cachedBase;
extern void* conditionLogger;
extern const char conditionLogFormat[];
extern thread_local bool conditionLoggingEnabled;
extern TESBoundObject* GetExtraBase(ExtraDataList*);
extern void LogCondition(void*, const char*, ...);
bool ConditionFunctions::GetIsID(TESObjectREFR* reference, TESForm* parameter, void*, double* result)
{
    *result = 0.0;
    TESForm* form = nullptr;
    if (parameter && parameter->IsBoundObject()) form = parameter;
    if (reference && form) {
        TESBoundObject* base;
        if (reference == cachedReference) base = cachedBase;
        else {
            base = GetExtraBase(reference->ExtraList());
            if (!base) base = reference->data.objectReference;
            cachedReference = reference;
            cachedBase = base;
        }
        if (reinterpret_cast<TESForm*>(base) == form) *result = 1.0;
    }
    if (conditionLoggingEnabled) LogCondition(conditionLogger, conditionLogFormat, *result);
    return true;
}
