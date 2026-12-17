

#include "huaweicloud/modelarts/v1/model/AdvancedConfigResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




AdvancedConfigResponse::AdvancedConfigResponse()
{
    deployTimeoutMinutes_ = 0;
    deployTimeoutMinutesIsSet_ = false;
    upgradeConfigIsSet_ = false;
    serviceSecretIsSet_ = false;
    dynamicRoutingEnable_ = false;
    dynamicRoutingEnableIsSet_ = false;
    strategy_ = "";
    strategyIsSet_ = false;
    metricApiScheme_ = "";
    metricApiSchemeIsSet_ = false;
    metricApiPort_ = "";
    metricApiPortIsSet_ = false;
    metricApiPath_ = "";
    metricApiPathIsSet_ = false;
    emsEnable_ = false;
    emsEnableIsSet_ = false;
    customMetricsPath_ = "";
    customMetricsPathIsSet_ = false;
    mooncakeEnable_ = false;
    mooncakeEnableIsSet_ = false;
    port_ = 0;
    portIsSet_ = false;
    protocol_ = "";
    protocolIsSet_ = false;
    networkIsolationEnable_ = false;
    networkIsolationEnableIsSet_ = false;
    portsIsSet_ = false;
    internalAccessIsSet_ = false;
}

AdvancedConfigResponse::~AdvancedConfigResponse() = default;

void AdvancedConfigResponse::validate()
{
}

