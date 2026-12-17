

#include "huaweicloud/cloudtable/v3/model/FlavorDetail.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




FlavorDetail::FlavorDetail()
{
    flavor_ = "";
    flavorIsSet_ = false;
    cpu_ = 0;
    cpuIsSet_ = false;
    memoryGb_ = 0;
    memoryGbIsSet_ = false;
    flavorDiskType_ = "";
    flavorDiskTypeIsSet_ = false;
    volumeSizeRange_ = "";
    volumeSizeRangeIsSet_ = false;
    azStatusIsSet_ = false;
}

FlavorDetail::~FlavorDetail() = default;

void FlavorDetail::validate()
{
}

web::json::value FlavorDetail::toJson() const
{
    web::json::value val = web::json::value::object();

    if(flavorIsSet_) {
        val[utility::conversions::to_string_t("flavor")] = ModelBase::toJson(flavor_);
    }
    if(cpuIsSet_) {
        val[utility::conversions::to_string_t("cpu")] = ModelBase::toJson(cpu_);
    }
    if(memoryGbIsSet_) {
        val[utility::conversions::to_string_t("memory_gb")] = ModelBase::toJson(memoryGb_);
    }
    if(flavorDiskTypeIsSet_) {
        val[utility::conversions::to_string_t("flavor_disk_type")] = ModelBase::toJson(flavorDiskType_);
    }
    if(volumeSizeRangeIsSet_) {
        val[utility::conversions::to_string_t("volume_size_range")] = ModelBase::toJson(volumeSizeRange_);
    }
    if(azStatusIsSet_) {
        val[utility::conversions::to_string_t("az_status")] = ModelBase::toJson(azStatus_);
    }

    return val;
}
bool FlavorDetail::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("flavor"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("flavor"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setFlavor(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("cpu"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("cpu"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setCpu(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("memory_gb"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("memory_gb"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setMemoryGb(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("flavor_disk_type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("flavor_disk_type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setFlavorDiskType(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("volume_size_range"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("volume_size_range"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setVolumeSizeRange(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("az_status"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("az_status"));
        if(!fieldValue.is_null())
        {
            std::vector<std::map<std::string, std::string>> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setAzStatus(refVal);
        }
    }
    return ok;
}


std::string FlavorDetail::getFlavor() const
{
    return flavor_;
}

void FlavorDetail::setFlavor(const std::string& value)
{
    flavor_ = value;
    flavorIsSet_ = true;
}

bool FlavorDetail::flavorIsSet() const
{
    return flavorIsSet_;
}

void FlavorDetail::unsetflavor()
{
    flavorIsSet_ = false;
}

int32_t FlavorDetail::getCpu() const
{
    return cpu_;
}

void FlavorDetail::setCpu(int32_t value)
{
    cpu_ = value;
    cpuIsSet_ = true;
}

bool FlavorDetail::cpuIsSet() const
{
    return cpuIsSet_;
}

void FlavorDetail::unsetcpu()
{
    cpuIsSet_ = false;
}

int32_t FlavorDetail::getMemoryGb() const
{
    return memoryGb_;
}

void FlavorDetail::setMemoryGb(int32_t value)
{
    memoryGb_ = value;
    memoryGbIsSet_ = true;
}

bool FlavorDetail::memoryGbIsSet() const
{
    return memoryGbIsSet_;
}

void FlavorDetail::unsetmemoryGb()
{
    memoryGbIsSet_ = false;
}

std::string FlavorDetail::getFlavorDiskType() const
{
    return flavorDiskType_;
}

void FlavorDetail::setFlavorDiskType(const std::string& value)
{
    flavorDiskType_ = value;
    flavorDiskTypeIsSet_ = true;
}

bool FlavorDetail::flavorDiskTypeIsSet() const
{
    return flavorDiskTypeIsSet_;
}

void FlavorDetail::unsetflavorDiskType()
{
    flavorDiskTypeIsSet_ = false;
}

std::string FlavorDetail::getVolumeSizeRange() const
{
    return volumeSizeRange_;
}

void FlavorDetail::setVolumeSizeRange(const std::string& value)
{
    volumeSizeRange_ = value;
    volumeSizeRangeIsSet_ = true;
}

bool FlavorDetail::volumeSizeRangeIsSet() const
{
    return volumeSizeRangeIsSet_;
}

void FlavorDetail::unsetvolumeSizeRange()
{
    volumeSizeRangeIsSet_ = false;
}

std::vector<std::map<std::string, std::string>>& FlavorDetail::getAzStatus()
{
    return azStatus_;
}

void FlavorDetail::setAzStatus(const std::vector<std::map<std::string, std::string>>& value)
{
    azStatus_ = value;
    azStatusIsSet_ = true;
}

bool FlavorDetail::azStatusIsSet() const
{
    return azStatusIsSet_;
}

void FlavorDetail::unsetazStatus()
{
    azStatusIsSet_ = false;
}

}
}
}
}
}


