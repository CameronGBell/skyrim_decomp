// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdb8f90 Functiondb8f90
// Adapted bodies: none
#include "FreeFunction_db8f90.h"

bool Functiondb8f90(Env_db8f90* a_env, Obj_db8f90* a_target, const std::uint64_t* a_eventName, Callback_db8f90* a_callback)
{
    if (a_target == nullptr) {
        return false;
    }

    Value_db8f90 val;
    if (a_target->GetMember(&a_env->scF0, &a_env->scF0.table00->listeners298, &val)) {
        RefObject_db8f90* const obj = val.ToRefObject(a_env);
        if (obj != nullptr && obj->GetObjectType() == 7) {
            RefPtr_db8f90<ArrayObj_db8f90> arr;
            arr.Acquire(static_cast<ArrayObj_db8f90*>(obj));
            if (static_cast<std::int32_t>(arr->size78) > 0) {
                void* const raw = a_env->scF0.table00->heap520->Alloc(sizeof(ArrayObj_db8f90), 0);
                RefPtr_db8f90<ArrayObj_db8f90> copy(raw != nullptr ? ConstructArray_db8f90(raw, a_env) : nullptr);
                CopyArray_db8f90(copy.ptr, a_env->scF0.table00->heap520, arr.ptr);

                const std::uint32_t count = copy->size78;
                for (std::uint32_t i = 0; i < count; ++i) {
                    Value_db8f90* const elem = copy->data70[static_cast<std::int32_t>(i)];
                    if (elem != nullptr) {
                        Obj_db8f90* const listener = elem->ToObject(a_env);
                        if (listener != nullptr) {
                            RefPtr_db8f90<RefObject_db8f90> guardObj;
                            CharPtr_db8f90                  guardChar;
                            if (elem->type00 == 7) {
                                guardChar.Acquire(elem->ToCharacter(a_env));
                            } else {
                                guardObj.Acquire(elem->ToRefObject(a_env));
                            }

                            Value_db8f90 fnVal;
                            if (listener->GetMember(&a_env->scF0, a_eventName, &fnVal)) {
                                FunctionRef_db8f90 fn = fnVal.ToFunction(a_env);
                                if (fn.func != nullptr) {
                                    a_callback->Invoke(a_env, listener, fn);
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    return true;
}
