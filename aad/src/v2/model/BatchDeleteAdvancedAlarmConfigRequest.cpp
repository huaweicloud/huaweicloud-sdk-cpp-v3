

#include "huaweicloud/aad/v2/model/BatchDeleteAdvancedAlarmConfigRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {




BatchDeleteAdvancedAlarmConfigRequest::BatchDeleteAdvancedAlarmConfigRequest()
{
    bodyIsSet_ = false;
}

BatchDeleteAdvancedAlarmConfigRequest::~BatchDeleteAdvancedAlarmConfigRequest() = default;

void BatchDeleteAdvancedAlarmConfigRequest::validate()
{
}

web::json::value BatchDeleteAdvancedAlarmConfigRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(bodyIsSet_) {
        val[utility::conversions::to_string_t("body")] = ModelBase::toJson(body_);
    }

    return val;
}
bool BatchDeleteAdvancedAlarmConfigRequest::fromJson(const web::json::value& val)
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


BatchDeleteAdvancedAlarmConfigRequestBody BatchDeleteAdvancedAlarmConfigRequest::getBody() const
{
    return body_;
}

void BatchDeleteAdvancedAlarmConfigRequest::setBody(const BatchDeleteAdvancedAlarmConfigRequestBody& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool BatchDeleteAdvancedAlarmConfigRequest::bodyIsSet() const
{
    return bodyIsSet_;
}

void BatchDeleteAdvancedAlarmConfigRequest::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


