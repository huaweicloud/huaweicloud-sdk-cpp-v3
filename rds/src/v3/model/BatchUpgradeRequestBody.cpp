

#include "huaweicloud/rds/v3/model/BatchUpgradeRequestBody.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Rds {
namespace V3 {
namespace Model {




BatchUpgradeRequestBody::BatchUpgradeRequestBody()
{
    instanceIdsIsSet_ = false;
    targetVersion_ = "";
    targetVersionIsSet_ = false;
    delay_ = false;
    delayIsSet_ = false;
}

BatchUpgradeRequestBody::~BatchUpgradeRequestBody() = default;

void BatchUpgradeRequestBody::validate()
{
}

web::json::value BatchUpgradeRequestBody::toJson() const
{
    web::json::value val = web::json::value::object();

    if(instanceIdsIsSet_) {
        val[utility::conversions::to_string_t("instance_ids")] = ModelBase::toJson(instanceIds_);
    }
    if(targetVersionIsSet_) {
        val[utility::conversions::to_string_t("target_version")] = ModelBase::toJson(targetVersion_);
    }
    if(delayIsSet_) {
        val[utility::conversions::to_string_t("delay")] = ModelBase::toJson(delay_);
    }

    return val;
}
bool BatchUpgradeRequestBody::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("instance_ids"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("instance_ids"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setInstanceIds(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("target_version"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("target_version"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTargetVersion(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("delay"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("delay"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDelay(refVal);
        }
    }
    return ok;
}


std::vector<std::string>& BatchUpgradeRequestBody::getInstanceIds()
{
    return instanceIds_;
}

void BatchUpgradeRequestBody::setInstanceIds(const std::vector<std::string>& value)
{
    instanceIds_ = value;
    instanceIdsIsSet_ = true;
}

bool BatchUpgradeRequestBody::instanceIdsIsSet() const
{
    return instanceIdsIsSet_;
}

void BatchUpgradeRequestBody::unsetinstanceIds()
{
    instanceIdsIsSet_ = false;
}

std::string BatchUpgradeRequestBody::getTargetVersion() const
{
    return targetVersion_;
}

void BatchUpgradeRequestBody::setTargetVersion(const std::string& value)
{
    targetVersion_ = value;
    targetVersionIsSet_ = true;
}

bool BatchUpgradeRequestBody::targetVersionIsSet() const
{
    return targetVersionIsSet_;
}

void BatchUpgradeRequestBody::unsettargetVersion()
{
    targetVersionIsSet_ = false;
}

bool BatchUpgradeRequestBody::isDelay() const
{
    return delay_;
}

void BatchUpgradeRequestBody::setDelay(bool value)
{
    delay_ = value;
    delayIsSet_ = true;
}

bool BatchUpgradeRequestBody::delayIsSet() const
{
    return delayIsSet_;
}

void BatchUpgradeRequestBody::unsetdelay()
{
    delayIsSet_ = false;
}

}
}
}
}
}


