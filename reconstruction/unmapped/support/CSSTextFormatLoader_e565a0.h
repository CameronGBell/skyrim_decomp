// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CSSTextFormatLoader, CSSTextFormatLoader::Visit: CRASHLOGGER_PDB(59818@2026.10.24)
// CSSVisitString, CSSVisitKey, CSSVisitValue, CSSVisitOutput, CSSVisitCompare, text, beforeReferences, references, Release, data, Format, Append, beforeContext, context, output, g_cssVisitProperty1, g_cssVisitAlias1, g_cssVisitProperty2, g_cssVisitAlias2, g_cssVisitProperty3, g_cssVisitAlias3, g_cssVisitProperty4, g_cssVisitAlias4, g_cssVisitProperty5, g_cssVisitAlias5, g_cssVisitProperty6, g_cssVisitAlias6, g_cssVisitProperty7, g_cssVisitAlias7, g_cssVisitProperty8, g_cssVisitAlias8, g_cssVisitProperty9, g_cssVisitAlias9, g_cssVisitProperty10, g_cssVisitAlias10, g_cssVisitSeparator, g_cssVisitTerminator: GUESS(low)
#pragma once

struct CSSVisitString
{
    const char* text;
    unsigned char beforeReferences[8];
    unsigned references;

    void Release();
};

struct CSSVisitKey
{
    CSSVisitString* data;
};

struct CSSVisitValue
{
    CSSVisitKey Format(void* context, int mode, bool escape);
};

struct CSSVisitOutput
{
    void Append(const char* text, long long length);
};

int CSSVisitCompare(const char* text, const char* property);
extern const char g_cssVisitProperty1[];
extern const char g_cssVisitAlias1[];
extern const char g_cssVisitProperty2[];
extern const char g_cssVisitAlias2[];
extern const char g_cssVisitProperty3[];
extern const char g_cssVisitAlias3[];
extern const char g_cssVisitProperty4[];
extern const char g_cssVisitAlias4[];
extern const char g_cssVisitProperty5[];
extern const char g_cssVisitAlias5[];
extern const char g_cssVisitProperty6[];
extern const char g_cssVisitAlias6[];
extern const char g_cssVisitProperty7[];
extern const char g_cssVisitAlias7[];
extern const char g_cssVisitProperty8[];
extern const char g_cssVisitAlias8[];
extern const char g_cssVisitProperty9[];
extern const char g_cssVisitAlias9[];
extern const char g_cssVisitProperty10[];
extern const char g_cssVisitAlias10[];
extern const char g_cssVisitSeparator[];
extern const char g_cssVisitTerminator[];

class CSSTextFormatLoader
{
public:
    void Visit(const CSSVisitKey& key, CSSVisitValue* value);

    unsigned char beforeContext[8];
    void* context;
    CSSVisitOutput* output;
};
