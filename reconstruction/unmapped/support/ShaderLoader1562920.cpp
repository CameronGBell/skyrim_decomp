// Source exposure: mixed (pinned image and community, sibling, CrashLogger and symbol evidence through the included project headers).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Shader roles inferred from Renderer_1578e50.h. Stream, table and context declarations from BSIOStreamTraits.h, ScatterTableTraits_15634d0.h and FreeFunction_152bc50.h, labelled there.
// ShaderLoader1562920, Load, Stream1562920, Shader1562920, Table1562920, ShaderSet1562920, Renderer1562920, ReadShader, LoadNext, Format1562920, g_renderer1562920, g_failure1562920, size, reader, id, table, keepExisting, kSignature, kShaderContext: GUESS(low) STANDIN; inferred from field use and calls.
// 0x1562920 ShaderLoader1562920::Load
// CI hash: 0x1562920 ?Load@ShaderLoader1562920@@QEAAIPEBDPEAUShaderSet1562920@@1@Z
#include "ShaderLoader1562920.h"

// Load both groups of shaders from a file and return the file size.
std::uint32_t ShaderLoader1562920::Load(const char* a_path, ShaderSet1562920* a_vertices, ShaderSet1562920* a_pixels)
{
    constexpr std::uint32_t kSignature = 0x58465342;
    constexpr std::uint32_t kShaderContext = 28;
    Stream1562920 stream(a_path, nullptr);
    const auto size = stream.reader.spStream ? stream.reader.spStream->totalSize : 0;
    if (stream.reader.bValid) {
        std::uint32_t signature;
        stream.reader.Read(&signature, sizeof(signature));
        if (signature == kSignature) {
            std::uint32_t vertices;
            std::uint32_t pixels;
            stream.reader.Read(&vertices, sizeof(vertices));
            stream.reader.Read(&pixels, sizeof(pixels));
            for (std::uint32_t i = 0; i < vertices; ++i) {
                ScopedMemCtx_152bc50 context(kShaderContext);
                Shader1562920* shader = g_renderer1562920.ReadShader(&stream, nullptr);
                if (shader) {
                    KeepValueFunctor keepExisting;
                    const auto id = shader->uiID;
                    a_vertices->table.ConditionalSetAt(id, shader, keepExisting);
                }
            }
            for (std::uint32_t i = 0; i < pixels; ++i) {
                LoadNext(&stream, &table, a_pixels);
            }
        }
    } else {
        char message[256];
        Format1562920(message, 255, g_failure1562920, a_path);
    }
    return size;
}
