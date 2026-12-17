

#include "huaweicloud/aad/v2/model/DeleteFrequencyControlRuleResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {




DeleteFrequencyControlRuleResponse::DeleteFrequencyControlRuleResponse()
{
    bodyIsSet_ = false;
}

DeleteFrequencyControlRuleResponse::~DeleteFrequencyControlRuleResponse() = default;

void DeleteFrequencyControlRuleResponse::validate()
{
}

web::json::value DeleteFrequencyControlRuleResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(bodyIsSet_) {
        val[utility::conversions::to_string_t("body")] = ModelBase::toJson(body_);
    }

    return val;
}
bool DeleteFrequencyControlRuleResponse::fromJson(const web::json::value& val)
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


Object DeleteFrequencyControlRuleResponse::getBody() const
{
    return body_;
}

void DeleteFrequencyControlRuleResponse::setBody(const Object& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool DeleteFrequencyControlRuleResponse::bodyIsSet() const
{
    return bodyIsSet_;
}

void DeleteFrequencyControlRuleResponse::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


