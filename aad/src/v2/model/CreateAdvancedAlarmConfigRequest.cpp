

#include "huaweicloud/aad/v2/model/CreateAdvancedAlarmConfigRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {




CreateAdvancedAlarmConfigRequest::CreateAdvancedAlarmConfigRequest()
{
    bodyIsSet_ = false;
}

CreateAdvancedAlarmConfigRequest::~CreateAdvancedAlarmConfigRequest() = default;

void CreateAdvancedAlarmConfigRequest::validate()
{
}

web::json::value CreateAdvancedAlarmConfigRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(bodyIsSet_) {
        val[utility::conversions::to_string_t("body")] = ModelBase::toJson(body_);
    }

    return val;
}
bool CreateAdvancedAlarmConfigRequest::fromJson(const web::json::value& val)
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


CreateAdvancedAlarmConfigRequestBody CreateAdvancedAlarmConfigRequest::getBody() const
{
    return body_;
}

void CreateAdvancedAlarmConfigRequest::setBody(const CreateAdvancedAlarmConfigRequestBody& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool CreateAdvancedAlarmConfigRequest::bodyIsSet() const
{
    return bodyIsSet_;
}

void CreateAdvancedAlarmConfigRequest::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


