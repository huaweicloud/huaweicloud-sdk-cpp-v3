

#include "huaweicloud/rds/v3/model/SupabaseEipConfig.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Rds {
namespace V3 {
namespace Model {




SupabaseEipConfig::SupabaseEipConfig()
{
    publicIpId_ = "";
    publicIpIdIsSet_ = false;
    publicIpAddress_ = "";
    publicIpAddressIsSet_ = false;
}

SupabaseEipConfig::~SupabaseEipConfig() = default;

void SupabaseEipConfig::validate()
{
}

web::json::value SupabaseEipConfig::toJson() const
{
    web::json::value val = web::json::value::object();

    if(publicIpIdIsSet_) {
        val[utility::conversions::to_string_t("public_ip_id")] = ModelBase::toJson(publicIpId_);
    }
    if(publicIpAddressIsSet_) {
        val[utility::conversions::to_string_t("public_ip_address")] = ModelBase::toJson(publicIpAddress_);
    }

    return val;
}
bool SupabaseEipConfig::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("public_ip_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("public_ip_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPublicIpId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("public_ip_address"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("public_ip_address"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPublicIpAddress(refVal);
        }
    }
    return ok;
}


std::string SupabaseEipConfig::getPublicIpId() const
{
    return publicIpId_;
}

void SupabaseEipConfig::setPublicIpId(const std::string& value)
{
    publicIpId_ = value;
    publicIpIdIsSet_ = true;
}

bool SupabaseEipConfig::publicIpIdIsSet() const
{
    return publicIpIdIsSet_;
}

void SupabaseEipConfig::unsetpublicIpId()
{
    publicIpIdIsSet_ = false;
}

std::string SupabaseEipConfig::getPublicIpAddress() const
{
    return publicIpAddress_;
}

void SupabaseEipConfig::setPublicIpAddress(const std::string& value)
{
    publicIpAddress_ = value;
    publicIpAddressIsSet_ = true;
}

bool SupabaseEipConfig::publicIpAddressIsSet() const
{
    return publicIpAddressIsSet_;
}

void SupabaseEipConfig::unsetpublicIpAddress()
{
    publicIpAddressIsSet_ = false;
}

}
}
}
}
}


