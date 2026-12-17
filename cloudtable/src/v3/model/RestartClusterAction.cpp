

#include "huaweicloud/cloudtable/v3/model/RestartClusterAction.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




RestartClusterAction::RestartClusterAction()
{
    restartMode_ = "";
    restartModeIsSet_ = false;
    instanceType_ = "";
    instanceTypeIsSet_ = false;
}

RestartClusterAction::~RestartClusterAction() = default;

void RestartClusterAction::validate()
{
}

web::json::value RestartClusterAction::toJson() const
{
    web::json::value val = web::json::value::object();

    if(restartModeIsSet_) {
        val[utility::conversions::to_string_t("restart_mode")] = ModelBase::toJson(restartMode_);
    }
    if(instanceTypeIsSet_) {
        val[utility::conversions::to_string_t("instance_type")] = ModelBase::toJson(instanceType_);
    }

    return val;
}
bool RestartClusterAction::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("restart_mode"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("restart_mode"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setRestartMode(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("instance_type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("instance_type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setInstanceType(refVal);
        }
    }
    return ok;
}


std::string RestartClusterAction::getRestartMode() const
{
    return restartMode_;
}

void RestartClusterAction::setRestartMode(const std::string& value)
{
    restartMode_ = value;
    restartModeIsSet_ = true;
}

bool RestartClusterAction::restartModeIsSet() const
{
    return restartModeIsSet_;
}

void RestartClusterAction::unsetrestartMode()
{
    restartModeIsSet_ = false;
}

std::string RestartClusterAction::getInstanceType() const
{
    return instanceType_;
}

void RestartClusterAction::setInstanceType(const std::string& value)
{
    instanceType_ = value;
    instanceTypeIsSet_ = true;
}

bool RestartClusterAction::instanceTypeIsSet() const
{
    return instanceTypeIsSet_;
}

void RestartClusterAction::unsetinstanceType()
{
    instanceTypeIsSet_ = false;
}

}
}
}
}
}


