// Source exposure: mixed (community declarations; CrashLogger PDB names and sibling symbol-file names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the body listed under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd28a60 Functiond28a60
// CI hash: 0xd28a60 ?Functiond28a60@@YAXPEAUScriptExecution_d2b000@@@Z
// Adapted bodies: PopTwo from unmapped/support/FreeFunction_d2b000.cpp (MIT), which took it from thirdparty/scaleform/MovieClipLoaderd85f20.cpp
#include "FreeFunction_d28a60.h"

// The two kinds of value that ToFunction_d0df40 turns into a function. guess: only the numbers are known.
constexpr std::uint8_t kFunctionValue = 8;
constexpr std::uint8_t kFunctionValue2 = 11;

// Whether a value holds a function.
static inline bool IsFunction(const GASValue& a_value) { return a_value.type == kFunctionValue || a_value.type == kFunctionValue2; }

// The value that stands a number of places below the top; none below the bottom.
static inline GASValue* ValueBelowTop(PagedStackcf69d0<GASValue>& a_stack, std::uint32_t a_offset)
{
    GASValue* result = nullptr;
    if (a_offset <= a_stack.TopIndex()) {
        const std::uint32_t index = a_stack.TopIndex() - a_offset;
        result = &a_stack.pages.data[index / PagedStackcf69d0<GASValue>::kPageItems]->items[index % PagedStackcf69d0<GASValue>::kPageItems];
    }
    return result;
}

// Takes two items off the stack; the slow way is needed when the new top would lie before the current page.
static inline void PopTwo(PagedStackcf69d0<GASValue>& a_stack)
{
    // Compares flat addresses, so that no pointer before the page is formed.
    const auto afterPop = reinterpret_cast<std::uintptr_t>(a_stack.current) - 2 * sizeof(GASValue);
    if (afterPop < reinterpret_cast<std::uintptr_t>(a_stack.pageStart)) {
        a_stack.PopItems(2);
    } else {
        a_stack.current->~GASValue();
        --a_stack.current;
        a_stack.current->~GASValue();
        --a_stack.current;
    }
}

// Takes a constructor, a number and that many interfaces from the stack and gives the constructor's prototype those interfaces.
void Functiond28a60(ScriptExecution_d2b000* a_state)
{
    const GASValue constructor(*a_state->env->stack.current);
    PagedStackcf69d0<GASValue>& stack = a_state->env->stack;
    GASValue* const next = stack.current > stack.pageStart ? stack.current - 1 : stack.previousTop;
    const std::int32_t count = next->ToInt32_d0dfc0(a_state->env);
    PopTwo(a_state->env->stack);

    if (IsFunction(constructor)) {
        const BoundFunction function = constructor.ToFunction_d0df40(a_state->env);
        if (function.function) {
            GASValue prototype;
            GASStringContext* const context = &a_state->env->stringContext;
            // guess: the place of the name "prototype" in the table of names.
            constexpr auto kPrototype = static_cast<GASGlobalContext::BuiltinIndex>(77);
            if (function.function->GetMember(context, context->GetBuiltin(kPrototype), &prototype)) {
                GASObject* const object = prototype.ToObject_d0e3b0(a_state->env);
                if (object) {
                    // guess: without a constructor the number is how many interfaces will follow.
                    object->AddInterface(&a_state->env->stringContext, count, nullptr);
                    for (std::int32_t i = 0; i < count; ++i) {
                        GASValue* const item = ValueBelowTop(a_state->env->stack, i);
                        // NOTE: The original reads the value without a test, although there is none below the bottom of the stack.
                        if (IsFunction(*item)) {
                            const BoundFunction implemented = item->ToFunction_d0df40(a_state->env);
                            if (implemented.function) {
                                object->AddInterface(&a_state->env->stringContext, i, implemented.function);
                            }
                        }
                    }
                }
            }
        }
    }
    a_state->env->stack.PopItems(count);
}
