

#include "huaweicloud/aad/v2/model/UpdateCnadAdvancedAlarmConfigRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {




UpdateCnadAdvancedAlarmConfigRequest::UpdateCnadAdvancedAlarmConfigRequest()
{
    alarmId_ = "";
    alarmIdIsSet_ = false;
    bodyIsSet_ = false;
}

UpdateCnadAdvancedAlarmConfigRequest::~UpdateCnadAdvancedAlarmConfigRequest() = default;

void UpdateCnadAdvancedAlarmConfigRequest::validate()
{
}

web::json::value UpdateCnadAdvancedAlarmConfigRequest::toJson() const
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
bool UpdateCnadAdvancedAlarmConfigRequest::fromJson(const web::json::value& val)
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


std::string UpdateCnadAdvancedAlarmConfigRequest::getAlarmId() const
{
    return alarmId_;
}

void UpdateCnadAdvancedAlarmConfigRequest::setAlarmId(const std::string& value)
{
    alarmId_ = value;
    alarmIdIsSet_ = true;
}

bool UpdateCnadAdvancedAlarmConfigRequest::alarmIdIsSet() const
{
    return alarmIdIsSet_;
}

void UpdateCnadAdvancedAlarmConfigRequest::unsetalarmId()
{
    alarmIdIsSet_ = false;
}

UpdateAdvancedAlarmConfigRequestBody UpdateCnadAdvancedAlarmConfigRequest::getBody() const
{
    return body_;
}

void UpdateCnadAdvancedAlarmConfigRequest::setBody(const UpdateAdvancedAlarmConfigRequestBody& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool UpdateCnadAdvancedAlarmConfigRequest::bodyIsSet() const
{
    return bodyIsSet_;
}

void UpdateCnadAdvancedAlarmConfigRequest::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


