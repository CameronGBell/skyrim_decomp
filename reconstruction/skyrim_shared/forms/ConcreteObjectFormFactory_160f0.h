// Source exposure: mixed (pinned image, RTTI and community declarations; Fallout 4 sibling resemblance reported automatically, body not consulted).
// Code origin: registration constructor from the project's BGSAddonNode factory initialiser (0x160b0); declarations follow CommonLibSSE-NG and the project's form factory headers.
// Adapted bodies: none. ConcreteFormFactory::ConcreteFormFactory resembles momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140560000_7_o2.cpp:85 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140560000_7_o2.cpp:85 resembles ConcreteFormFactory::ConcreteFormFactory (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConcreteObjectFormFactory, ConcreteFormFactory, BGSApparatus: EXE_RTTI
// IFormFactory, TESForm, CreateImpl, GetFormName, GetFormType, GetObjectName, GetObjectType, GetObjectCategory, _name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormType, ObjectType, Category: GUESS(low); integral stand-ins for the template parameters
#pragma once

#include "../../unmapped/support/Unit1e2de0.h"

class TESForm;
class BGSApparatus;

class IFormFactory
{
public:
    virtual ~IFormFactory();
    virtual TESForm* CreateImpl() = 0;
    virtual const char* GetFormName() const = 0;
    virtual unsigned char GetFormType() const = 0;
    virtual const char* GetObjectName() const;
    virtual unsigned int GetObjectType() const;
    virtual unsigned int GetObjectCategory() const;
};

template <class T, unsigned char FormType>
class ConcreteFormFactory : public IFormFactory
{
public:
    // Register the factory under its form type during construction.
    ConcreteFormFactory() { Unit1e2de0::RegisterFactory1e2de0(FormType, this); }
    ~ConcreteFormFactory() override;
    TESForm* CreateImpl() override;
    const char* GetFormName() const override;
    unsigned char GetFormType() const override;

protected:
    const char* _name;
};

template <class T, unsigned char FormType, unsigned int ObjectType, unsigned int Category>
class ConcreteObjectFormFactory : public ConcreteFormFactory<T, FormType>
{
public:
    const char* GetObjectName() const override;
    unsigned int GetObjectType() const override;
    unsigned int GetObjectCategory() const override;
};