web::json::value AdvancedConfigResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(deployTimeoutMinutesIsSet_) {
        val[utility::conversions::to_string_t("deploy_timeout_minutes")] = ModelBase::toJson(deployTimeoutMinutes_);
    }
    if(upgradeConfigIsSet_) {
        val[utility::conversions::to_string_t("upgrade_config")] = ModelBase::toJson(upgradeConfig_);
    }
    if(serviceSecretIsSet_) {
        val[utility::conversions::to_string_t("service_secret")] = ModelBase::toJson(serviceSecret_);
    }
    if(dynamicRoutingEnableIsSet_) {
        val[utility::conversions::to_string_t("dynamic_routing_enable")] = ModelBase::toJson(dynamicRoutingEnable_);
    }
    if(strategyIsSet_) {
        val[utility::conversions::to_string_t("strategy")] = ModelBase::toJson(strategy_);
    }
    if(metricApiSchemeIsSet_) {
        val[utility::conversions::to_string_t("metric_api_scheme")] = ModelBase::toJson(metricApiScheme_);
    }
    if(metricApiPortIsSet_) {
        val[utility::conversions::to_string_t("metric_api_port")] = ModelBase::toJson(metricApiPort_);
    }
    if(metricApiPathIsSet_) {
        val[utility::conversions::to_string_t("metric_api_path")] = ModelBase::toJson(metricApiPath_);
    }
    if(emsEnableIsSet_) {
        val[utility::conversions::to_string_t("ems_enable")] = ModelBase::toJson(emsEnable_);
    }
    if(customMetricsPathIsSet_) {
        val[utility::conversions::to_string_t("custom_metrics_path")] = ModelBase::toJson(customMetricsPath_);
    }
    if(mooncakeEnableIsSet_) {
        val[utility::conversions::to_string_t("mooncake_enable")] = ModelBase::toJson(mooncakeEnable_);
    }
    if(portIsSet_) {
        val[utility::conversions::to_string_t("port")] = ModelBase::toJson(port_);
    }
    if(protocolIsSet_) {
        val[utility::conversions::to_string_t("protocol")] = ModelBase::toJson(protocol_);
    }
    if(networkIsolationEnableIsSet_) {
        val[utility::conversions::to_string_t("network_isolation_enable")] = ModelBase::toJson(networkIsolationEnable_);
    }
    if(portsIsSet_) {
        val[utility::conversions::to_string_t("ports")] = ModelBase::toJson(ports_);
    }
    if(internalAccessIsSet_) {
        val[utility::conversions::to_string_t("internal_access")] = ModelBase::toJson(internalAccess_);
    }

    return val;
}
bool AdvancedConfigResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("deploy_timeout_minutes"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("deploy_timeout_minutes"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDeployTimeoutMinutes(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("upgrade_config"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("upgrade_config"));
        if(!fieldValue.is_null())
        {
            UpgradeConfigResponse refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setUpgradeConfig(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("service_secret"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("service_secret"));
        if(!fieldValue.is_null())
        {
            ServiceSecretResponse refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setServiceSecret(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("dynamic_routing_enable"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("dynamic_routing_enable"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDynamicRoutingEnable(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("strategy"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("strategy"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setStrategy(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("metric_api_scheme"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("metric_api_scheme"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setMetricApiScheme(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("metric_api_port"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("metric_api_port"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setMetricApiPort(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("metric_api_path"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("metric_api_path"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setMetricApiPath(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("ems_enable"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("ems_enable"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setEmsEnable(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("custom_metrics_path"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("custom_metrics_path"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setCustomMetricsPath(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("mooncake_enable"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("mooncake_enable"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setMooncakeEnable(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("port"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("port"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPort(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("protocol"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("protocol"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setProtocol(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("network_isolation_enable"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("network_isolation_enable"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setNetworkIsolationEnable(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("ports"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("ports"));
        if(!fieldValue.is_null())
        {
            std::vector<PortConfig> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPorts(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("internal_access"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("internal_access"));
        if(!fieldValue.is_null())
        {
            InternalAccess refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setInternalAccess(refVal);
        }
    }
    return ok;
}


int32_t AdvancedConfigResponse::getDeployTimeoutMinutes() const
{
    return deployTimeoutMinutes_;
}

void AdvancedConfigResponse::setDeployTimeoutMinutes(int32_t value)
{
    deployTimeoutMinutes_ = value;
    deployTimeoutMinutesIsSet_ = true;
}

bool AdvancedConfigResponse::deployTimeoutMinutesIsSet() const
{
    return deployTimeoutMinutesIsSet_;
}

void AdvancedConfigResponse::unsetdeployTimeoutMinutes()
{
    deployTimeoutMinutesIsSet_ = false;
}

UpgradeConfigResponse AdvancedConfigResponse::getUpgradeConfig() const
{
    return upgradeConfig_;
}

void AdvancedConfigResponse::setUpgradeConfig(const UpgradeConfigResponse& value)
{
    upgradeConfig_ = value;
    upgradeConfigIsSet_ = true;
}

bool AdvancedConfigResponse::upgradeConfigIsSet() const
{
    return upgradeConfigIsSet_;
}

void AdvancedConfigResponse::unsetupgradeConfig()
{
    upgradeConfigIsSet_ = false;
}

ServiceSecretResponse AdvancedConfigResponse::getServiceSecret() const
{
    return serviceSecret_;
}

void AdvancedConfigResponse::setServiceSecret(const ServiceSecretResponse& value)
{
    serviceSecret_ = value;
    serviceSecretIsSet_ = true;
}

bool AdvancedConfigResponse::serviceSecretIsSet() const
{
    return serviceSecretIsSet_;
}

void AdvancedConfigResponse::unsetserviceSecret()
{
    serviceSecretIsSet_ = false;
}

bool AdvancedConfigResponse::isDynamicRoutingEnable() const
{
    return dynamicRoutingEnable_;
}

void AdvancedConfigResponse::setDynamicRoutingEnable(bool value)
{
    dynamicRoutingEnable_ = value;
    dynamicRoutingEnableIsSet_ = true;
}

bool AdvancedConfigResponse::dynamicRoutingEnableIsSet() const
{
    return dynamicRoutingEnableIsSet_;
}

void AdvancedConfigResponse::unsetdynamicRoutingEnable()
{
    dynamicRoutingEnableIsSet_ = false;
}

std::string AdvancedConfigResponse::getStrategy() const
{
    return strategy_;
}

void AdvancedConfigResponse::setStrategy(const std::string& value)
{
    strategy_ = value;
    strategyIsSet_ = true;
}

bool AdvancedConfigResponse::strategyIsSet() const
{
    return strategyIsSet_;
}

void AdvancedConfigResponse::unsetstrategy()
{
    strategyIsSet_ = false;
}

std::string AdvancedConfigResponse::getMetricApiScheme() const
{
    return metricApiScheme_;
}

void AdvancedConfigResponse::setMetricApiScheme(const std::string& value)
{
    metricApiScheme_ = value;
    metricApiSchemeIsSet_ = true;
}

bool AdvancedConfigResponse::metricApiSchemeIsSet() const
{
    return metricApiSchemeIsSet_;
}

void AdvancedConfigResponse::unsetmetricApiScheme()
{
    metricApiSchemeIsSet_ = false;
}

std::string AdvancedConfigResponse::getMetricApiPort() const
{
    return metricApiPort_;
}

void AdvancedConfigResponse::setMetricApiPort(const std::string& value)
{
    metricApiPort_ = value;
    metricApiPortIsSet_ = true;
}

bool AdvancedConfigResponse::metricApiPortIsSet() const
{
    return metricApiPortIsSet_;
}

void AdvancedConfigResponse::unsetmetricApiPort()
{
    metricApiPortIsSet_ = false;
}

std::string AdvancedConfigResponse::getMetricApiPath() const
{
    return metricApiPath_;
}

void AdvancedConfigResponse::setMetricApiPath(const std::string& value)
{
    metricApiPath_ = value;
    metricApiPathIsSet_ = true;
}

bool AdvancedConfigResponse::metricApiPathIsSet() const
{
    return metricApiPathIsSet_;
}

void AdvancedConfigResponse::unsetmetricApiPath()
{
    metricApiPathIsSet_ = false;
}

bool AdvancedConfigResponse::isEmsEnable() const
{
    return emsEnable_;
}

void AdvancedConfigResponse::setEmsEnable(bool value)
{
    emsEnable_ = value;
    emsEnableIsSet_ = true;
}

bool AdvancedConfigResponse::emsEnableIsSet() const
{
    return emsEnableIsSet_;
}

void AdvancedConfigResponse::unsetemsEnable()
{
    emsEnableIsSet_ = false;
}

std::string AdvancedConfigResponse::getCustomMetricsPath() const
{
    return customMetricsPath_;
}

void AdvancedConfigResponse::setCustomMetricsPath(const std::string& value)
{
    customMetricsPath_ = value;
    customMetricsPathIsSet_ = true;
}

bool AdvancedConfigResponse::customMetricsPathIsSet() const
{
    return customMetricsPathIsSet_;
}

void AdvancedConfigResponse::unsetcustomMetricsPath()
{
    customMetricsPathIsSet_ = false;
}

bool AdvancedConfigResponse::isMooncakeEnable() const
{
    return mooncakeEnable_;
}

void AdvancedConfigResponse::setMooncakeEnable(bool value)
{
    mooncakeEnable_ = value;
    mooncakeEnableIsSet_ = true;
}

bool AdvancedConfigResponse::mooncakeEnableIsSet() const
{
    return mooncakeEnableIsSet_;
}

void AdvancedConfigResponse::unsetmooncakeEnable()
{
    mooncakeEnableIsSet_ = false;
}

int32_t AdvancedConfigResponse::getPort() const
{
    return port_;
}

void AdvancedConfigResponse::setPort(int32_t value)
{
    port_ = value;
    portIsSet_ = true;
}

bool AdvancedConfigResponse::portIsSet() const
{
    return portIsSet_;
}

void AdvancedConfigResponse::unsetport()
{
    portIsSet_ = false;
}

std::string AdvancedConfigResponse::getProtocol() const
{
    return protocol_;
}

void AdvancedConfigResponse::setProtocol(const std::string& value)
{
    protocol_ = value;
    protocolIsSet_ = true;
}

bool AdvancedConfigResponse::protocolIsSet() const
{
    return protocolIsSet_;
}

void AdvancedConfigResponse::unsetprotocol()
{
    protocolIsSet_ = false;
}

bool AdvancedConfigResponse::isNetworkIsolationEnable() const
{
    return networkIsolationEnable_;
}

void AdvancedConfigResponse::setNetworkIsolationEnable(bool value)
{
    networkIsolationEnable_ = value;
    networkIsolationEnableIsSet_ = true;
}

bool AdvancedConfigResponse::networkIsolationEnableIsSet() const
{
    return networkIsolationEnableIsSet_;
}

void AdvancedConfigResponse::unsetnetworkIsolationEnable()
{
    networkIsolationEnableIsSet_ = false;
}

std::vector<PortConfig>& AdvancedConfigResponse::getPorts()
{
    return ports_;
}

void AdvancedConfigResponse::setPorts(const std::vector<PortConfig>& value)
{
    ports_ = value;
    portsIsSet_ = true;
}

bool AdvancedConfigResponse::portsIsSet() const
{
    return portsIsSet_;
}

void AdvancedConfigResponse::unsetports()
{
    portsIsSet_ = false;
}

InternalAccess AdvancedConfigResponse::getInternalAccess() const
{
    return internalAccess_;
}

void AdvancedConfigResponse::setInternalAccess(const InternalAccess& value)
{
    internalAccess_ = value;
    internalAccessIsSet_ = true;
}

bool AdvancedConfigResponse::internalAccessIsSet() const
{
    return internalAccessIsSet_;
}

void AdvancedConfigResponse::unsetinternalAccess()
{
    internalAccessIsSet_ = false;
}

}
}
}
}
}


