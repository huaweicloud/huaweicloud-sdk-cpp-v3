

#include "huaweicloud/modelarts/v1/model/PoolScopePlugin.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




PoolScopePlugin::PoolScopePlugin()
{
    scope_ = "";
    scopeIsSet_ = false;
    pluginsIsSet_ = false;
    externalDependency_ = false;
    externalDependencyIsSet_ = false;
    supportRetry_ = false;
    supportRetryIsSet_ = false;
    reservedNetworkCidrIsSet_ = false;
}

PoolScopePlugin::~PoolScopePlugin() = default;

void PoolScopePlugin::validate()
{
}

web::json::value PoolScopePlugin::toJson() const
{
    web::json::value val = web::json::value::object();

    if(scopeIsSet_) {
        val[utility::conversions::to_string_t("scope")] = ModelBase::toJson(scope_);
    }
    if(pluginsIsSet_) {
        val[utility::conversions::to_string_t("plugins")] = ModelBase::toJson(plugins_);
    }
    if(externalDependencyIsSet_) {
        val[utility::conversions::to_string_t("externalDependency")] = ModelBase::toJson(externalDependency_);
    }
    if(supportRetryIsSet_) {
        val[utility::conversions::to_string_t("supportRetry")] = ModelBase::toJson(supportRetry_);
    }
    if(reservedNetworkCidrIsSet_) {
        val[utility::conversions::to_string_t("reservedNetworkCidr")] = ModelBase::toJson(reservedNetworkCidr_);
    }

    return val;
}
bool PoolScopePlugin::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("scope"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("scope"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setScope(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("plugins"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("plugins"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPlugins(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("externalDependency"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("externalDependency"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setExternalDependency(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("supportRetry"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("supportRetry"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSupportRetry(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("reservedNetworkCidr"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("reservedNetworkCidr"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setReservedNetworkCidr(refVal);
        }
    }
    return ok;
}


std::string PoolScopePlugin::getScope() const
{
    return scope_;
}

void PoolScopePlugin::setScope(const std::string& value)
{
    scope_ = value;
    scopeIsSet_ = true;
}

bool PoolScopePlugin::scopeIsSet() const
{
    return scopeIsSet_;
}

void PoolScopePlugin::unsetscope()
{
    scopeIsSet_ = false;
}

std::vector<std::string>& PoolScopePlugin::getPlugins()
{
    return plugins_;
}

void PoolScopePlugin::setPlugins(const std::vector<std::string>& value)
{
    plugins_ = value;
    pluginsIsSet_ = true;
}

bool PoolScopePlugin::pluginsIsSet() const
{
    return pluginsIsSet_;
}

void PoolScopePlugin::unsetplugins()
{
    pluginsIsSet_ = false;
}

bool PoolScopePlugin::isExternalDependency() const
{
    return externalDependency_;
}

void PoolScopePlugin::setExternalDependency(bool value)
{
    externalDependency_ = value;
    externalDependencyIsSet_ = true;
}

bool PoolScopePlugin::externalDependencyIsSet() const
{
    return externalDependencyIsSet_;
}

void PoolScopePlugin::unsetexternalDependency()
{
    externalDependencyIsSet_ = false;
}

bool PoolScopePlugin::isSupportRetry() const
{
    return supportRetry_;
}

void PoolScopePlugin::setSupportRetry(bool value)
{
    supportRetry_ = value;
    supportRetryIsSet_ = true;
}

bool PoolScopePlugin::supportRetryIsSet() const
{
    return supportRetryIsSet_;
}

void PoolScopePlugin::unsetsupportRetry()
{
    supportRetryIsSet_ = false;
}

std::vector<std::string>& PoolScopePlugin::getReservedNetworkCidr()
{
    return reservedNetworkCidr_;
}

void PoolScopePlugin::setReservedNetworkCidr(const std::vector<std::string>& value)
{
    reservedNetworkCidr_ = value;
    reservedNetworkCidrIsSet_ = true;
}

bool PoolScopePlugin::reservedNetworkCidrIsSet() const
{
    return reservedNetworkCidrIsSet_;
}

void PoolScopePlugin::unsetreservedNetworkCidr()
{
    reservedNetworkCidrIsSet_ = false;
}

}
}
}
}
}


