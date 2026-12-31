// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x118bef0 Function118bef0
// Adapted bodies: none.
#include "FreeFunction_118bef0.h"

// Allocates YUV (and optional alpha) 2D textures and shader resource views for video playback.
bool Function118bef0(VideoTexture_118bef0* self, std::uint32_t width, std::uint32_t height, std::uint32_t formatType, std::uint32_t extraMipLevels)
{
    if (!self->renderer || !self->renderer->device) {
        return false;
    }

    self->ReleaseTextures();

    self->lumaDesc.width = width;
    self->lumaDesc.mipLevels = extraMipLevels + 1;
    self->lumaDesc.format = 0x41;
    self->lumaDesc.arraySize = 1;
    self->lumaDesc.height = height;
    self->lumaDesc.bindFlags = 8;
    self->lumaDesc.usage = 2;
    self->lumaDesc.cpuAccessFlags = 0x10000;
    self->lumaDesc.sampleCount = 1;
    self->lumaDesc.sampleQuality = 0;

    self->chromaDesc = self->lumaDesc;
    self->chromaDesc.width = width >> 1;
    self->chromaDesc.height = height >> 1;

    void* scratch = g_memoryHeap_118bef0->Alloc(static_cast<std::int32_t>(width * height), nullptr);

    SubresourceData_118bef0 initData;
    initData.sysMem = scratch;
    initData.sysMemPitch = self->lumaDesc.width;

    std::int32_t hr = self->renderer->device->CreateTexture2D(&self->lumaDesc, &initData, &self->texY);
    hr |= self->renderer->device->CreateShaderResourceView(self->texY, nullptr, &self->srvY);
    hr |= self->renderer->device->CreateTexture2D(&self->chromaDesc, &initData, &self->texU);
    hr |= self->renderer->device->CreateShaderResourceView(self->texU, nullptr, &self->srvU);
    hr |= self->renderer->device->CreateTexture2D(&self->chromaDesc, &initData, &self->texV);
    hr |= self->renderer->device->CreateShaderResourceView(self->texV, nullptr, &self->srvV);

    if (formatType == 1) {
        hr |= self->renderer->device->CreateTexture2D(&self->lumaDesc, &initData, &self->texA);
        hr |= self->renderer->device->CreateShaderResourceView(self->texA, nullptr, &self->srvA);
    }

    g_memoryHeap_118bef0->Free(scratch);

    if (hr != 0) {
        self->ReleaseTextures();
        return false;
    }

    return true;
}
