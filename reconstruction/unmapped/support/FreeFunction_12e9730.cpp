// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the included ServiceRequest.h reaches headers that took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// 0x12e9730 Function12e9730
// CI hash: 0x12e9730 ?Function12e9730@@YA?AVAsyncOperationProxy@bnet@@AEBUParams12e9730@@AEBV?$Callback@V?$UniquePtr@VResponse12e9730@@@bnet@@VHttpResponseInfo@2@@2@@Z
// Adapted bodies: none
// kDigestMode, upload, digest: GUESS(low)
#include "FreeFunction_12e9730.h"

// How the digest is written as text.
constexpr std::uint32_t kDigestMode = 1;

// Sends data with a header that holds its digest, which is made here unless the caller has it. When the service is not ready, the
// callback gets an error instead.
bnet::AsyncOperationProxy Function12e9730(const Params12e9730& a_params, const Callback12e9730& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_12db100(kNotReady, a_callback.Clone());
    }
    Upload12e9730 upload;
    upload.unk00 = a_params.unk00;
    upload.size = a_params.size;
    upload.data = a_params.data;
    upload.unk18 = a_params.unk18;
    if (a_params.digest) {
        upload.headers.Add(Header_13d3060(g_digestHeader20d5e08, a_params.digest));
    } else {
        const DigestText12e9730 digest = MakeDigest_133e940(a_params.data, a_params.size, kDigestMode);
        upload.headers.Add(Header_13d3060(g_digestHeader20d5e08, digest.Get()));
    }
    return Submit_12f0ba0(upload, a_callback);
}
