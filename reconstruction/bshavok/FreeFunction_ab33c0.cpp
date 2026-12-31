// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing and shared declarations).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xab33c0 sub_140AB33C0
// Adapted bodies: none.
#include "FreeFunction_ab33c0.h"

// Load the stack tracer libraries, bind the callbacks and initialize symbol handling for this process.
void sub_140AB33C0(void* a_obj)
{
    auto tracer = static_cast<hkStackTracerImpl*>(a_obj);
    wchar_t path[260];
    std::size_t converted;
    mbstowcs_s(&converted, path, 260, g_library_20be0b0, Ownerab31d0::kTruncate);
    tracer->library = LoadLibraryW(path);
    if (!tracer->library) {
        Ownerab31d0::Functionab31d0(g_message_19bf630);
    }
    tracer->otherLibrary = LoadLibraryW(g_otherLibrary_19bf670);
    if (!tracer->otherLibrary) {
        Ownerab31d0::Functionab31d0(g_message_19bf690);
    }
    if (tracer->library) {
        tracer->unk10 = 1;
        tracer->unk18 = reinterpret_cast<decltype(tracer->unk18)>(GetProcAddress(tracer->library, g_proc_19bf6d0));
        tracer->unk20 = GetProcAddress(tracer->library, g_proc_19bf6e0);
        if (!tracer->unk20) {
            Ownerab31d0::Functionab31d0(g_message_19bf700);
        }
        tracer->unk28 = reinterpret_cast<decltype(tracer->unk28)>(GetProcAddress(tracer->library, g_proc_19bf788));
        tracer->unk30 = reinterpret_cast<decltype(tracer->unk30)>(GetProcAddress(tracer->library, g_proc_19bf798));
        tracer->unk38 = reinterpret_cast<LookupSymbol>(GetProcAddress(tracer->library, g_proc_19bf7a8));
        tracer->unk40 = GetProcAddress(tracer->library, g_proc_19bf7c0);
        tracer->unk48 = GetProcAddress(tracer->library, g_proc_19bf7d0);
        tracer->unk50 = GetProcAddress(tracer->library, g_proc_19bf7f0);
        tracer->unk58 = reinterpret_cast<LookupLine>(GetProcAddress(tracer->library, g_proc_19bf808));
        tracer->cleanUp = reinterpret_cast<decltype(tracer->cleanUp)>(GetProcAddress(tracer->library, g_proc_19bf820));
        tracer->unk68 = GetProcAddress(tracer->otherLibrary, g_proc_19bf830);
        tracer->unk70 = GetProcAddress(tracer->otherLibrary, g_proc_19bf848);

        constexpr unsigned kOptions = 0x80000010;
        tracer->unk30(tracer->unk28() | kOptions);
        tracer->unk18(GetCurrentProcess(), nullptr, 1);
    }
}
