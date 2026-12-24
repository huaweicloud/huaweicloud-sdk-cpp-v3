

#include "huaweicloud/ecs/v2/model/UpdateLaunchTemplateDefaultVersionResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Ecs {
namespace V2 {
namespace Model {




UpdateLaunchTemplateDefaultVersionResponse::UpdateLaunchTemplateDefaultVersionResponse()
{
    xRequestId_ = "";
    xRequestIdIsSet_ = false;
}

UpdateLaunchTemplateDefaultVersionResponse::~UpdateLaunchTemplateDefaultVersionResponse() = default;

void UpdateLaunchTemplateDefaultVersionResponse::validate()
{
}

web::json::value UpdateLaunchTemplateDefaultVersionResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(xRequestIdIsSet_) {
        val[utility::conversions::to_string_t("X-Request-Id")] = ModelBase::toJson(xRequestId_);
    }

    return val;
}
bool UpdateLaunchTemplateDefaultVersionResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("X-Request-Id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("X-Request-Id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setXRequestId(refVal);
        }
    }
    return ok;
}


std::string UpdateLaunchTemplateDefaultVersionResponse::getXRequestId() const
{
    return xRequestId_;
}

void UpdateLaunchTemplateDefaultVersionResponse::setXRequestId(const std::string& value)
{
    xRequestId_ = value;
    xRequestIdIsSet_ = true;
}

bool UpdateLaunchTemplateDefaultVersionResponse::xRequestIdIsSet() const
{
    return xRequestIdIsSet_;
}

void UpdateLaunchTemplateDefaultVersionResponse::unsetxRequestId()
{
    xRequestIdIsSet_ = false;
}

}
}
}
}
}


