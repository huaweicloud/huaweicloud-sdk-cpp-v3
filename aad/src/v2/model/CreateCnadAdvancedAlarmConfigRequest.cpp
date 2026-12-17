

#include "huaweicloud/aad/v2/model/CreateCnadAdvancedAlarmConfigRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {




CreateCnadAdvancedAlarmConfigRequest::CreateCnadAdvancedAlarmConfigRequest()
{
    bodyIsSet_ = false;
}

CreateCnadAdvancedAlarmConfigRequest::~CreateCnadAdvancedAlarmConfigRequest() = default;

void CreateCnadAdvancedAlarmConfigRequest::validate()
{
}

web::json::value CreateCnadAdvancedAlarmConfigRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(bodyIsSet_) {
        val[utility::conversions::to_string_t("body")] = ModelBase::toJson(body_);
    }

    return val;
}
bool CreateCnadAdvancedAlarmConfigRequest::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("body"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("body"));
        if(!fieldValue.is_null())
        {
            CreateAdvancedAlarmConfigRequestBody refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBody(refVal);
        }
    }
    return ok;
}


CreateAdvancedAlarmConfigRequestBody CreateCnadAdvancedAlarmConfigRequest::getBody() const
{
    return body_;
}

void CreateCnadAdvancedAlarmConfigRequest::setBody(const CreateAdvancedAlarmConfigRequestBody& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool CreateCnadAdvancedAlarmConfigRequest::bodyIsSet() const
{
    return bodyIsSet_;
}

void CreateCnadAdvancedAlarmConfigRequest::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


