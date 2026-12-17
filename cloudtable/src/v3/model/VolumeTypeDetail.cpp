

#include "huaweicloud/cloudtable/v3/model/VolumeTypeDetail.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




VolumeTypeDetail::VolumeTypeDetail()
{
    volumeType_ = "";
    volumeTypeIsSet_ = false;
    azStatusIsSet_ = false;
}

VolumeTypeDetail::~VolumeTypeDetail() = default;

void VolumeTypeDetail::validate()
{
}

web::json::value VolumeTypeDetail::toJson() const
{
    web::json::value val = web::json::value::object();

    if(volumeTypeIsSet_) {
        val[utility::conversions::to_string_t("volume_type")] = ModelBase::toJson(volumeType_);
    }
    if(azStatusIsSet_) {
        val[utility::conversions::to_string_t("az_status")] = ModelBase::toJson(azStatus_);
    }

    return val;
}
bool VolumeTypeDetail::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("volume_type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("volume_type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setVolumeType(refVal);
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


std::string VolumeTypeDetail::getVolumeType() const
{
    return volumeType_;
}

void VolumeTypeDetail::setVolumeType(const std::string& value)
{
    volumeType_ = value;
    volumeTypeIsSet_ = true;
}

bool VolumeTypeDetail::volumeTypeIsSet() const
{
    return volumeTypeIsSet_;
}

void VolumeTypeDetail::unsetvolumeType()
{
    volumeTypeIsSet_ = false;
}

std::vector<std::map<std::string, std::string>>& VolumeTypeDetail::getAzStatus()
{
    return azStatus_;
}

void VolumeTypeDetail::setAzStatus(const std::vector<std::map<std::string, std::string>>& value)
{
    azStatus_ = value;
    azStatusIsSet_ = true;
}

bool VolumeTypeDetail::azStatusIsSet() const
{
    return azStatusIsSet_;
}

void VolumeTypeDetail::unsetazStatus()
{
    azStatusIsSet_ = false;
}

}
}
}
}
}


