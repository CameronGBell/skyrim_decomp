// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations).
// Code origin: original; factory declarations follow CommonLibSSE-NG and ConcreteFormFactory_16030.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConcreteObjectFormFactory, BGSStoryManagerEventNode: EXE_RTTI
// GetObjectName, GetObjectType, GetObjectCategory: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormType, ObjectType, Category: GUESS(low)
#pragma once

#include "ConcreteFormFactory_16030.h"

class BGSStoryManagerEventNode;

template <class T, unsigned char FormType, unsigned int ObjectType, unsigned int Category>
class ConcreteObjectFormFactory : public ConcreteFormFactory<T, FormType>
{
public:
    const char* GetObjectName() const override;
    unsigned int GetObjectType() const override;
    unsigned int GetObjectCategory() const override;
};
