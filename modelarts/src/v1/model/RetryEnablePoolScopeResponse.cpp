

#include "huaweicloud/modelarts/v1/model/RetryEnablePoolScopeResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




RetryEnablePoolScopeResponse::RetryEnablePoolScopeResponse()
{
    bodyIsSet_ = false;
}

RetryEnablePoolScopeResponse::~RetryEnablePoolScopeResponse() = default;

void RetryEnablePoolScopeResponse::validate()
{
}

web::json::value RetryEnablePoolScopeResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(bodyIsSet_) {
        val[utility::conversions::to_string_t("body")] = ModelBase::toJson(body_);
    }

    return val;
}
bool RetryEnablePoolScopeResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("body"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("body"));
        if(!fieldValue.is_null())
        {
            Object refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBody(refVal);
        }
    }
    return ok;
}


Object RetryEnablePoolScopeResponse::getBody() const
{
    return body_;
}

void RetryEnablePoolScopeResponse::setBody(const Object& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool RetryEnablePoolScopeResponse::bodyIsSet() const
{
    return bodyIsSet_;
}

void RetryEnablePoolScopeResponse::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


