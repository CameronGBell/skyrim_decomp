// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1398430 Dispatch1398430::Send
// CI hash: 0x1398430 ?Send@Dispatch1398430@@QEAAXXZ
// Adapted bodies: lock guard and buffer destruction via FreeFunction_1398b60.h and Buffer1390cc0.h (project, CC0-1.0).
#include "Dispatch1398430.h"

// Retain the initial channel while building the entries. Read the channel again to lock it and deliver them.
void Dispatch1398430::Send()
{
    constexpr unsigned short kNoIndex = 0xFFFF;
    constexpr std::uint64_t kResult = 0x7000000000002ULL;
    auto current = std::atomic_load(&channel);
    if (current) {
        auto entries = Builder1398430{ this }.Build();
        View1398430 view{ entries.first != entries.last ? entries.first : reinterpret_cast<const Item1398430*>(entries.local), entries.size };
        {
            auto* target = channel.get();
            Guard1398b60 guard(&target->lock);
            if (target->receiver) {
                target->receiver->Send(view);
            }
        }
        Report(g_code1398430, kNoIndex, kResult, g_text1398430);
    } else {
        Missing();
    }
}
