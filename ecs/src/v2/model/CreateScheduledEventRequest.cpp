

#include "huaweicloud/ecs/v2/model/CreateScheduledEventRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Ecs {
namespace V2 {
namespace Model {




CreateScheduledEventRequest::CreateScheduledEventRequest()
{
    instanceId_ = "";
    instanceIdIsSet_ = false;
    bodyIsSet_ = false;
}

CreateScheduledEventRequest::~CreateScheduledEventRequest() = default;

void CreateScheduledEventRequest::validate()
{
}

web::json::value CreateScheduledEventRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(instanceIdIsSet_) {
        val[utility::conversions::to_string_t("instance_id")] = ModelBase::toJson(instanceId_);
    }
    if(bodyIsSet_) {
        val[utility::conversions::to_string_t("body")] = ModelBase::toJson(body_);
    }

    return val;
}
bool CreateScheduledEventRequest::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("instance_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("instance_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setInstanceId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("body"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("body"));
        if(!fieldValue.is_null())
        {
            Event refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBody(refVal);
        }
    }
    return ok;
}


std::string CreateScheduledEventRequest::getInstanceId() const
{
    return instanceId_;
}

void CreateScheduledEventRequest::setInstanceId(const std::string& value)
{
    instanceId_ = value;
    instanceIdIsSet_ = true;
}

bool CreateScheduledEventRequest::instanceIdIsSet() const
{
    return instanceIdIsSet_;
}

void CreateScheduledEventRequest::unsetinstanceId()
{
    instanceIdIsSet_ = false;
}

Event CreateScheduledEventRequest::getBody() const
{
    return body_;
}

void CreateScheduledEventRequest::setBody(const Event& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool CreateScheduledEventRequest::bodyIsSet() const
{
    return bodyIsSet_;
}

void CreateScheduledEventRequest::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


