// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// NavMesh: CRASHLOGGER_PDB(59818@2026.10.24)
// CreateGroupData_14045D910, GroupForm4c17c0, GroupHeader4c17c0, ParentCell4c17c0, g_groupType4c17c0, Function4b9050, Function2b96b0, type00, flags04, label08, groupType0C, stamp10, type0C, formID14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const std::uint32_t g_groupType4c17c0;

struct GroupForm4c17c0
{
    std::uint32_t type00;
    std::uint32_t flags04;
    std::uint32_t label08;
    std::uint32_t groupType0C;
    std::uint32_t stamp10;
};
static_assert(offsetof(GroupForm4c17c0, type00) == 0x00, "GroupForm4c17c0::type00 offset");
static_assert(offsetof(GroupForm4c17c0, flags04) == 0x04, "GroupForm4c17c0::flags04 offset");
static_assert(offsetof(GroupForm4c17c0, label08) == 0x08, "GroupForm4c17c0::label08 offset");
static_assert(offsetof(GroupForm4c17c0, groupType0C) == 0x0C, "GroupForm4c17c0::groupType0C offset");
static_assert(offsetof(GroupForm4c17c0, stamp10) == 0x10, "GroupForm4c17c0::stamp10 offset");

struct GroupHeader4c17c0
{
    std::uint8_t unk00[0x08];
    std::uint32_t label08;
    std::uint32_t type0C;
};
static_assert(offsetof(GroupHeader4c17c0, label08) == 0x08, "GroupHeader4c17c0::label08 offset");
static_assert(offsetof(GroupHeader4c17c0, type0C) == 0x0C, "GroupHeader4c17c0::type0C offset");

struct ParentCell4c17c0
{
    std::uint32_t Function2b96b0();

    std::uint8_t unk00[0x14];
    std::uint32_t formID14;
};
static_assert(offsetof(ParentCell4c17c0, formID14) == 0x14, "ParentCell4c17c0::formID14 offset");

class NavMesh
{
public:
    ParentCell4c17c0* Function4b9050();
    void CreateGroupData_14045D910(GroupForm4c17c0* a_form, GroupHeader4c17c0* a_group);
};
