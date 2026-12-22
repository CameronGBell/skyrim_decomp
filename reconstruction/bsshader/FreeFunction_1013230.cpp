// CI hash: 0x1013230 ?Function1013230@@YAXPEBDIPEBUVertexShader1013230@@@Z
// Source exposure: mixed (the pinned image listing; a repo declaration of the formatter).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1013230 Function1013230
#include "FreeFunction_1013230.h"

#include "../bscore/Unlock118990.h"

// Saves a compiled vertex shader to its cache file.
void Function1013230(const char* a_name, std::uint32_t a_technique, const VertexShader1013230* a_shader)
{
    char path[kPathSize];
    Unlock118990::Function118990(path, kPathSize, gVertexShaderCachePath, a_name, a_technique);
    void* file = CreateFileA(path, kGenericWrite, 0, nullptr, kCreateAlways, kFileAttributeNormal, nullptr);
    if (file != reinterpret_cast<void*>(kInvalidHandle))
    {
        unsigned long written;
        unsigned long size = a_shader->byteCodeSize + sizeof(VertexShader1013230);
        WriteFile(file, &size, sizeof(size), &written, nullptr);
        WriteFile(file, a_shader, size, &written, nullptr);
        CloseHandle(file);
    }
}
