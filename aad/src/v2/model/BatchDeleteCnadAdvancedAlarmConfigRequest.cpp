

#include "huaweicloud/aad/v2/model/BatchDeleteCnadAdvancedAlarmConfigRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {




BatchDeleteCnadAdvancedAlarmConfigRequest::BatchDeleteCnadAdvancedAlarmConfigRequest()
{
    bodyIsSet_ = false;
}

BatchDeleteCnadAdvancedAlarmConfigRequest::~BatchDeleteCnadAdvancedAlarmConfigRequest() = default;

void BatchDeleteCnadAdvancedAlarmConfigRequest::validate()
{
}

web::json::value BatchDeleteCnadAdvancedAlarmConfigRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(bodyIsSet_) {
        val[utility::conversions::to_string_t("body")] = ModelBase::toJson(body_);
    }

    return val;
}
bool BatchDeleteCnadAdvancedAlarmConfigRequest::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("body"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("body"));
        if(!fieldValue.is_null())
        {
            BatchDeleteAdvancedAlarmConfigRequestBody refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBody(refVal);
        }
    }
    return ok;
}


BatchDeleteAdvancedAlarmConfigRequestBody BatchDeleteCnadAdvancedAlarmConfigRequest::getBody() const
{
    return body_;
}

void BatchDeleteCnadAdvancedAlarmConfigRequest::setBody(const BatchDeleteAdvancedAlarmConfigRequestBody& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool BatchDeleteCnadAdvancedAlarmConfigRequest::bodyIsSet() const
{
    return bodyIsSet_;
}

void BatchDeleteCnadAdvancedAlarmConfigRequest::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


