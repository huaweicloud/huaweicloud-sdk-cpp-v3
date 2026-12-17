

#include "huaweicloud/modelarts/v1/model/DeploymentStatusCount.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




DeploymentStatusCount::DeploymentStatusCount()
{
    status_ = "";
    statusIsSet_ = false;
    count_ = 0;
    countIsSet_ = false;
}

DeploymentStatusCount::~DeploymentStatusCount() = default;

void DeploymentStatusCount::validate()
{
}

web::json::value DeploymentStatusCount::toJson() const
{
    web::json::value val = web::json::value::object();

    if(statusIsSet_) {
        val[utility::conversions::to_string_t("status")] = ModelBase::toJson(status_);
    }
    if(countIsSet_) {
        val[utility::conversions::to_string_t("count")] = ModelBase::toJson(count_);
    }

    return val;
}
bool DeploymentStatusCount::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("status"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("status"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setStatus(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("count"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("count"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setCount(refVal);
        }
    }
    return ok;
}


std::string DeploymentStatusCount::getStatus() const
{
    return status_;
}

void DeploymentStatusCount::setStatus(const std::string& value)
{
    status_ = value;
    statusIsSet_ = true;
}

bool DeploymentStatusCount::statusIsSet() const
{
    return statusIsSet_;
}

void DeploymentStatusCount::unsetstatus()
{
    statusIsSet_ = false;
}

int32_t DeploymentStatusCount::getCount() const
{
    return count_;
}

void DeploymentStatusCount::setCount(int32_t value)
{
    count_ = value;
    countIsSet_ = true;
}

bool DeploymentStatusCount::countIsSet() const
{
    return countIsSet_;
}

void DeploymentStatusCount::unsetcount()
{
    countIsSet_ = false;
}

}
}
}
}
}


