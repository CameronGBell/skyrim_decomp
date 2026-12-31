// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0x12fc620 Function12fc620
// CI hash: 0x12fc620 ?Function12fc620@@YAPEBXPEAUCertificateOwner12fc620@@PEA_K@Z
// Adapted bodies: none
// kError, kEncodings, kFindSubjectText, kErrorLevel, openStore, name, subject, certificate: GUESS(low)
#include "FreeFunction_12fc620.h"

#include "../../bssystem/Owner128c340.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "FreeFunction_12fc810.h"
#include "Obj12f8170.h"
#include "Obj12f81e0.h"

namespace
{
constexpr std::uint64_t kError = 0x2000000000019;
constexpr std::uint32_t kEncodings = 0x10001;        // the two encodings of a certificate that Windows knows
constexpr std::uint32_t kFindSubjectText = 0x80007;  // search for a wide text in the subject
constexpr std::int32_t  kErrorLevel = 4;
}  // namespace

// Finds the certificate that the settings name, in the store of a_self or, when the settings ask for it, in the store of the
// system. Writes kError to a_error when there is no store or no such certificate.
const void* Function12fc620(CertificateOwner12fc620* a_self, std::uint64_t* a_error)
{
    const bool openStore = Function12fc810()->openSystemStore;
    void*      store = a_self->store;
    if (!openStore && !store) {
        *a_error = kError;
        return nullptr;
    }
    if (openStore) {
        store = CertOpenSystemStoreA(nullptr, g_storeName1ae69d4);
    }
    const char* const name = Function12fc810()->GetCertificateName();
    SubjectText12fc620 subject(name);
    const void* const certificate = CertFindCertificateInStore(store, kEncodings, 0, kFindSubjectText, subject.Data(), nullptr);
    if (openStore) {
        CertCloseStore(store, 0);
    }
    if (!certificate) {
        if (!Function128c360(gLogChannel_20d5020, kErrorLevel)) {
            if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5020)) <= kErrorLevel) {
                Obj12f8170::Function12f8170(kErrorLevel, g_notFoundText1ae69d8);
            }
            if (Function128c1a0(kErrorLevel, gLogChannel_20d5020)) {
                Obj12f81e0::Function12f81e0(kErrorLevel, g_notFoundText1ae69d8);
            }
        }
        *a_error = kError;
    }
    return certificate;
}
