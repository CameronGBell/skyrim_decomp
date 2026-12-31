// Source exposure: mixed (pinned image, community and sibling declarations through hkDataWorldNative_c64120.h, CrashLogger names seen in merged stream units).
// Code origin: original reconstruction from the pinned image following the call sites in bshavok/hkDataArrayNative_c64f90.cpp (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc65980 WrapNative
// CI hash: 0xc65980 ?WrapNative@@YAPEAVhkDataObjectNative@@AEAUNativeVariant@@PEBVWorld_c65980@@@Z
// NativeVariant, hkDataWorldNative, hkDataObjectNative, WarningStream_c657a0, ClassInfo_c657a0: from FreeFunction_c657a0.h and its includes, labelled there
// World_c65980, ClassEntry_c65980: GUESS(low) STANDIN
// WrapNative, FindClass, type, a_item, a_world, entry, g_text1a18ce0, g_text1a18cf8, g_text1a18d08, kWarningId, kLine, buffer, stream: GUESS(low)
#include "FreeFunction_c65980.h"

// Rebind the class to this world. An unknown class produces an empty wrapper.
hkDataObjectNative* WrapNative(NativeVariant& a_item, const World_c65980* a_world)
{
    if (a_item.type) {
        const auto* entry = a_world->FindClass(static_cast<const ClassInfo_c657a0*>(a_item.type)->GetName());
        if (entry) {
            a_item.type = entry->type;
        } else {
            constexpr int kWarningId = 0x1800473a;
            constexpr int kLine = 755;
            {
                char buffer[kBufferSize];
                WarningStream_c657a0 stream(buffer, sizeof(buffer));
                stream << g_text1a18ce0 << a_item.object << g_text1a18cf8
                       << static_cast<const ClassInfo_c657a0*>(a_item.type)->GetName() << g_text1a18d08;
                g_error_c657a0->Report(kWarning, kWarningId, buffer, g_file1a18a50, kLine);
            }
            a_item.object = nullptr;
            a_item.type = nullptr;
        }
    }
    return new hkDataObjectNative(a_world, a_item);
}
