// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x118b5d0 RendererD3D11_118b5d0::DrawLineStrip
// CI hash: 0x118b5d0 ?DrawLineStrip@RendererD3D11_118b5d0@@QEAAXII@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// kLineStrip, BindVertices, a_buffer, a_first, a_count, shader, vertexCount, target: GUESS(low)
#include "RendererD3D11_118b5d0.h"

#include <cstring>

namespace
{
    constexpr std::uint32_t kLineStrip = 3;  // the number of D3D11_PRIMITIVE_TOPOLOGY_LINESTRIP

    // Copies a range of the vertices into the buffer and binds it; false when the buffer cannot be locked.
    inline bool BindVertices(HkpObj_118d6b0& a_buffer, std::uint32_t a_first, std::uint32_t a_count)
    {
        std::uint8_t* const target = a_buffer.LockRange(a_count, a_buffer.vertexStride);
        if (!target) {
            return false;
        }
        std::memcpy(target, a_buffer.vertexData + a_buffer.vertexStride * a_first, a_buffer.vertexStride * a_count);
        a_buffer.deviceContext->Unmap(a_buffer.buffer, 0);
        a_buffer.deviceContext->IASetVertexBuffers(0, 1, &a_buffer.buffer, &a_buffer.lastStride, &a_buffer.lastPos);
        return true;
    }
}

// Draws a_lineCount lines, each from the end of the one before, through the vertices from a_firstVertex on.
void RendererD3D11_118b5d0::DrawLineStrip(std::uint32_t a_firstVertex, std::uint32_t a_lineCount)
{
    if (!enabled || !vertices.vertexData) {
        return;
    }
    if (inputLayout != kLayout_1) {
        inputLayout = kLayout_1;
        context->IASetInputLayout(inputLayouts[inputLayout]);
    }
    const std::uint32_t shader = !unk618 ? kShader_1 : kShader_7;
    if (vertexShader != shader) {
        vertexShader = shader;
        context->VSSetShader(vertexShaders[shader], nullptr, 0);
    }
    lineStyle.Apply(this);
    Function11884f0(this, &unk51C);
    context->UpdateSubresource(constantBuffer, 0, nullptr, constants, 0, 0);

    const std::uint32_t vertexCount = a_lineCount + 1;
    if (BindVertices(vertices, a_firstVertex, vertexCount)) {
        context->IASetPrimitiveTopology(kLineStrip);
        context->Draw(vertexCount, vertices.firstVertex);
        lineCount += a_lineCount;
        ++drawCount;
    }
}
