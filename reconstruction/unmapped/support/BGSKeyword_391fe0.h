// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// BGSKeyword: CRASHLOGGER_PDB(59818@2026.10.24)
// KwMemContextGuard, KwTempString, KwModFile, _tls_0x768, ReadFromFileStream_1403338A0, InitForm, ReadVMAD, SetFormFlag, GetCurrentSubRecordType, ReadData, SeekNextSubrecord, ReadOBND, SetFormEditorID, I00, prevContext, data, subrecordSize2A0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t _tls_0x768;

struct KwMemContextGuard {
    explicit KwMemContextGuard(std::uint32_t a_ctx)
        : prevContext(_tls_0x768)
    {
        _tls_0x768 = a_ctx;
    }

    ~KwMemContextGuard()
    {
        _tls_0x768 = prevContext;
    }

    std::uint32_t prevContext;
};

struct KwTempString {
    KwTempString(std::size_t a_size, std::uint32_t a_align);
    ~KwTempString();

    char* data;
};
static_assert(sizeof(KwTempString) == 0x08, "KwTempString size mismatch");

class KwModFile {
public:
    std::uint32_t GetCurrentSubRecordType();
    void ReadData(void* a_buf, std::uint32_t a_maxLen);
    bool SeekNextSubrecord();

    std::uint8_t unk00[0x2A0];
    std::uint32_t subrecordSize2A0;
};
static_assert(offsetof(KwModFile, subrecordSize2A0) == 0x2A0, "subrecordSize2A0 offset mismatch");

class BGSKeyword {
public:
    virtual void I00();
    virtual void I01();
    virtual void I02();
    virtual void I03();
    virtual void I04();
    virtual void I05();
    virtual void I06();
    virtual void I07();
    virtual void I08();
    virtual void I09();
    virtual void I0A();
    virtual void I0B();
    virtual void I0C();
    virtual void I0D();
    virtual void I0E();
    virtual void I0F();
    virtual void I10();
    virtual void I11();
    virtual void I12();
    virtual void I13();
    virtual void I14();
    virtual void I15();
    virtual void I16();
    virtual void I17();
    virtual void I18();
    virtual void I19();
    virtual void I1A();
    virtual void I1B();
    virtual void I1C();
    virtual void I1D();
    virtual void I1E();
    virtual void I1F();
    virtual void I20();
    virtual void I21();
    virtual void I22();
    virtual void I23();
    virtual void I24();
    virtual void I25();
    virtual void ReadOBND(KwModFile* a_file);
    virtual void I27();
    virtual void I28();
    virtual void I29();
    virtual void I2A();
    virtual void I2B();
    virtual void I2C();
    virtual void I2D();
    virtual void I2E();
    virtual void I2F();
    virtual void I30();
    virtual void I31();
    virtual void I32();
    virtual void SetFormEditorID(const char* a_editorID);

    void InitForm();
    void ReadVMAD(KwModFile* a_file);
    void SetFormFlag(bool a_set);
    bool ReadFromFileStream_1403338A0(KwModFile* a_file);
};
