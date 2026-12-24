

#include "huaweicloud/cce/v3/model/NodeProvisionOptions.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cce {
namespace V3 {
namespace Model {




NodeProvisionOptions::NodeProvisionOptions()
{
    allocationStrategy_ = "";
    allocationStrategyIsSet_ = false;
    availableZonesIsSet_ = false;
    flavorsIsSet_ = false;
}

NodeProvisionOptions::~NodeProvisionOptions() = default;

void NodeProvisionOptions::validate()
{
}

web::json::value NodeProvisionOptions::toJson() const
{
    web::json::value val = web::json::value::object();

    if(allocationStrategyIsSet_) {
        val[utility::conversions::to_string_t("allocationStrategy")] = ModelBase::toJson(allocationStrategy_);
    }
    if(availableZonesIsSet_) {
        val[utility::conversions::to_string_t("availableZones")] = ModelBase::toJson(availableZones_);
    }
    if(flavorsIsSet_) {
        val[utility::conversions::to_string_t("flavors")] = ModelBase::toJson(flavors_);
    }

    return val;
}
bool NodeProvisionOptions::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("allocationStrategy"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("allocationStrategy"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setAllocationStrategy(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("availableZones"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("availableZones"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setAvailableZones(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("flavors"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("flavors"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setFlavors(refVal);
        }
    }
    return ok;
}


std::string NodeProvisionOptions::getAllocationStrategy() const
{
    return allocationStrategy_;
}

void NodeProvisionOptions::setAllocationStrategy(const std::string& value)
{
    allocationStrategy_ = value;
    allocationStrategyIsSet_ = true;
}

bool NodeProvisionOptions::allocationStrategyIsSet() const
{
    return allocationStrategyIsSet_;
}

void NodeProvisionOptions::unsetallocationStrategy()
{
    allocationStrategyIsSet_ = false;
}

std::vector<std::string>& NodeProvisionOptions::getAvailableZones()
{
    return availableZones_;
}

void NodeProvisionOptions::setAvailableZones(const std::vector<std::string>& value)
{
    availableZones_ = value;
    availableZonesIsSet_ = true;
}

bool NodeProvisionOptions::availableZonesIsSet() const
{
    return availableZonesIsSet_;
}

void NodeProvisionOptions::unsetavailableZones()
{
    availableZonesIsSet_ = false;
}

std::vector<std::string>& NodeProvisionOptions::getFlavors()
{
    return flavors_;
}

void NodeProvisionOptions::setFlavors(const std::vector<std::string>& value)
{
    flavors_ = value;
    flavorsIsSet_ = true;
}

bool NodeProvisionOptions::flavorsIsSet() const
{
    return flavorsIsSet_;
}

void NodeProvisionOptions::unsetflavors()
{
    flavorsIsSet_ = false;
}

}
}
}
}
}


