

#include "huaweicloud/modelarts/v1/model/ShowWorkloadStatisticsRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




ShowWorkloadStatisticsRequest::ShowWorkloadStatisticsRequest()
{
    poolName_ = "";
    poolNameIsSet_ = false;
    hostipIsSet_ = false;
}

ShowWorkloadStatisticsRequest::~ShowWorkloadStatisticsRequest() = default;

void ShowWorkloadStatisticsRequest::validate()
{
}

web::json::value ShowWorkloadStatisticsRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(poolNameIsSet_) {
        val[utility::conversions::to_string_t("pool_name")] = ModelBase::toJson(poolName_);
    }
    if(hostipIsSet_) {
        val[utility::conversions::to_string_t("hostip")] = ModelBase::toJson(hostip_);
    }

    return val;
}
bool ShowWorkloadStatisticsRequest::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("pool_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("pool_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPoolName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("hostip"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("hostip"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setHostip(refVal);
        }
    }
    return ok;
}


std::string ShowWorkloadStatisticsRequest::getPoolName() const
{
    return poolName_;
}

void ShowWorkloadStatisticsRequest::setPoolName(const std::string& value)
{
    poolName_ = value;
    poolNameIsSet_ = true;
}

bool ShowWorkloadStatisticsRequest::poolNameIsSet() const
{
    return poolNameIsSet_;
}

void ShowWorkloadStatisticsRequest::unsetpoolName()
{
    poolNameIsSet_ = false;
}

std::vector<std::string>& ShowWorkloadStatisticsRequest::getHostip()
{
    return hostip_;
}

void ShowWorkloadStatisticsRequest::setHostip(const std::vector<std::string>& value)
{
    hostip_ = value;
    hostipIsSet_ = true;
}

bool ShowWorkloadStatisticsRequest::hostipIsSet() const
{
    return hostipIsSet_;
}

void ShowWorkloadStatisticsRequest::unsethostip()
{
    hostipIsSet_ = false;
}

}
}
}
}
}


