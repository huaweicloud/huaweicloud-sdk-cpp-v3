

#include "huaweicloud/cce/v3/model/ClusterSpec_oidcProvider.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cce {
namespace V3 {
namespace Model {




ClusterSpec_oidcProvider::ClusterSpec_oidcProvider()
{
    oidcProviderEnabled_ = false;
    oidcProviderEnabledIsSet_ = false;
    oidcProviderUrl_ = "";
    oidcProviderUrlIsSet_ = false;
}

ClusterSpec_oidcProvider::~ClusterSpec_oidcProvider() = default;

void ClusterSpec_oidcProvider::validate()
{
}

web::json::value ClusterSpec_oidcProvider::toJson() const
{
    web::json::value val = web::json::value::object();

    if(oidcProviderEnabledIsSet_) {
        val[utility::conversions::to_string_t("oidcProviderEnabled")] = ModelBase::toJson(oidcProviderEnabled_);
    }
    if(oidcProviderUrlIsSet_) {
        val[utility::conversions::to_string_t("oidcProviderUrl")] = ModelBase::toJson(oidcProviderUrl_);
    }

    return val;
}
bool ClusterSpec_oidcProvider::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("oidcProviderEnabled"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("oidcProviderEnabled"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setOidcProviderEnabled(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("oidcProviderUrl"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("oidcProviderUrl"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setOidcProviderUrl(refVal);
        }
    }
    return ok;
}


bool ClusterSpec_oidcProvider::isOidcProviderEnabled() const
{
    return oidcProviderEnabled_;
}

void ClusterSpec_oidcProvider::setOidcProviderEnabled(bool value)
{
    oidcProviderEnabled_ = value;
    oidcProviderEnabledIsSet_ = true;
}

bool ClusterSpec_oidcProvider::oidcProviderEnabledIsSet() const
{
    return oidcProviderEnabledIsSet_;
}

void ClusterSpec_oidcProvider::unsetoidcProviderEnabled()
{
    oidcProviderEnabledIsSet_ = false;
}

std::string ClusterSpec_oidcProvider::getOidcProviderUrl() const
{
    return oidcProviderUrl_;
}

void ClusterSpec_oidcProvider::setOidcProviderUrl(const std::string& value)
{
    oidcProviderUrl_ = value;
    oidcProviderUrlIsSet_ = true;
}

bool ClusterSpec_oidcProvider::oidcProviderUrlIsSet() const
{
    return oidcProviderUrlIsSet_;
}

void ClusterSpec_oidcProvider::unsetoidcProviderUrl()
{
    oidcProviderUrlIsSet_ = false;
}

}
}
}
}
}


