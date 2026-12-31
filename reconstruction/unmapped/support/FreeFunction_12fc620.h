// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12fc620, CertificateOwner12fc620, SubjectText12fc620, SubjectText12fc620Base, unk0000, store, a_self, a_error, a_text: GUESS(low) STANDIN
// g_storeName1ae69d4, g_notFoundText1ae69d8, gLogChannel_20d5020: GUESS(low)
// CertOpenSystemStoreA, CertFindCertificateInStore, CertCloseStore: the certificate functions of Windows, by the names in the import table; parameters as documented by Microsoft
// WideText12fd9f0, HeapBlock_126e430, RecordUpdates: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/RecordUpdates.h"
#include "WideText12fd9f0.h"

extern "C" unsigned int gLogChannel_20d5020;  // data at 0x20d5020

extern "C" {
__declspec(dllimport) void* __stdcall CertOpenSystemStoreA(void* a_provider, const char* a_name);  // rva: 0x17c8040
__declspec(dllimport) const void* __stdcall CertFindCertificateInStore(void* a_store, std::uint32_t a_encoding,
    std::uint32_t a_flags, std::uint32_t a_type, const void* a_find, const void* a_previous);     // rva: 0x17c8058
__declspec(dllimport) std::int32_t __stdcall CertCloseStore(void* a_store, std::uint32_t a_flags);  // rva: 0x17c8060
}

extern const char g_storeName1ae69d4[];     // data at 0x1ae69d4, the name of the certificate store of the system
extern const char g_notFoundText1ae69d8[];  // data at 0x1ae69d8, the log line for a certificate that is not found

// The object whose store the function may use.
struct CertificateOwner12fc620
{
    std::uint8_t unk0000[0xDA28];  // 0000
    void*        store;            // DA28
};
static_assert(offsetof(CertificateOwner12fc620, store) == 0xDA28, "CertificateOwner12fc620::store offset");

// WideText12fd9f0 with a constructor and a destructor. guess: this base owns the storage and releases it, and the class below adds only
// how the text is filled. The exception data fits: a text that is only partly filled is released by another function than a finished one.
class SubjectText12fc620Base : public WideText12fd9f0
{
public:
    SubjectText12fc620Base()
    {
        heapBegin = nullptr;
        heapCapacityEnd = nullptr;
        Clear();
    }

    ~SubjectText12fc620Base()
    {
        if (heapBegin) {
            HeapBlock_126e430::Release(heapBegin);
        }
    }
};

// A wide copy of a narrow text.
class SubjectText12fc620 : public SubjectText12fc620Base
{
public:
    explicit SubjectText12fc620(const char* a_text)
    {
        AssignMultibyte(a_text, RecordUpdates::CountCharacters_128eb90(a_text) + 1);
    }
};

const void* Function12fc620(CertificateOwner12fc620* a_self, std::uint64_t* a_error);  // compared: 0x12fc620
