

#include "huaweicloud/aad/v2/model/UpdateInstanceNameResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {




UpdateInstanceNameResponse::UpdateInstanceNameResponse()
{
    bodyIsSet_ = false;
}

UpdateInstanceNameResponse::~UpdateInstanceNameResponse() = default;

void UpdateInstanceNameResponse::validate()
{
}

web::json::value UpdateInstanceNameResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(bodyIsSet_) {
        val[utility::conversions::to_string_t("body")] = ModelBase::toJson(body_);
    }

    return val;
}
bool UpdateInstanceNameResponse::fromJson(const web::json::value& val)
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


Object UpdateInstanceNameResponse::getBody() const
{
    return body_;
}

void UpdateInstanceNameResponse::setBody(const Object& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool UpdateInstanceNameResponse::bodyIsSet() const
{
    return bodyIsSet_;
}

void UpdateInstanceNameResponse::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


