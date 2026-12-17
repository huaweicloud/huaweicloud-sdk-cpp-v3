

#include "huaweicloud/modelarts/v1/model/ShowOsConfigResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




ShowOsConfigResponse::ShowOsConfigResponse()
{
    networkCidrsIsSet_ = false;
    networkQuota_ = 0;
    networkQuotaIsSet_ = false;
    networkSubnetTypesIsSet_ = false;
    poolQuota_ = 0;
    poolQuotaIsSet_ = false;
    poolHighAvailable_ = false;
    poolHighAvailableIsSet_ = false;
    maxPoolFlavors_ = 0;
    maxPoolFlavorsIsSet_ = false;
    clusterFlavorSpecs_ = "";
    clusterFlavorSpecsIsSet_ = false;
    licenseScopeType_ = "";
    licenseScopeTypeIsSet_ = false;
    nodeOSVersionSupportIsSet_ = false;
    volumeTypesIsSet_ = false;
    poolScopePluginsIsSet_ = false;
    liteClusterSupportCceVersionsIsSet_ = false;
    autoRecoveryDefaultsIsSet_ = false;
}

ShowOsConfigResponse::~ShowOsConfigResponse() = default;

void ShowOsConfigResponse::validate()
{
}

web::json::value ShowOsConfigResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(networkCidrsIsSet_) {
        val[utility::conversions::to_string_t("networkCidrs")] = ModelBase::toJson(networkCidrs_);
    }
    if(networkQuotaIsSet_) {
        val[utility::conversions::to_string_t("networkQuota")] = ModelBase::toJson(networkQuota_);
    }
    if(networkSubnetTypesIsSet_) {
        val[utility::conversions::to_string_t("networkSubnetTypes")] = ModelBase::toJson(networkSubnetTypes_);
    }
    if(poolQuotaIsSet_) {
        val[utility::conversions::to_string_t("poolQuota")] = ModelBase::toJson(poolQuota_);
    }
    if(poolHighAvailableIsSet_) {
        val[utility::conversions::to_string_t("poolHighAvailable")] = ModelBase::toJson(poolHighAvailable_);
    }
    if(maxPoolFlavorsIsSet_) {
        val[utility::conversions::to_string_t("maxPoolFlavors")] = ModelBase::toJson(maxPoolFlavors_);
    }
    if(clusterFlavorSpecsIsSet_) {
        val[utility::conversions::to_string_t("clusterFlavorSpecs")] = ModelBase::toJson(clusterFlavorSpecs_);
    }
    if(licenseScopeTypeIsSet_) {
        val[utility::conversions::to_string_t("licenseScopeType")] = ModelBase::toJson(licenseScopeType_);
    }
    if(nodeOSVersionSupportIsSet_) {
        val[utility::conversions::to_string_t("nodeOSVersionSupport")] = ModelBase::toJson(nodeOSVersionSupport_);
    }
    if(volumeTypesIsSet_) {
        val[utility::conversions::to_string_t("volumeTypes")] = ModelBase::toJson(volumeTypes_);
    }
    if(poolScopePluginsIsSet_) {
        val[utility::conversions::to_string_t("poolScopePlugins")] = ModelBase::toJson(poolScopePlugins_);
    }
    if(liteClusterSupportCceVersionsIsSet_) {
        val[utility::conversions::to_string_t("liteClusterSupportCceVersions")] = ModelBase::toJson(liteClusterSupportCceVersions_);
    }
    if(autoRecoveryDefaultsIsSet_) {
        val[utility::conversions::to_string_t("autoRecoveryDefaults")] = ModelBase::toJson(autoRecoveryDefaults_);
    }

    return val;
}
bool ShowOsConfigResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("networkCidrs"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("networkCidrs"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setNetworkCidrs(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("networkQuota"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("networkQuota"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setNetworkQuota(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("networkSubnetTypes"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("networkSubnetTypes"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setNetworkSubnetTypes(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("poolQuota"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("poolQuota"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPoolQuota(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("poolHighAvailable"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("poolHighAvailable"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPoolHighAvailable(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("maxPoolFlavors"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("maxPoolFlavors"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setMaxPoolFlavors(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("clusterFlavorSpecs"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("clusterFlavorSpecs"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setClusterFlavorSpecs(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("licenseScopeType"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("licenseScopeType"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setLicenseScopeType(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("nodeOSVersionSupport"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("nodeOSVersionSupport"));
        if(!fieldValue.is_null())
        {
            std::vector<OsVersion> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setNodeOSVersionSupport(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("volumeTypes"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("volumeTypes"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setVolumeTypes(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("poolScopePlugins"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("poolScopePlugins"));
        if(!fieldValue.is_null())
        {
            std::vector<PoolScopePlugin> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPoolScopePlugins(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("liteClusterSupportCceVersions"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("liteClusterSupportCceVersions"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setLiteClusterSupportCceVersions(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("autoRecoveryDefaults"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("autoRecoveryDefaults"));
        if(!fieldValue.is_null())
        {
            IdleAutoRecoveryDefaults refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setAutoRecoveryDefaults(refVal);
        }
    }
    return ok;
}


std::vector<std::string>& ShowOsConfigResponse::getNetworkCidrs()
{
    return networkCidrs_;
}

void ShowOsConfigResponse::setNetworkCidrs(const std::vector<std::string>& value)
{
    networkCidrs_ = value;
    networkCidrsIsSet_ = true;
}

bool ShowOsConfigResponse::networkCidrsIsSet() const
{
    return networkCidrsIsSet_;
}

void ShowOsConfigResponse::unsetnetworkCidrs()
{
    networkCidrsIsSet_ = false;
}

int32_t ShowOsConfigResponse::getNetworkQuota() const
{
    return networkQuota_;
}

void ShowOsConfigResponse::setNetworkQuota(int32_t value)
{
    networkQuota_ = value;
    networkQuotaIsSet_ = true;
}

bool ShowOsConfigResponse::networkQuotaIsSet() const
{
    return networkQuotaIsSet_;
}

void ShowOsConfigResponse::unsetnetworkQuota()
{
    networkQuotaIsSet_ = false;
}

std::vector<std::string>& ShowOsConfigResponse::getNetworkSubnetTypes()
{
    return networkSubnetTypes_;
}

void ShowOsConfigResponse::setNetworkSubnetTypes(const std::vector<std::string>& value)
{
    networkSubnetTypes_ = value;
    networkSubnetTypesIsSet_ = true;
}

bool ShowOsConfigResponse::networkSubnetTypesIsSet() const
{
    return networkSubnetTypesIsSet_;
}

void ShowOsConfigResponse::unsetnetworkSubnetTypes()
{
    networkSubnetTypesIsSet_ = false;
}

int32_t ShowOsConfigResponse::getPoolQuota() const
{
    return poolQuota_;
}

void ShowOsConfigResponse::setPoolQuota(int32_t value)
{
    poolQuota_ = value;
    poolQuotaIsSet_ = true;
}

bool ShowOsConfigResponse::poolQuotaIsSet() const
{
    return poolQuotaIsSet_;
}

void ShowOsConfigResponse::unsetpoolQuota()
{
    poolQuotaIsSet_ = false;
}

bool ShowOsConfigResponse::isPoolHighAvailable() const
{
    return poolHighAvailable_;
}

void ShowOsConfigResponse::setPoolHighAvailable(bool value)
{
    poolHighAvailable_ = value;
    poolHighAvailableIsSet_ = true;
}

bool ShowOsConfigResponse::poolHighAvailableIsSet() const
{
    return poolHighAvailableIsSet_;
}

void ShowOsConfigResponse::unsetpoolHighAvailable()
{
    poolHighAvailableIsSet_ = false;
}

int32_t ShowOsConfigResponse::getMaxPoolFlavors() const
{
    return maxPoolFlavors_;
}

void ShowOsConfigResponse::setMaxPoolFlavors(int32_t value)
{
    maxPoolFlavors_ = value;
    maxPoolFlavorsIsSet_ = true;
}

bool ShowOsConfigResponse::maxPoolFlavorsIsSet() const
{
    return maxPoolFlavorsIsSet_;
}

void ShowOsConfigResponse::unsetmaxPoolFlavors()
{
    maxPoolFlavorsIsSet_ = false;
}

std::string ShowOsConfigResponse::getClusterFlavorSpecs() const
{
    return clusterFlavorSpecs_;
}

void ShowOsConfigResponse::setClusterFlavorSpecs(const std::string& value)
{
    clusterFlavorSpecs_ = value;
    clusterFlavorSpecsIsSet_ = true;
}

bool ShowOsConfigResponse::clusterFlavorSpecsIsSet() const
{
    return clusterFlavorSpecsIsSet_;
}

void ShowOsConfigResponse::unsetclusterFlavorSpecs()
{
    clusterFlavorSpecsIsSet_ = false;
}

std::string ShowOsConfigResponse::getLicenseScopeType() const
{
    return licenseScopeType_;
}

void ShowOsConfigResponse::setLicenseScopeType(const std::string& value)
{
    licenseScopeType_ = value;
    licenseScopeTypeIsSet_ = true;
}

bool ShowOsConfigResponse::licenseScopeTypeIsSet() const
{
    return licenseScopeTypeIsSet_;
}

void ShowOsConfigResponse::unsetlicenseScopeType()
{
    licenseScopeTypeIsSet_ = false;
}

std::vector<OsVersion>& ShowOsConfigResponse::getNodeOSVersionSupport()
{
    return nodeOSVersionSupport_;
}

void ShowOsConfigResponse::setNodeOSVersionSupport(const std::vector<OsVersion>& value)
{
    nodeOSVersionSupport_ = value;
    nodeOSVersionSupportIsSet_ = true;
}

bool ShowOsConfigResponse::nodeOSVersionSupportIsSet() const
{
    return nodeOSVersionSupportIsSet_;
}

void ShowOsConfigResponse::unsetnodeOSVersionSupport()
{
    nodeOSVersionSupportIsSet_ = false;
}

std::vector<std::string>& ShowOsConfigResponse::getVolumeTypes()
{
    return volumeTypes_;
}

void ShowOsConfigResponse::setVolumeTypes(const std::vector<std::string>& value)
{
    volumeTypes_ = value;
    volumeTypesIsSet_ = true;
}

bool ShowOsConfigResponse::volumeTypesIsSet() const
{
    return volumeTypesIsSet_;
}

void ShowOsConfigResponse::unsetvolumeTypes()
{
    volumeTypesIsSet_ = false;
}

std::vector<PoolScopePlugin>& ShowOsConfigResponse::getPoolScopePlugins()
{
    return poolScopePlugins_;
}

void ShowOsConfigResponse::setPoolScopePlugins(const std::vector<PoolScopePlugin>& value)
{
    poolScopePlugins_ = value;
    poolScopePluginsIsSet_ = true;
}

bool ShowOsConfigResponse::poolScopePluginsIsSet() const
{
    return poolScopePluginsIsSet_;
}

void ShowOsConfigResponse::unsetpoolScopePlugins()
{
    poolScopePluginsIsSet_ = false;
}

std::vector<std::string>& ShowOsConfigResponse::getLiteClusterSupportCceVersions()
{
    return liteClusterSupportCceVersions_;
}

void ShowOsConfigResponse::setLiteClusterSupportCceVersions(const std::vector<std::string>& value)
{
    liteClusterSupportCceVersions_ = value;
    liteClusterSupportCceVersionsIsSet_ = true;
}

bool ShowOsConfigResponse::liteClusterSupportCceVersionsIsSet() const
{
    return liteClusterSupportCceVersionsIsSet_;
}

void ShowOsConfigResponse::unsetliteClusterSupportCceVersions()
{
    liteClusterSupportCceVersionsIsSet_ = false;
}

IdleAutoRecoveryDefaults ShowOsConfigResponse::getAutoRecoveryDefaults() const
{
    return autoRecoveryDefaults_;
}

void ShowOsConfigResponse::setAutoRecoveryDefaults(const IdleAutoRecoveryDefaults& value)
{
    autoRecoveryDefaults_ = value;
    autoRecoveryDefaultsIsSet_ = true;
}

bool ShowOsConfigResponse::autoRecoveryDefaultsIsSet() const
{
    return autoRecoveryDefaultsIsSet_;
}

void ShowOsConfigResponse::unsetautoRecoveryDefaults()
{
    autoRecoveryDefaultsIsSet_ = false;
}

}
}
}
}
}


