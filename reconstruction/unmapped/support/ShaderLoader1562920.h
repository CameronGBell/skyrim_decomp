// Source exposure: mixed (pinned image and community, sibling, CrashLogger and symbol evidence through the included project headers).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Shader roles inferred from Renderer_1578e50.h. Stream, table and context declarations from BSIOStreamTraits.h, ScatterTableTraits_15634d0.h and FreeFunction_152bc50.h, labelled there.
// ShaderLoader1562920, Load, Stream1562920, Shader1562920, Table1562920, ShaderSet1562920, Renderer1562920, ReadShader, LoadNext, Format1562920, g_renderer1562920, g_failure1562920, size, reader, id, table, keepExisting, kSignature, kShaderContext: GUESS(low) STANDIN; inferred from field use and calls.
#pragma once

#include "FreeFunction_152bc50.h"

#include "../../bssystem/BSIOStreamTraits.h"
#include "ScatterTableTraits_15634d0.h"

struct Stream1562920
{
    Stream1562920(const char* a_path, BSResource::Stream* a_parent);  // callee at 0xfe46b0
    virtual ~Stream1562920();  // callee at 0xfe48a0
    BSIOStreamTraits reader;  // 08
};

using Shader1562920 = Object_15634d0;
using Table1562920 = BSTScatterTable<ScatterTableTraits_15634d0>;

// noinline: Load calls this ConditionalSetAt instantiation out of line at 0x15634d0.
extern template bool BSTScatterTable<ScatterTableTraits_15634d0>::ConditionalSetAt<KeepValueFunctor>(
    const std::uint32_t&, Shader1562920* const&, KeepValueFunctor&);

struct ShaderSet1562920
{
    std::uint64_t unk00;
    Table1562920 table;  // 08
};

struct Renderer1562920
{
    Shader1562920* ReadShader(Stream1562920* a_stream, ShaderSet1562920* a_set);  // callee at 0x100fc10
};

extern Renderer1562920 g_renderer1562920;  // data at 0x3331f40
extern const char g_failure1562920[];      // data at 0x1b4a198
int Format1562920(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

struct ShaderLoader1562920
{
    std::uint32_t Load(const char* a_path, ShaderSet1562920* a_vertices, ShaderSet1562920* a_pixels);
    void LoadNext(Stream1562920* a_stream, Table1562920* a_table, ShaderSet1562920* a_pixels);  // callee at 0x1562db0
    std::uint64_t unk00;
    Table1562920 table;  // 08
};
