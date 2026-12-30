

#include "huaweicloud/codeartsrepo/v4/model/ListUsersImpersonationBearerTokensResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Codeartsrepo {
namespace V4 {
namespace Model {




ListUsersImpersonationBearerTokensResponse::ListUsersImpersonationBearerTokensResponse()
{
    bodyIsSet_ = false;
}

ListUsersImpersonationBearerTokensResponse::~ListUsersImpersonationBearerTokensResponse() = default;

void ListUsersImpersonationBearerTokensResponse::validate()
{
}

web::json::value ListUsersImpersonationBearerTokensResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(bodyIsSet_) {
        val[utility::conversions::to_string_t("body")] = ModelBase::toJson(body_);
    }

    return val;
}
bool ListUsersImpersonationBearerTokensResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("body"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("body"));
        if(!fieldValue.is_null())
        {
            std::vector<ImpersonationToken> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBody(refVal);
        }
    }
    return ok;
}


std::vector<ImpersonationToken>& ListUsersImpersonationBearerTokensResponse::getBody()
{
    return body_;
}

void ListUsersImpersonationBearerTokensResponse::setBody(const std::vector<ImpersonationToken>& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool ListUsersImpersonationBearerTokensResponse::bodyIsSet() const
{
    return bodyIsSet_;
}

void ListUsersImpersonationBearerTokensResponse::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


