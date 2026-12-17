

#include "huaweicloud/cloudtable/v3/model/InstanceTypeFlavorGroup.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




InstanceTypeFlavorGroup::InstanceTypeFlavorGroup()
{
    instanceType_ = "";
    instanceTypeIsSet_ = false;
    instanceNumRange_ = "";
    instanceNumRangeIsSet_ = false;
    volumeTypesIsSet_ = false;
    flavorsIsSet_ = false;
}

InstanceTypeFlavorGroup::~InstanceTypeFlavorGroup() = default;

void InstanceTypeFlavorGroup::validate()
{
}

web::json::value InstanceTypeFlavorGroup::toJson() const
{
    web::json::value val = web::json::value::object();

    if(instanceTypeIsSet_) {
        val[utility::conversions::to_string_t("instance_type")] = ModelBase::toJson(instanceType_);
    }
    if(instanceNumRangeIsSet_) {
        val[utility::conversions::to_string_t("instance_num_range")] = ModelBase::toJson(instanceNumRange_);
    }
    if(volumeTypesIsSet_) {
        val[utility::conversions::to_string_t("volume_types")] = ModelBase::toJson(volumeTypes_);
    }
    if(flavorsIsSet_) {
        val[utility::conversions::to_string_t("flavors")] = ModelBase::toJson(flavors_);
    }

    return val;
}
bool InstanceTypeFlavorGroup::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("instance_type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("instance_type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setInstanceType(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("instance_num_range"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("instance_num_range"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setInstanceNumRange(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("volume_types"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("volume_types"));
        if(!fieldValue.is_null())
        {
            std::vector<VolumeTypeDetail> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setVolumeTypes(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("flavors"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("flavors"));
        if(!fieldValue.is_null())
        {
            std::vector<FlavorDetail> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setFlavors(refVal);
        }
    }
    return ok;
}


std::string InstanceTypeFlavorGroup::getInstanceType() const
{
    return instanceType_;
}

void InstanceTypeFlavorGroup::setInstanceType(const std::string& value)
{
    instanceType_ = value;
    instanceTypeIsSet_ = true;
}

bool InstanceTypeFlavorGroup::instanceTypeIsSet() const
{
    return instanceTypeIsSet_;
}

void InstanceTypeFlavorGroup::unsetinstanceType()
{
    instanceTypeIsSet_ = false;
}

std::string InstanceTypeFlavorGroup::getInstanceNumRange() const
{
    return instanceNumRange_;
}

void InstanceTypeFlavorGroup::setInstanceNumRange(const std::string& value)
{
    instanceNumRange_ = value;
    instanceNumRangeIsSet_ = true;
}

bool InstanceTypeFlavorGroup::instanceNumRangeIsSet() const
{
    return instanceNumRangeIsSet_;
}

void InstanceTypeFlavorGroup::unsetinstanceNumRange()
{
    instanceNumRangeIsSet_ = false;
}

std::vector<VolumeTypeDetail>& InstanceTypeFlavorGroup::getVolumeTypes()
{
    return volumeTypes_;
}

void InstanceTypeFlavorGroup::setVolumeTypes(const std::vector<VolumeTypeDetail>& value)
{
    volumeTypes_ = value;
    volumeTypesIsSet_ = true;
}

bool InstanceTypeFlavorGroup::volumeTypesIsSet() const
{
    return volumeTypesIsSet_;
}

void InstanceTypeFlavorGroup::unsetvolumeTypes()
{
    volumeTypesIsSet_ = false;
}

std::vector<FlavorDetail>& InstanceTypeFlavorGroup::getFlavors()
{
    return flavors_;
}

void InstanceTypeFlavorGroup::setFlavors(const std::vector<FlavorDetail>& value)
{
    flavors_ = value;
    flavorsIsSet_ = true;
}

bool InstanceTypeFlavorGroup::flavorsIsSet() const
{
    return flavorsIsSet_;
}

void InstanceTypeFlavorGroup::unsetflavors()
{
    flavorsIsSet_ = false;
}

}
}
}
}
}


