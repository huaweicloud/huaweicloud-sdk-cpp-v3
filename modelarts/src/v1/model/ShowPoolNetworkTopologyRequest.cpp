

#include "huaweicloud/modelarts/v1/model/ShowPoolNetworkTopologyRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




ShowPoolNetworkTopologyRequest::ShowPoolNetworkTopologyRequest()
{
    poolName_ = "";
    poolNameIsSet_ = false;
}

ShowPoolNetworkTopologyRequest::~ShowPoolNetworkTopologyRequest() = default;

void ShowPoolNetworkTopologyRequest::validate()
{
}

web::json::value ShowPoolNetworkTopologyRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(poolNameIsSet_) {
        val[utility::conversions::to_string_t("pool_name")] = ModelBase::toJson(poolName_);
    }

    return val;
}
bool ShowPoolNetworkTopologyRequest::fromJson(const web::json::value& val)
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
    return ok;
}


std::string ShowPoolNetworkTopologyRequest::getPoolName() const
{
    return poolName_;
}

void ShowPoolNetworkTopologyRequest::setPoolName(const std::string& value)
{
    poolName_ = value;
    poolNameIsSet_ = true;
}

bool ShowPoolNetworkTopologyRequest::poolNameIsSet() const
{
    return poolNameIsSet_;
}

void ShowPoolNetworkTopologyRequest::unsetpoolName()
{
    poolNameIsSet_ = false;
}

}
}
}
}
}


