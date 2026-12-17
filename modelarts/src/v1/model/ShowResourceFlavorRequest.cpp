

#include "huaweicloud/modelarts/v1/model/ShowResourceFlavorRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




ShowResourceFlavorRequest::ShowResourceFlavorRequest()
{
    resourceflavorName_ = "";
    resourceflavorNameIsSet_ = false;
    pool_ = "";
    poolIsSet_ = false;
    nodePool_ = "";
    nodePoolIsSet_ = false;
}

ShowResourceFlavorRequest::~ShowResourceFlavorRequest() = default;

void ShowResourceFlavorRequest::validate()
{
}

web::json::value ShowResourceFlavorRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(resourceflavorNameIsSet_) {
        val[utility::conversions::to_string_t("resourceflavor_name")] = ModelBase::toJson(resourceflavorName_);
    }
    if(poolIsSet_) {
        val[utility::conversions::to_string_t("pool")] = ModelBase::toJson(pool_);
    }
    if(nodePoolIsSet_) {
        val[utility::conversions::to_string_t("nodePool")] = ModelBase::toJson(nodePool_);
    }

    return val;
}
bool ShowResourceFlavorRequest::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("resourceflavor_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("resourceflavor_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setResourceflavorName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("pool"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("pool"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPool(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("nodePool"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("nodePool"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setNodePool(refVal);
        }
    }
    return ok;
}


std::string ShowResourceFlavorRequest::getResourceflavorName() const
{
    return resourceflavorName_;
}

void ShowResourceFlavorRequest::setResourceflavorName(const std::string& value)
{
    resourceflavorName_ = value;
    resourceflavorNameIsSet_ = true;
}

bool ShowResourceFlavorRequest::resourceflavorNameIsSet() const
{
    return resourceflavorNameIsSet_;
}

void ShowResourceFlavorRequest::unsetresourceflavorName()
{
    resourceflavorNameIsSet_ = false;
}

std::string ShowResourceFlavorRequest::getPool() const
{
    return pool_;
}

void ShowResourceFlavorRequest::setPool(const std::string& value)
{
    pool_ = value;
    poolIsSet_ = true;
}

bool ShowResourceFlavorRequest::poolIsSet() const
{
    return poolIsSet_;
}

void ShowResourceFlavorRequest::unsetpool()
{
    poolIsSet_ = false;
}

std::string ShowResourceFlavorRequest::getNodePool() const
{
    return nodePool_;
}

void ShowResourceFlavorRequest::setNodePool(const std::string& value)
{
    nodePool_ = value;
    nodePoolIsSet_ = true;
}

bool ShowResourceFlavorRequest::nodePoolIsSet() const
{
    return nodePoolIsSet_;
}

void ShowResourceFlavorRequest::unsetnodePool()
{
    nodePoolIsSet_ = false;
}

}
}
}
}
}


