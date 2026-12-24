

#include "huaweicloud/ecs/v2/model/UpdateLaunchTemplateDefaultVersionRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Ecs {
namespace V2 {
namespace Model {




UpdateLaunchTemplateDefaultVersionRequest::UpdateLaunchTemplateDefaultVersionRequest()
{
    launchTemplateId_ = "";
    launchTemplateIdIsSet_ = false;
    bodyIsSet_ = false;
}

UpdateLaunchTemplateDefaultVersionRequest::~UpdateLaunchTemplateDefaultVersionRequest() = default;

void UpdateLaunchTemplateDefaultVersionRequest::validate()
{
}

web::json::value UpdateLaunchTemplateDefaultVersionRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(launchTemplateIdIsSet_) {
        val[utility::conversions::to_string_t("launch_template_id")] = ModelBase::toJson(launchTemplateId_);
    }
    if(bodyIsSet_) {
        val[utility::conversions::to_string_t("body")] = ModelBase::toJson(body_);
    }

    return val;
}
bool UpdateLaunchTemplateDefaultVersionRequest::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("launch_template_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("launch_template_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setLaunchTemplateId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("body"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("body"));
        if(!fieldValue.is_null())
        {
            UpdateLaunchTemplateDefaultVersionRequestBody refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBody(refVal);
        }
    }
    return ok;
}


std::string UpdateLaunchTemplateDefaultVersionRequest::getLaunchTemplateId() const
{
    return launchTemplateId_;
}

void UpdateLaunchTemplateDefaultVersionRequest::setLaunchTemplateId(const std::string& value)
{
    launchTemplateId_ = value;
    launchTemplateIdIsSet_ = true;
}

bool UpdateLaunchTemplateDefaultVersionRequest::launchTemplateIdIsSet() const
{
    return launchTemplateIdIsSet_;
}

void UpdateLaunchTemplateDefaultVersionRequest::unsetlaunchTemplateId()
{
    launchTemplateIdIsSet_ = false;
}

UpdateLaunchTemplateDefaultVersionRequestBody UpdateLaunchTemplateDefaultVersionRequest::getBody() const
{
    return body_;
}

void UpdateLaunchTemplateDefaultVersionRequest::setBody(const UpdateLaunchTemplateDefaultVersionRequestBody& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool UpdateLaunchTemplateDefaultVersionRequest::bodyIsSet() const
{
    return bodyIsSet_;
}

void UpdateLaunchTemplateDefaultVersionRequest::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


