// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LooseFileAsyncBase, LooseFileAsyncBase::FunctorType, BSSystemFileAsyncFunctor: EXE_RTTI STANDIN; only the destructors are declared. The image has LooseFileAsyncBase in an unnamed namespace inside BSResource
// bssystem/LooseFileAsyncChild_ed5730.h declares the same class as FunctorType_ed5730, with the destructor inline
#pragma once

class BSSystemFileAsyncFunctor
{
public:
    virtual ~BSSystemFileAsyncFunctor();  // 00, callee at 0xebff20
};

class LooseFileAsyncBase
{
public:
    class FunctorType : public BSSystemFileAsyncFunctor
    {
    public:
        ~FunctorType() override;  // compared: 0xed54f0
    };
};
