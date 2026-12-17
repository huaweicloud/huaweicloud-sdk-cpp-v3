

#include "huaweicloud/rds/v3/model/BatchUpgradeErrorResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Rds {
namespace V3 {
namespace Model {




BatchUpgradeErrorResponse::BatchUpgradeErrorResponse()
{
    instanceId_ = "";
    instanceIdIsSet_ = false;
    failureReason_ = "";
    failureReasonIsSet_ = false;
}

BatchUpgradeErrorResponse::~BatchUpgradeErrorResponse() = default;

void BatchUpgradeErrorResponse::validate()
{
}

web::json::value BatchUpgradeErrorResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(instanceIdIsSet_) {
        val[utility::conversions::to_string_t("instance_id")] = ModelBase::toJson(instanceId_);
    }
    if(failureReasonIsSet_) {
        val[utility::conversions::to_string_t("failure_reason")] = ModelBase::toJson(failureReason_);
    }

    return val;
}
bool BatchUpgradeErrorResponse::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("failure_reason"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("failure_reason"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setFailureReason(refVal);
        }
    }
    return ok;
}


std::string BatchUpgradeErrorResponse::getInstanceId() const
{
    return instanceId_;
}

void BatchUpgradeErrorResponse::setInstanceId(const std::string& value)
{
    instanceId_ = value;
    instanceIdIsSet_ = true;
}

bool BatchUpgradeErrorResponse::instanceIdIsSet() const
{
    return instanceIdIsSet_;
}

void BatchUpgradeErrorResponse::unsetinstanceId()
{
    instanceIdIsSet_ = false;
}

std::string BatchUpgradeErrorResponse::getFailureReason() const
{
    return failureReason_;
}

void BatchUpgradeErrorResponse::setFailureReason(const std::string& value)
{
    failureReason_ = value;
    failureReasonIsSet_ = true;
}

bool BatchUpgradeErrorResponse::failureReasonIsSet() const
{
    return failureReasonIsSet_;
}

void BatchUpgradeErrorResponse::unsetfailureReason()
{
    failureReasonIsSet_ = false;
}

}
}
}
}
}


