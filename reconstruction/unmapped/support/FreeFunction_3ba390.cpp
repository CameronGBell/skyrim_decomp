// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3ba390 Function3ba390
// Adapted bodies: none.
#include "FreeFunction_3ba390.h"

// Evaluates a linked list of conditions with OR-group tracking while temporarily swapping four thread-local context slots.
bool Function3ba390(const ConditionList_3ba390* a_list, ConditionSolution_3ba390* a_solution, void* a_context)
{
    a_solution->flag28 = false;
    ConditionItem_3ba390* item = a_list->head;
    bool                  result = true;

    if (item) {
        bool itemResult = false;
        bool orFailedNonCached = false;
        bool sawNonCachedFailure = false;
        bool orUsedCache = false;
        bool inOr = false;

        void* const saved620 = g_slot620_3ba390_tls_0x620;
        g_slot620_3ba390_tls_0x620 = a_solution->slot10;
        void* const saved650 = g_slot650_3ba390_tls_0x650;
        g_slot650_3ba390_tls_0x650 = a_solution->slot18;
        void* const saved648 = g_slot648_3ba390_tls_0x648;
        g_slot648_3ba390_tls_0x648 = a_solution->slot20;
        void* const saved640 = g_slot640_3ba390_tls_0x640;
        g_slot640_3ba390_tls_0x640 = a_solution->slot30;

        do {
            if (!inOr) {
                itemResult = EvalCondition_3ba390(a_context, item, a_solution);
                if ((item->flags & 1) == 0) {
                    result = result && itemResult;
                    if (!itemResult && !a_solution->flag28) {
                        sawNonCachedFailure = true;
                    }
                } else {
                    orUsedCache = a_solution->flag28;
                    orFailedNonCached = false;
                    inOr = true;
                    if (!orUsedCache && !itemResult) {
                        orFailedNonCached = true;
                    }
                }
            } else {
                if (!itemResult) {
                    itemResult = EvalCondition_3ba390(a_context, item, a_solution);
                    orUsedCache = orUsedCache || a_solution->flag28;
                    if (!a_solution->flag28 && !itemResult) {
                        orFailedNonCached = true;
                    }
                }
                if ((item->flags & 1) == 0) {
                    inOr = false;
                    result = result && itemResult;
                    if (!result) {
                        if (orUsedCache && !orFailedNonCached) {
                            a_solution->flag28 = true;
                        } else {
                            sawNonCachedFailure = true;
                        }
                    }
                }
            }

            if (!result && !inOr && !a_solution->flag28) {
                break;
            }
            item = item->next;
        } while (item != nullptr);

        if (inOr) {
            result = result && itemResult;
            if (!result) {
                if (orUsedCache && !orFailedNonCached) {
                    a_solution->flag28 = true;
                } else {
                    sawNonCachedFailure = true;
                }
            }
        }

        if (result || sawNonCachedFailure) {
            a_solution->flag28 = false;
        }

        g_slot620_3ba390_tls_0x620 = saved620;
        g_slot650_3ba390_tls_0x650 = saved650;
        g_slot648_3ba390_tls_0x648 = saved648;
        g_slot640_3ba390_tls_0x640 = saved640;
    }

    return result;
}
