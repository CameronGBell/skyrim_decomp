// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4c17c0 NavMesh::CreateGroupData_14045D910
// Adapted bodies: none
#include "NavMesh_4c17c0.h"

// Populates the child group descriptor for a navmesh when the parent group type and label match its cell.
void NavMesh::CreateGroupData_14045D910(GroupForm4c17c0* a_form, GroupHeader4c17c0* a_group)
{
    if (a_form == nullptr) {
        return;
    }

    a_form->type00 = 0u;
    if (a_group == nullptr) {
        return;
    }

    ParentCell4c17c0* const cell = Function4b9050();
    const std::uint32_t cellID = Function4b9050()->formID14;
    switch (a_group->type0C) {
    case 3u:
    case 5u:
        if (a_group->label08 == cell->Function2b96b0()) {
            a_form->type00 = g_groupType4c17c0;
            a_form->groupType0C = 6u;
            a_form->stamp10 = 0u;
            a_form->label08 = cellID;
            a_form->flags04 = 0u;
        }
        break;
    case 6u:
        if (a_group->label08 == cellID) {
            a_form->type00 = g_groupType4c17c0;
            a_form->groupType0C = 9u;
            a_form->label08 = Function4b9050()->formID14;
            a_form->stamp10 = 0u;
            a_form->flags04 = 0u;
        }
        break;
    default:
        break;
    }
}
