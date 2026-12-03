

#include "huaweicloud/gaussdbfornosql/v3/model/ShowColdVolumeResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Gaussdbfornosql {
namespace V3 {
namespace Model {




ShowColdVolumeResponse::ShowColdVolumeResponse()
{
    totalSize_ = "";
    totalSizeIsSet_ = false;
    usedSize_ = "";
    usedSizeIsSet_ = false;
}

ShowColdVolumeResponse::~ShowColdVolumeResponse() = default;

void ShowColdVolumeResponse::validate()
{
}

web::json::value ShowColdVolumeResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(totalSizeIsSet_) {
        val[utility::conversions::to_string_t("total_size")] = ModelBase::toJson(totalSize_);
    }
    if(usedSizeIsSet_) {
        val[utility::conversions::to_string_t("used_size")] = ModelBase::toJson(usedSize_);
    }

    return val;
}
bool ShowColdVolumeResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("total_size"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("total_size"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTotalSize(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("used_size"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("used_size"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setUsedSize(refVal);
        }
    }
    return ok;
}


std::string ShowColdVolumeResponse::getTotalSize() const
{
    return totalSize_;
}

void ShowColdVolumeResponse::setTotalSize(const std::string& value)
{
    totalSize_ = value;
    totalSizeIsSet_ = true;
}

bool ShowColdVolumeResponse::totalSizeIsSet() const
{
    return totalSizeIsSet_;
}

void ShowColdVolumeResponse::unsettotalSize()
{
    totalSizeIsSet_ = false;
}

std::string ShowColdVolumeResponse::getUsedSize() const
{
    return usedSize_;
}

void ShowColdVolumeResponse::setUsedSize(const std::string& value)
{
    usedSize_ = value;
    usedSizeIsSet_ = true;
}

bool ShowColdVolumeResponse::usedSizeIsSet() const
{
    return usedSizeIsSet_;
}

void ShowColdVolumeResponse::unsetusedSize()
{
    usedSizeIsSet_ = false;
}

}
}
}
}
}


