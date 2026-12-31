// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; run-time type information and CrashLogger PDB function boundaries only through the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// Function131bc20, FirstBase_131bc20, SecondBase_131bc20, Derived_131bc20, Product_131bc20, ConstructProduct_131bc20, DeleteProduct_131bc20: GUESS(low) STANDIN
// bnet, UniquePtr, gGlobalAllocFn: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "ServiceRequest.h"
#include "UniquePtr.h"

struct FirstBase_131bc20
{
    virtual ~FirstBase_131bc20();  // 00
};
static_assert(sizeof(FirstBase_131bc20) == 0x08, "FirstBase_131bc20 size");

struct SecondBase_131bc20
{
    virtual ~SecondBase_131bc20();  // 00
};
static_assert(sizeof(SecondBase_131bc20) == 0x08, "SecondBase_131bc20 size");

struct Derived_131bc20 : FirstBase_131bc20, SecondBase_131bc20
{
};

struct Product_131bc20;

Product_131bc20* ConstructProduct_131bc20(void* a_memory, std::shared_ptr<void> a_arg1, void* a_arg2,
    SecondBase_131bc20* a_arg3, void* a_arg4, void* a_arg5);  // external: 0x13b1120

void DeleteProduct_131bc20(Product_131bc20* a_product);  // external: 0x131d4b0

bnet::UniquePtr<Product_131bc20> Function131bc20(const std::shared_ptr<void>& a_arg1, void* const& a_arg2,
    Derived_131bc20* const& a_arg3, void* a_arg4, void* a_arg5);  // compared: 0x131bc20
