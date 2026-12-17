

#include "huaweicloud/aad/v2/model/UpdateFrequencyControlRuleResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {




UpdateFrequencyControlRuleResponse::UpdateFrequencyControlRuleResponse()
{
    bodyIsSet_ = false;
}

UpdateFrequencyControlRuleResponse::~UpdateFrequencyControlRuleResponse() = default;

void UpdateFrequencyControlRuleResponse::validate()
{
}

web::json::value UpdateFrequencyControlRuleResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(bodyIsSet_) {
        val[utility::conversions::to_string_t("body")] = ModelBase::toJson(body_);
    }

    return val;
}
bool UpdateFrequencyControlRuleResponse::fromJson(const web::json::value& val)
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


Object UpdateFrequencyControlRuleResponse::getBody() const
{
    return body_;
}

void UpdateFrequencyControlRuleResponse::setBody(const Object& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool UpdateFrequencyControlRuleResponse::bodyIsSet() const
{
    return bodyIsSet_;
}

void UpdateFrequencyControlRuleResponse::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


