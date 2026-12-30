

#include "huaweicloud/codeartsrepo/v4/model/CreateUsersImpersonationBearerTokenRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Codeartsrepo {
namespace V4 {
namespace Model {




CreateUsersImpersonationBearerTokenRequest::CreateUsersImpersonationBearerTokenRequest()
{
    bodyIsSet_ = false;
}

CreateUsersImpersonationBearerTokenRequest::~CreateUsersImpersonationBearerTokenRequest() = default;

void CreateUsersImpersonationBearerTokenRequest::validate()
{
}

web::json::value CreateUsersImpersonationBearerTokenRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(bodyIsSet_) {
        val[utility::conversions::to_string_t("body")] = ModelBase::toJson(body_);
    }

    return val;
}
bool CreateUsersImpersonationBearerTokenRequest::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("body"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("body"));
        if(!fieldValue.is_null())
        {
            TokenParams refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBody(refVal);
        }
    }
    return ok;
}


TokenParams CreateUsersImpersonationBearerTokenRequest::getBody() const
{
    return body_;
}

void CreateUsersImpersonationBearerTokenRequest::setBody(const TokenParams& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool CreateUsersImpersonationBearerTokenRequest::bodyIsSet() const
{
    return bodyIsSet_;
}

void CreateUsersImpersonationBearerTokenRequest::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


