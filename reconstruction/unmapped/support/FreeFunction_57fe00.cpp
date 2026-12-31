// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x57fe00 Function57fe00
// Adapted bodies: none.
#include "FreeFunction_57fe00.h"

// noinline: the target calls std::string::assign(const char*) at 0x10d190 out of line.
extern template std::string& std::string::assign(const char*);
// noinline: the target calls std::_Default_allocator_traits<std::allocator<std::string>>::construct at 0x10e7d0 out of line.
extern template void std::_Default_allocator_traits<std::allocator<std::string>>::construct<
    std::string, const std::string&>(std::allocator<std::string>&, std::string* const, const std::string&);

// Collects the 12 report reason ids and localized names into two vectors and dispatches event 61.
void Function57fe00()
{
    std::vector<std::uint32_t> ids;
    std::vector<std::string>   names;

    for (std::uint32_t i = 0; i < 12; ++i) {
        ids.push_back(g_reportEntries_20b42b0[i].id);
        std::string text(g_reportEntries_20b42b0[i].key);
        Function57fa00(g_reportEntries_20b42b0[i].key, text);
        names.push_back(text);
    }

    std::vector<void*> args;
    void*              idsPtr = &ids;
    args.push_back(idsPtr);
    void* namesPtr = &names;
    args.push_back(namesPtr);

    Function15bb460(0x3D, args, 0);
}
