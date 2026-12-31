// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSKeywordForm, BGSKeyword, BaseFormComponent, BGSKeywordForm::keywords, BGSKeywordForm::numKeywords, BGSKeywordForm::HasKeyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSKeywordForm::GetDefaultKeyword: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSKeywordForm::Function41e180, BGSKeywordForm::unk14, KeywordTypeScan41e180, KeywordTypeScan41e180::defaultObjects, KeywordTypeScan41e180::typeFlags, KeywordTypeScan41e180::nameTable, KeywordTypeScan41e180::Visit, Function41e5a0, g_nameTable209e9f0, g_nameTable209ea10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../declarations/BaseFormComponent.h"

class BGSKeyword;

// Tells whether a form is the default object stored at an index (a unit of its own).
bool Function41e5a0(void* manager, void* candidate, int index);

// Two tables of text pointers in the image's data section; their entries are not read here.
extern const char* g_nameTable209e9f0[];
extern const char* g_nameTable209ea10[];

// Collects type bits and a name table from the default-object keywords a form carries.
struct KeywordTypeScan41e180
{
    // Checks one keyword against the default objects; false stops the walk.
    bool Visit(BGSKeyword* keyword)
    {
        if (keyword) {
            if (Function41e5a0(defaultObjects, keyword, 0x13d)) {
                *typeFlags = 0;
                return false;
            }
            if (Function41e5a0(defaultObjects, keyword, 0x14f)) {
                *nameTable = g_nameTable209ea10;
            } else if (Function41e5a0(defaultObjects, keyword, 0x150)) {
                *nameTable = g_nameTable209e9f0;
            } else if (Function41e5a0(defaultObjects, keyword, 0x155) || Function41e5a0(defaultObjects, keyword, 0x156)) {
                *typeFlags |= 1;
            } else if (Function41e5a0(defaultObjects, keyword, 0x157) || Function41e5a0(defaultObjects, keyword, 0x158)) {
                *typeFlags |= 2;
            } else if (Function41e5a0(defaultObjects, keyword, 0x151) || Function41e5a0(defaultObjects, keyword, 0x152)) {
                *typeFlags |= 4;
            } else if (Function41e5a0(defaultObjects, keyword, 0x153) || Function41e5a0(defaultObjects, keyword, 0x154)) {
                *typeFlags |= 8;
            }
        }
        return true;
    }

    // 00
    void*           defaultObjects;
    // 08
    std::uint32_t*  typeFlags;
    // 10
    const char***   nameTable;
};

class BGSKeywordForm : public BaseFormComponent
{
public:
    // 04
    virtual bool        HasKeyword(const BGSKeyword* keyword) const;
    // 05
    virtual BGSKeyword* GetDefaultKeyword() const;

    void Function41e180(KeywordTypeScan41e180& scan);

    // 08
    BGSKeyword**  keywords;
    // 10
    std::uint32_t numKeywords;
    // 14
    std::uint32_t unk14;
};
static_assert(sizeof(BGSKeywordForm) == 0x18, "keyword form matches the CrashLogger size");
