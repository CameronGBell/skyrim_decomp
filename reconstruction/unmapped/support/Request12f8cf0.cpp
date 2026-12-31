// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the text headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12f8cf0 Request12f8cf0::Request12f8cf0
// CI hash: 0x12f8cf0 ??0Request12f8cf0@@QEAA@$$QEAU0@$$QEAUOptions12f8cf0@@$$QEAV?$set@UStdSetNodes12ff310@@U?$less@UStdSetNodes12ff310@@@std@@V?$HookAllocator12ff310@UStdSetNodes12ff310@@@@@std@@_N@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "Request12f8cf0.h"

// Takes the texts of another request over, with other options and with a set of nodes that is taken over too.
Request12f8cf0::Request12f8cf0(Request12f8cf0&& a_source, Options12f8cf0&& a_options, Set12ff310&& a_nodes, bool a_flag) :
    unk0000(std::move(a_source.unk0000)),
    unk0110(std::move(a_source.unk0110)),
    unk01E8(a_source.unk01E8),
    unk01F0(std::move(a_source.unk01F0)),
    unk02C8(a_source.unk02C8),
    unk02D0(std::move(a_source.unk02D0)),
    unk0380(std::move(a_source.unk0380)),
    unk03F8(a_source.unk03F8),
    options(std::move(a_options)),
    nodes(std::move(a_nodes)),
    unk1888(a_flag)
{
}
