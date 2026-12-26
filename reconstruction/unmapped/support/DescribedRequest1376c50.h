// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base classes, the texts and the containers are those of the included headers.
// SPDX-License-Identifier: CC0-1.0
// RequestHeader1376c50, RequestDescription1376c50, DescribedRequest1376c50: GUESS(low) STANDIN
// Reply1376c50, Reply1377020: GUESS(low) STANDIN; what each request asks for is not known
// AddHeaders, HideRequestFieldValue, HideRequestFieldList, HideResponseFieldValue, HideResponseFieldList: from the included headers, labelled there
// HasHiddenFields, method, host, port, path, headers, name, value, field, text: GUESS(low)
// hiddenRequestValues, hiddenRequestLists, hiddenResponseValues, hiddenResponseLists, a_description, a_callback: GUESS(low)
// RequestHeaders1376c50: GUESS(low) STANDIN
// WebRequest, WebRequestBase, RequestCallback, HeaderName, HeaderValue, InlineText, FieldNameList, FixedVector1281c90: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/WebRequest_1353b50.h"
#include "FixedVector1281c90.h"
#include "ServiceRequest.h"
#include "ServiceRequestBase_13d41d0.h"

// One header that a request sends.
struct RequestHeader1376c50
{
    ~RequestHeader1376c50();  // callee at 0x12dc260, declared only

    HeaderName  name;   // 0000
    HeaderValue value;  // 0080
};
static_assert(sizeof(RequestHeader1376c50) == 0x2040, "RequestHeader1376c50 size");

using RequestHeaders1376c50 = FixedVector1281c90<RequestHeader1376c50, 16>;

// What a caller says about a request, apart from the callback.
struct RequestDescription1376c50
{
    // Tells whether any of the four lists has a name in it.
    bool HasHiddenFields() const
    {
        return hiddenRequestValues.count > 0 || hiddenRequestLists.count > 0 || hiddenResponseValues.count > 0 || hiddenResponseLists.count > 0;
    }

    std::uint32_t         method;                // 00
    const char*           host;                  // 08
    std::uint16_t         port;                  // 10
    const wchar_t*        path;                  // 18
    RequestHeaders1376c50 headers;               // 20
    FieldNameList<10>     hiddenRequestValues;   // 20440
    FieldNameList<10>     hiddenRequestLists;    // 20628
    FieldNameList<10>     hiddenResponseValues;  // 20810
    FieldNameList<10>     hiddenResponseLists;   // 209F8
};

static_assert(offsetof(RequestDescription1376c50, headers) == 0x20, "RequestDescription1376c50::headers offset");
static_assert(offsetof(RequestDescription1376c50, hiddenRequestValues) == 0x20440, "RequestDescription1376c50::hiddenRequestValues offset");

// A request that a caller describes.
template <class Reply>
class DescribedRequest1376c50 : public WebRequest<Reply>
{
public:
    DescribedRequest1376c50(const RequestDescription1376c50& a_description, RequestCallback<Reply>&& a_callback);
    ~DescribedRequest1376c50() override;  // declared only
};

struct Reply1376c50;
struct Reply1377020;
