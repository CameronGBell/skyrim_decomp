// Source exposure: mixed (the pinned image listing, its RTTI and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, its RTTI and the named records.
// SPDX-License-Identifier: CC0-1.0
// BSShaderResourceManager, IRendererResourceManager: EXE_RTTI
// IRendererResourceManager::~IRendererResourceManager, BSShaderResourceManager::~BSShaderResourceManager: CRASHLOGGER_PDB(59818@2026.10.24)
// 1582090, 1582070, 1582100, 1582120, 1582140, 1582180, 1582160, 15821c0, 15821a0, 1582250, 1582270, 1582290, 15822b0, 1582390, 1582470, 15824b0, 15824c0, 15824d0, 15824e0, 1582570, 1582550, 1582600, 1582620, 1582640, 1582660, 1582680, 15826f0, 1582710, 1582730, 1582760, 15827a0, 15827c0, 1582870, 1582890, 15828b0, 15828c0, 15828d0, 15829a0, 15829c0, IndexRecord15822b0, IndexRecord1582390, ResourceRequest1582680, LookupSource, BSShaderProperty, g_obj17c70f0, Function17c70f0: GUESS(low)
#pragma once

#include <cstdint>

class IndexRecord15822b0;
class IndexRecord1582390;
struct ResourceRequest1582680;
struct LookupSource;
class BSShaderProperty;

class IRendererResourceManager
{
public:
    virtual ~IRendererResourceManager() {}
    virtual std::uintptr_t Function1582090(std::uint32_t a_ident, void* a_ptrA, void* a_ptrB, std::uint64_t a_valA, std::uint64_t a_valB, std::uint64_t a_valC) = 0;
    virtual void Function1582070() = 0;
    virtual void Function1582100() = 0;
    virtual void Function1582120() = 0;
    virtual void Function1582140() = 0;
    virtual void Function1582180() = 0;
    virtual void Function1582160() = 0;
    virtual void* Function15821c0(std::uint32_t a_arg1, std::uint32_t a_arg2, void* a_arg3, void* a_arg4, void* a_arg5, void* a_arg6, void* a_arg7) = 0;
    virtual void Function15821a0() = 0;
    virtual void Function1582250() = 0;
    virtual void Function1582270() = 0;
    virtual void Function1582290(void* a_resource, std::uint8_t a_value) = 0;
    virtual void ReplaceIndexData(IndexRecord15822b0* a_record, const std::uint16_t* a_source, std::uint32_t a_count) = 0;
    virtual void ReplaceIndexData1582390(IndexRecord1582390* a_record, const std::uint16_t* a_source, std::uint32_t a_count) = 0;
    virtual std::uintptr_t Function1582470(void* a_arg1, std::uint32_t a_arg2, void* a_arg3, std::uint32_t a_arg4, std::uint32_t a_arg5, void* a_arg6) = 0;
    virtual void Function15824b0() = 0;
    virtual void Function15824c0() = 0;
    virtual void Function15824d0() = 0;
    virtual std::uintptr_t Function15824e0(std::uint32_t a_ident, void* a_ptrA, void* a_ptrB, std::uint64_t a_valA, std::uint64_t a_valB, std::uint64_t a_valC) = 0;
    virtual void* Function1582570(std::uint32_t a_arg1, std::uint32_t a_arg2, void* a_arg3, void* a_arg4, void* a_arg5, void* a_arg6, void* a_arg7) = 0;
    virtual void Function1582550() = 0;
    virtual void Function1582600() = 0;
    virtual void Function1582620() = 0;
    virtual void Function1582640() = 0;
    virtual void Function1582660() = 0;
    virtual void Function1582680(ResourceRequest1582680* a_request) = 0;
    virtual void Function15826f0() = 0;
    virtual void Function1582710() = 0;
    virtual void Function1582730(LookupSource* a_source, unsigned* a_out1, unsigned* a_out2) = 0;
    virtual void Function1582760(void* a_arg1, void* a_arg2, std::uint64_t a_arg3) = 0;
    virtual void Function15827a0() = 0;
    virtual BSShaderProperty* Function15827c0(bool a_flag) = 0;
    virtual void Function1582870() = 0;
    virtual void Function1582890(void* a1, void* a2, void* a3, void* a4) = 0;
    virtual std::uint32_t Function15828b0() = 0;
    virtual float Function15828c0() = 0;
    virtual void Function15828d0() = 0;
    virtual void Function15829a0() = 0;
    virtual void Function15829c0() = 0;
};

class BSShaderResourceManager : public IRendererResourceManager
{
public:
    ~BSShaderResourceManager() override {}
    std::uintptr_t Function1582090(std::uint32_t a_ident, void* a_ptrA, void* a_ptrB, std::uint64_t a_valA, std::uint64_t a_valB, std::uint64_t a_valC) override;
    void Function1582070() override;
    void Function1582100() override;
    void Function1582120() override;
    void Function1582140() override;
    void Function1582180() override;
    void Function1582160() override;
    void* Function15821c0(std::uint32_t a_arg1, std::uint32_t a_arg2, void* a_arg3, void* a_arg4, void* a_arg5, void* a_arg6, void* a_arg7) override;
    void Function15821a0() override;
    void Function1582250() override;
    void Function1582270() override;
    void Function1582290(void* a_resource, std::uint8_t a_value) override;
    void ReplaceIndexData(IndexRecord15822b0* a_record, const std::uint16_t* a_source, std::uint32_t a_count) override;
    void ReplaceIndexData1582390(IndexRecord1582390* a_record, const std::uint16_t* a_source, std::uint32_t a_count) override;
    std::uintptr_t Function1582470(void* a_arg1, std::uint32_t a_arg2, void* a_arg3, std::uint32_t a_arg4, std::uint32_t a_arg5, void* a_arg6) override;
    void Function15824b0() override;
    void Function15824c0() override;
    void Function15824d0() override;
    std::uintptr_t Function15824e0(std::uint32_t a_ident, void* a_ptrA, void* a_ptrB, std::uint64_t a_valA, std::uint64_t a_valB, std::uint64_t a_valC) override;
    void* Function1582570(std::uint32_t a_arg1, std::uint32_t a_arg2, void* a_arg3, void* a_arg4, void* a_arg5, void* a_arg6, void* a_arg7) override;
    void Function1582550() override;
    void Function1582600() override;
    void Function1582620() override;
    void Function1582640() override;
    void Function1582660() override;
    void Function1582680(ResourceRequest1582680* a_request) override;
    void Function15826f0() override;
    void Function1582710() override;
    void Function1582730(LookupSource* a_source, unsigned* a_out1, unsigned* a_out2) override;
    void Function1582760(void* a_arg1, void* a_arg2, std::uint64_t a_arg3) override;
    void Function15827a0() override;
    BSShaderProperty* Function15827c0(bool a_flag) override;
    void Function1582870() override;
    void Function1582890(void* a1, void* a2, void* a3, void* a4) override;
    std::uint32_t Function15828b0() override;
    float Function15828c0() override;
    void Function15828d0() override;
    void Function15829a0() override;
    void Function15829c0() override;
};

void Function17c70f0();

extern BSShaderResourceManager g_obj17c70f0;
