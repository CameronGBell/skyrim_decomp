// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2ce880 Function2ce880
// Adapted bodies: RefPtr_2ce880 copy constructor and Attach follow AttachedReference in reconstruction/bscore/CountedReference.h (CC0-1.0).
#include "FreeFunction_2ce880.h"

namespace
{
    // Forward iterator over occupied entries in Table_2ce880.
    struct TableIter_2ce880
    {
        TableIter_2ce880(Entry_2ce880* a_cur, Entry_2ce880* a_end)
            : cur(a_cur),
              end(a_end)
        {
        }

        // Steps to the next occupied entry or the end sentinel.
        void Advance()
        {
            do {
                ++cur;
            } while (cur < end && cur->next08 == nullptr);
        }

        Entry_2ce880* cur;
        Entry_2ce880* end;
    };

    // Finds the first occupied entry in the scatter table.
    inline TableIter_2ce880 BeginTable_2ce880(const Table_2ce880* a_table)
    {
        Entry_2ce880*       cur = nullptr;
        Entry_2ce880*       end = nullptr;
        Entry_2ce880* const entries = a_table->entries20;
        if (entries != nullptr) {
            end = entries + a_table->capacity04;
            bool found = false;
            cur = entries;
            do {
                if (cur >= end) {
                    break;
                }
                if (cur->next08 != nullptr) {
                    found = true;
                } else {
                    ++cur;
                }
            } while (!found);
        }
        return TableIter_2ce880(cur, end);
    }

    // Returns the past-the-end entry pointer for the scatter table.
    inline Entry_2ce880* EndTable_2ce880(const Table_2ce880* a_table)
    {
        return a_table->entries20 != nullptr ? (a_table->entries20 + a_table->capacity04) : nullptr;
    }

    // Computes squared Euclidean distance between two 3D points.
    inline float DistSq_2ce880(const Vec3_2ce880& a_pos, const Vec3_2ce880& a_origin)
    {
        const float dz = a_pos.z - a_origin.z;
        const float dy = a_pos.y - a_origin.y;
        const float dx = a_pos.x - a_origin.x;
        return dx * dx + dy * dy + dz * dz;
    }

    // Returns true when two 3D points have identical coordinates.
    inline bool SamePoint_2ce880(const Vec3_2ce880& a_lhs, const Vec3_2ce880& a_rhs)
    {
        return a_lhs.x == a_rhs.x && a_lhs.y == a_rhs.y && a_lhs.z == a_rhs.z;
    }

    // Checks the reference against the visitor's bounding spheres and invokes the callback on a match.
    inline ForEachResult_2ce880 VisitRef_2ce880(Visitor_2ce880* a_visitor, RefPtr_2ce880 a_ref)
    {
        RefObj_2ce880* const ref = a_ref.Get();
        if (ref != nullptr) {
            const float r1 = *a_visitor->radius1_00;
            if (r1 == FLT_MAX || DistSq_2ce880(ref->pos54, *a_visitor->origin1_08) < r1 * r1) {
                const float r2 = *a_visitor->radius2_10;
                if (r2 == FLT_MAX ||
                    (r1 == r2 && SamePoint_2ce880(*a_visitor->origin1_08, *a_visitor->origin2_18)) ||
                    DistSq_2ce880(ref->pos54, *a_visitor->origin2_18) < r2 * r2) {
                    if ((*a_visitor->callback20)(ref, *a_visitor->userData28)) {
                        *a_visitor->result30 = false;
                        return ForEachResult_2ce880::kStop;
                    }
                }
            }
        }
        return ForEachResult_2ce880::kContinue;
    }
}

// Iterates occupied entries in a scatter table, filtering references by up to two spherical bounds before invoking the visitor callback.
void Function2ce880(Table_2ce880* a_table, VisitorWrap_2ce880* a_visitor)
{
    TableIter_2ce880     it = BeginTable_2ce880(a_table);
    Entry_2ce880* const  end = EndTable_2ce880(a_table);
    ForEachResult_2ce880 res = ForEachResult_2ce880::kContinue;
    while (it.cur != end && res == ForEachResult_2ce880::kContinue) {
        res = VisitRef_2ce880(a_visitor->visitor00, it.cur->value00);
        it.Advance();
    }
}
