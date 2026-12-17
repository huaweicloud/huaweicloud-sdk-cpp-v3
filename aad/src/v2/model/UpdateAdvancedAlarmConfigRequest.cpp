

#include "huaweicloud/aad/v2/model/UpdateAdvancedAlarmConfigRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {




UpdateAdvancedAlarmConfigRequest::UpdateAdvancedAlarmConfigRequest()
{
    alarmId_ = "";
    alarmIdIsSet_ = false;
    bodyIsSet_ = false;
}

UpdateAdvancedAlarmConfigRequest::~UpdateAdvancedAlarmConfigRequest() = default;

void UpdateAdvancedAlarmConfigRequest::validate()
{
}

web::json::value UpdateAdvancedAlarmConfigRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(alarmIdIsSet_) {
        val[utility::conversions::to_string_t("alarm_id")] = ModelBase::toJson(alarmId_);
    }
    if(bodyIsSet_) {
        val[utility::conversions::to_string_t("body")] = ModelBase::toJson(body_);
    }

    return val;
}
bool UpdateAdvancedAlarmConfigRequest::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("alarm_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("alarm_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setAlarmId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("body"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("body"));
        if(!fieldValue.is_null())
        {
            UpdateAdvancedAlarmConfigRequestBody refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBody(refVal);
        }
    }
    return ok;
}


std::string UpdateAdvancedAlarmConfigRequest::getAlarmId() const
{
    return alarmId_;
}

void UpdateAdvancedAlarmConfigRequest::setAlarmId(const std::string& value)
{
    alarmId_ = value;
    alarmIdIsSet_ = true;
}

bool UpdateAdvancedAlarmConfigRequest::alarmIdIsSet() const
{
    return alarmIdIsSet_;
}

void UpdateAdvancedAlarmConfigRequest::unsetalarmId()
{
    alarmIdIsSet_ = false;
}

UpdateAdvancedAlarmConfigRequestBody UpdateAdvancedAlarmConfigRequest::getBody() const
{
    return body_;
}

void UpdateAdvancedAlarmConfigRequest::setBody(const UpdateAdvancedAlarmConfigRequestBody& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool UpdateAdvancedAlarmConfigRequest::bodyIsSet() const
{
    return bodyIsSet_;
}

void UpdateAdvancedAlarmConfigRequest::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


