// Source exposure: mixed (the pinned image listing; the sources the included headers name; the sources of unmapped/support/FreeFunction_1011620.h and bsshader/Renderer_100fc10.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x1011620 (unmapped/support/FreeFunction_1011620) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10114c0 Function10114c0
// CI hash: 0x10114c0 ?Function10114c0@@YAXPEBUVertexShader@BSGraphics@@PEAUShaderFile1011620@@@Z
// Adapted bodies: 0x1011620 (reconstruction/unmapped/support/FreeFunction_1011620.cpp).
#include "FreeFunction_10114c0.h"

// Stores the index of a buffer in the table of its group. No buffer and a buffer that is not in the table are stored as 0.
// NOTE: the original goes on searching as long as the stored index is 0. A match at index 0 therefore does not end the
// search, and if the table held the same buffer a second time, that later index would be stored.
static inline void FindBuffer10114c0(std::uint32_t a_group, const ID3D11Buffer* a_buffer, std::uint8_t& a_position)
{
    a_position = 0;
    if (a_buffer) {
        ID3D11Buffer** buffers = nullptr;
        std::size_t count = 0;
        switch (a_group) {
        case 0:
            buffers = g_constantBuffers3331ab0;
            count = 20;
            break;
        case 1:
            buffers = g_constantBuffers3331b50;
            count = 10;
            break;
        case 2:
            buffers = g_constantBuffers3331ba0;
            count = 28;
            break;
        default:
            break;
        }
        for (std::uint8_t i = 0; i < count && a_position == 0; ++i) {
            if (a_buffer == buffers[i]) {
                a_position = i;
            }
        }
    }
}

// 0x10114c0
// A zero byte follows the three positions, then the code of the shader.
void Function10114c0(const BSGraphics::VertexShader* a_shader, ShaderFile1011620* a_file)
{
    BSIOStreamTraits& stream = a_file->stream;
    stream.Write(&a_shader->byteCodeSize, sizeof(a_shader->byteCodeSize));
    stream.Write(&a_shader->id, sizeof(a_shader->id));
    stream.Write(&a_shader->shaderDesc, sizeof(a_shader->shaderDesc));
    stream.Write(a_shader->constantTable, sizeof(a_shader->constantTable));
    for (std::uint32_t group = 0; group < kBufferGroupCount; ++group) {
        std::uint8_t position;
        FindBuffer10114c0(group, a_shader->constantBuffers[group].buffer, position);
        stream.Write(&position, sizeof(position));
    }
    const std::uint8_t padding = 0;
    stream.Write(&padding, sizeof(padding));
    stream.Write(a_shader->GetByteCode(), a_shader->byteCodeSize);
}
