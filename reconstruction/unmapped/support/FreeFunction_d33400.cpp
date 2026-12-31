// Source exposure: mixed (the pinned image listing; included thirdparty/scaleform/ScaleformHeape43af0_e43af0.h).
// Code origin: original reconstruction from the pinned image listing; pool allocator follows thirdparty/scaleform/MsgFormat_e57110.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh-reconstruction.json
// 0xd33400 GetAbsolutePath_d33400
// Adapted bodies: StackMemPool_d33400::Alloc in header follows thirdparty/scaleform/MsgFormat_e57110.h (CC0-1.0); no outside source.
#include "FreeFunction_d33400.h"

// Builds the dot-separated path for a character, recursing through parent or formatting root level into a_out.
void GetAbsolutePath_d33400(Character_d33400* a_self, GString_d33400* a_out)
{
    if (a_self->parent != nullptr) {
        GetAbsolutePath_d33400(a_self->parent, a_out);
        a_out->Append(g_dot_d33400, static_cast<std::size_t>(-1));
        NameNode_d33400* name = a_self->nameD0;
        if (name == nullptr) {
            name = a_self->GetNameFallback();
            if (name == nullptr) {
                name = a_self->GetBase()->defaultNameF0;
            }
        }
        a_out->Append(*name->strPtr10, static_cast<std::size_t>(-1));
    } else if (a_self->iface98.GetType() == 2) {
        const std::int32_t level = a_self->level308;
        const Sink_d33400 sink(a_out);
        MsgFormat_d33400 fmt(sink);
        fmt.Parse(g_levelFormat_d33400);
        fmt.FormatInt(level);
        fmt.FinishFormat();
    } else {
        a_out->Clear();
    }
}
