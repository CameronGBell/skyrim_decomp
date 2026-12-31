// Source exposure: mixed (pinned image and project headers with community declarations).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd6d9a0 ScriptArrayMembers::SetMember
// CI hash: 0xd6d9a0 ?SetMember@ScriptArrayMembers@@UEAA_NPEAVGASEnvironment@@AEBVGASString@@AEBVGASValue@@AEBUGASPropFlags@@@Z
#include "ScriptArrayMembers_d6d9a0.h"

// Update the array length or a numeric element, forwarding ordinary properties to the base.
bool ScriptArrayMembers::SetMember(GASEnvironment* env, const GASString& name, const GASValue& value, const GASPropFlags& flags)
{
    constexpr unsigned kLengthName = 156;
    const auto& context = env->stringContext;
    if (context.IsSame(context.globalContext->GetBuiltin(kLengthName), name)) {
        const int length = static_cast<int>(value.ToNumber(nullptr));
        Resize(length < 0 ? 0 : length);
        explicitLength = true;
    } else {
        const char* text = name.c_str();
        const char* cursor = text;
        while (*cursor && *cursor >= '0' && *cursor <= '9') {
            ++cursor;
        }
        if (!*cursor) {
            const int index = ParseIndex(text);
            if (index >= 0) {
                explicitLength = false;
                if (index >= static_cast<int>(size)) {
                    Resize(index + 1);
                }
                if (!elements[index]) {
                    void* storage = env->stringContext.globalContext->heap->Alloc(sizeof(GASValue), nullptr);
                    elements[index] = storage ? new (storage) GASValue : nullptr;
                }
                AssignValue(elements[index], value);
                return true;
            }
        }
    }
    return GASObject::SetMember(env, name, value, flags);
}
