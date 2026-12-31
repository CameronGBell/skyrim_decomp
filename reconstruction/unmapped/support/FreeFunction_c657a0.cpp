// Source exposure: mixed (pinned image, community and sibling declarations through hkDataWorldNative_c64120.h, CrashLogger names seen in merged stream units).
// Code origin: original reconstruction from the pinned image following the call sites in bshavok/hkDataArrayNative_c64f90.cpp (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc657a0 ResolveNative
// CI hash: 0xc657a0 ?ResolveNative@@YA?AUNativeVariant@@PEBVClassInfo_c657a0@@PEBXPEBV?$Registry_c657a0@PEBX@@PEBV?$Registry_c657a0@PEBD@@@Z
// NativeVariant, hkDataWorldNative, hkDataObjectNative, hkBool: from hkDataWorldNative_c64120.h and its includes, labelled there
// ClassInfo_c657a0, WarningStream_c657a0, ErrorSink_c657a0, Registry_c657a0, Writer_c657a0: GUESS(low) STANDIN
// GetName, HasVtable, Find, Report, writer, g_error_c657a0, g_file1a18a50, kWarning, kBufferSize, kWarningId, kLine, buffer, stream: GUESS(low)
// ResolveNative, a_class, a_address, a_vtables, a_classes, item, actual, g_text1a189e0, g_text1a18a1c, g_text1a18a28: GUESS(low)
#include "FreeFunction_c657a0.h"

// Resolve the runtime class before exposing a polymorphic object to the data world.
NativeVariant ResolveNative(const ClassInfo_c657a0* a_class, const void* a_address,
    const Registry_c657a0<const void*>* a_vtables, const Registry_c657a0<const char*>* a_classes)
{
    NativeVariant item = { nullptr, nullptr };
    if (a_class && a_address) {
        if (a_class->HasVtable()) {
            auto* actual = a_vtables->Find(a_address);
            if (actual) {
                actual = a_classes->Find(actual->GetName());
            }
            if (!actual) {
                constexpr int kWarningId = 0x3476d70f;
                constexpr int kLine = 56;
                char buffer[kBufferSize];
                WarningStream_c657a0 stream(buffer, sizeof(buffer));
                stream << g_text1a189e0 << a_class->GetName() << g_text1a18a1c << a_address << g_text1a18a28;
                g_error_c657a0->Report(kWarning, kWarningId, buffer, g_file1a18a50, kLine);
                return item;
            }
            item.type = actual;
        } else {
            item.type = a_class;
        }
        item.object = a_address;
    }
    return item;
}
