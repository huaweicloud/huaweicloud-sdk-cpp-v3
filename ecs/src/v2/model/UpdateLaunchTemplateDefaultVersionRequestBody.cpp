

#include "huaweicloud/ecs/v2/model/UpdateLaunchTemplateDefaultVersionRequestBody.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Ecs {
namespace V2 {
namespace Model {




UpdateLaunchTemplateDefaultVersionRequestBody::UpdateLaunchTemplateDefaultVersionRequestBody()
{
    defaultVersion_ = 0;
    defaultVersionIsSet_ = false;
}

UpdateLaunchTemplateDefaultVersionRequestBody::~UpdateLaunchTemplateDefaultVersionRequestBody() = default;

void UpdateLaunchTemplateDefaultVersionRequestBody::validate()
{
}

web::json::value UpdateLaunchTemplateDefaultVersionRequestBody::toJson() const
{
    web::json::value val = web::json::value::object();

    if(defaultVersionIsSet_) {
        val[utility::conversions::to_string_t("default_version")] = ModelBase::toJson(defaultVersion_);
    }

    return val;
}
bool UpdateLaunchTemplateDefaultVersionRequestBody::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("default_version"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("default_version"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDefaultVersion(refVal);
        }
    }
    return ok;
}


int32_t UpdateLaunchTemplateDefaultVersionRequestBody::getDefaultVersion() const
{
    return defaultVersion_;
}

void UpdateLaunchTemplateDefaultVersionRequestBody::setDefaultVersion(int32_t value)
{
    defaultVersion_ = value;
    defaultVersionIsSet_ = true;
}

bool UpdateLaunchTemplateDefaultVersionRequestBody::defaultVersionIsSet() const
{
    return defaultVersionIsSet_;
}

void UpdateLaunchTemplateDefaultVersionRequestBody::unsetdefaultVersion()
{
    defaultVersionIsSet_ = false;
}

}
}
}
}
}


