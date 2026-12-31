// Source exposure: mixed (the pinned image listing; the sources the included headers name; the sources of unmapped/support/FreeFunction_1011620.h and bsshader/Renderer_100fc10.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x1011620 (unmapped/support/FreeFunction_1011620) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function10114c0, FindBuffer10114c0: GUESS(low)
// BSGraphics::VertexShader, id, byteCodeSize, constantBuffers, shaderDesc, constantTable, buffer, GetByteCode, g_constantBuffers3331ab0, g_constantBuffers3331b50, g_constantBuffers3331ba0: from bsshader/Renderer_100fc10.h, labelled there
// ShaderFile1011620, kBufferGroupCount, stream, ID3D11Buffer: from unmapped/support/FreeFunction_1011620.h, labelled there
// BSIOStreamTraits, BSIOStreamTraits::Write: from bssystem/BSIOStreamTraits.h, labelled there
// a_buffer, a_file, a_group, a_position, a_shader, buffers, count, group, i, padding, position: GUESS(low) STANDIN; placeholder names
#pragma once

#include "FreeFunction_1011620.h"
#include "../../bsshader/Renderer_100fc10.h"

// Writes the sizes, id, tables, buffer positions and code of a vertex shader.
void Function10114c0(const BSGraphics::VertexShader* a_shader, ShaderFile1011620* a_file);  // compared: 0x10114c0
