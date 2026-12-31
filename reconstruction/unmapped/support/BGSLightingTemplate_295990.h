// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// BGSLightingTemplate::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLightingTemplate, BGSLightingTemplateFile, BGSLightingTemplateOps, BGSLightingTemplateBuffer, ~BGSLightingTemplateBuffer, BGSLightingTemplateScope, ~BGSLightingTemplateScope, BGSLightingTemplateContext_tls_0x768, BGSLightingTemplateData, BGSLightingTemplateAmbient, prefix, size, gap, adjust, type, record, next, read, reserved, bounds, unused, setName, data, previous, color, other, fallback, tail, convert, load, ops, base, lighting, ambient, loadForm, loadScript, readData: GUESS(low)
// alignment, buffer, destination, file, limit, name, scope, tag: GUESS(low) STANDIN; placeholder names
#pragma once

struct BGSLightingTemplateFile
{
    unsigned char prefix[0x2A0];
    unsigned size;
    unsigned char gap[0x45];
    bool adjust;

    unsigned type();
    unsigned record();
    bool next();
    void read(void* destination, unsigned limit);
};

class BGSLightingTemplate;

struct BGSLightingTemplateOps
{
    void* reserved[38];
    void (*bounds)(BGSLightingTemplate*, BGSLightingTemplateFile*);
    void* unused[12];
    void (*setName)(BGSLightingTemplate*, const char*);
};

struct BGSLightingTemplateBuffer
{
    char* data;
    BGSLightingTemplateBuffer(unsigned long long size, unsigned alignment);
    ~BGSLightingTemplateBuffer();
};

extern thread_local unsigned BGSLightingTemplateContext_tls_0x768;

struct BGSLightingTemplateScope
{
    unsigned previous;

    // Sets a tag in a per-thread word for the length of a scope.
    inline BGSLightingTemplateScope() : previous(BGSLightingTemplateContext_tls_0x768)
    {
        BGSLightingTemplateContext_tls_0x768 = 101;
    }

    // Puts the earlier tag back.
    inline ~BGSLightingTemplateScope()
    {
        BGSLightingTemplateContext_tls_0x768 = previous;
    }
};

struct BGSLightingTemplateData
{
    unsigned char prefix[8];
    unsigned color;
    unsigned char other[0x3C];
    unsigned fallback;
    unsigned char tail[0x14];

    void convert();
};

static_assert(sizeof(BGSLightingTemplateData) == 0x60, "Lighting record size");

struct BGSLightingTemplateAmbient
{
    void load(BGSLightingTemplateFile* file);
};

class BGSLightingTemplate
{
public:
    BGSLightingTemplateOps* ops;
    unsigned char base[0x18];
    BGSLightingTemplateData lighting;
    BGSLightingTemplateAmbient ambient;

    void loadForm(BGSLightingTemplateFile* file);
    void loadScript(BGSLightingTemplateFile* file);
    void readData(BGSLightingTemplateFile* file, BGSLightingTemplateData* data, unsigned size);
    bool Load(BGSLightingTemplateFile* file);
};
