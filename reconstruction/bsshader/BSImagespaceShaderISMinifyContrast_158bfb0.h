// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB class names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; the shape follows the matched 0x158ad50 (reconstruction/bsshader/BSImagespaceShaderISBlur_158ad50.cpp).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// BSImagespaceShaderISMinifyContrast: CRASHLOGGER_PDB(59818@2026.10.24); class name only, the method name is a guess
// Function158bfb0, Function1579120, Function10104f0, Renderer3331f30, ConstantPool3331f40, g_renderer3331f30, g_constantPool3331f40, VFunc00 to VFunc16, unk00, unk1A1, source, buffer, handle: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class Renderer3331f30
{
public:
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07(std::int32_t firstArg, std::int32_t secondArg, void* bufferHandle);  // 38
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15(void* bufferData, std::int32_t flag);  // 78
    virtual void VFunc16(std::int32_t firstArg, std::int32_t secondArg, void* bufferHandle);  // 80
};

struct ConstantPool3331f40
{
    // callee at 0x10104f0, not compared
    void** Function10104f0(std::int32_t slotSize, void** outBuffer, std::int32_t count);
};

extern Renderer3331f30* g_renderer3331f30;
extern ConstantPool3331f40 g_constantPool3331f40;

class BSImagespaceShaderISMinifyContrast
{
public:
    // callee at 0x1579120, not compared
    void Function1579120(std::int32_t firstArg, std::int32_t secondArg, std::int32_t thirdArg);
    // compared: 0x158bfb0
    void Function158bfb0(const void* source);

    // 00
    std::uint8_t unk00[0x1A1];
    // 1A1
    std::uint8_t unk1A1;
};
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, unk1A1) == 0x1A1, "unk1A1 offset");
