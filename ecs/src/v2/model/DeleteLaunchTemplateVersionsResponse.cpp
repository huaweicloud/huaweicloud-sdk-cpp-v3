

#include "huaweicloud/ecs/v2/model/DeleteLaunchTemplateVersionsResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Ecs {
namespace V2 {
namespace Model {




DeleteLaunchTemplateVersionsResponse::DeleteLaunchTemplateVersionsResponse()
{
    xRequestId_ = "";
    xRequestIdIsSet_ = false;
}

DeleteLaunchTemplateVersionsResponse::~DeleteLaunchTemplateVersionsResponse() = default;

void DeleteLaunchTemplateVersionsResponse::validate()
{
}

web::json::value DeleteLaunchTemplateVersionsResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(xRequestIdIsSet_) {
        val[utility::conversions::to_string_t("X-Request-Id")] = ModelBase::toJson(xRequestId_);
    }

    return val;
}
bool DeleteLaunchTemplateVersionsResponse::fromJson(const web::json::value& val)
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


std::string DeleteLaunchTemplateVersionsResponse::getXRequestId() const
{
    return xRequestId_;
}

void DeleteLaunchTemplateVersionsResponse::setXRequestId(const std::string& value)
{
    xRequestId_ = value;
    xRequestIdIsSet_ = true;
}

bool DeleteLaunchTemplateVersionsResponse::xRequestIdIsSet() const
{
    return xRequestIdIsSet_;
}

void DeleteLaunchTemplateVersionsResponse::unsetxRequestId()
{
    xRequestIdIsSet_ = false;
}

}
}
}
}
}


