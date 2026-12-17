

#include "huaweicloud/cloudtable/v3/model/UpdateClusterFlavorRequestBody.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




UpdateClusterFlavorRequestBody::UpdateClusterFlavorRequestBody()
{
    targetFlavor_ = "";
    targetFlavorIsSet_ = false;
    restartMode_ = "";
    restartModeIsSet_ = false;
}

UpdateClusterFlavorRequestBody::~UpdateClusterFlavorRequestBody() = default;

void UpdateClusterFlavorRequestBody::validate()
{
}

web::json::value UpdateClusterFlavorRequestBody::toJson() const
{
    web::json::value val = web::json::value::object();

    if(targetFlavorIsSet_) {
        val[utility::conversions::to_string_t("target_flavor")] = ModelBase::toJson(targetFlavor_);
    }
    if(restartModeIsSet_) {
        val[utility::conversions::to_string_t("restart_mode")] = ModelBase::toJson(restartMode_);
    }

    return val;
}
bool UpdateClusterFlavorRequestBody::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("target_flavor"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("target_flavor"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTargetFlavor(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("restart_mode"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("restart_mode"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setRestartMode(refVal);
        }
    }
    return ok;
}


std::string UpdateClusterFlavorRequestBody::getTargetFlavor() const
{
    return targetFlavor_;
}

void UpdateClusterFlavorRequestBody::setTargetFlavor(const std::string& value)
{
    targetFlavor_ = value;
    targetFlavorIsSet_ = true;
}

bool UpdateClusterFlavorRequestBody::targetFlavorIsSet() const
{
    return targetFlavorIsSet_;
}

void UpdateClusterFlavorRequestBody::unsettargetFlavor()
{
    targetFlavorIsSet_ = false;
}

std::string UpdateClusterFlavorRequestBody::getRestartMode() const
{
    return restartMode_;
}

void UpdateClusterFlavorRequestBody::setRestartMode(const std::string& value)
{
    restartMode_ = value;
    restartModeIsSet_ = true;
}

bool UpdateClusterFlavorRequestBody::restartModeIsSet() const
{
    return restartModeIsSet_;
}

void UpdateClusterFlavorRequestBody::unsetrestartMode()
{
    restartModeIsSet_ = false;
}

}
}
}
}
}


