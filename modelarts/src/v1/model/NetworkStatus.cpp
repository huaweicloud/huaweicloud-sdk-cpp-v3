

#include "huaweicloud/modelarts/v1/model/NetworkStatus.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




NetworkStatus::NetworkStatus()
{
    phase_ = "";
    phaseIsSet_ = false;
    message_ = "";
    messageIsSet_ = false;
    ipv6enable_ = false;
    ipv6enableIsSet_ = false;
    vpcId_ = "";
    vpcIdIsSet_ = false;
    extendCidrsIsSet_ = false;
    subnetsIsSet_ = false;
    expressGatewayIsSet_ = false;
    connectionStatusIsSet_ = false;
}

NetworkStatus::~NetworkStatus() = default;

void NetworkStatus::validate()
{
}

web::json::value NetworkStatus::toJson() const
{
    web::json::value val = web::json::value::object();

    if(phaseIsSet_) {
        val[utility::conversions::to_string_t("phase")] = ModelBase::toJson(phase_);
    }
    if(messageIsSet_) {
        val[utility::conversions::to_string_t("message")] = ModelBase::toJson(message_);
    }
    if(ipv6enableIsSet_) {
        val[utility::conversions::to_string_t("ipv6enable")] = ModelBase::toJson(ipv6enable_);
    }
    if(vpcIdIsSet_) {
        val[utility::conversions::to_string_t("vpcId")] = ModelBase::toJson(vpcId_);
    }
    if(extendCidrsIsSet_) {
        val[utility::conversions::to_string_t("extendCidrs")] = ModelBase::toJson(extendCidrs_);
    }
    if(subnetsIsSet_) {
        val[utility::conversions::to_string_t("subnets")] = ModelBase::toJson(subnets_);
    }
    if(expressGatewayIsSet_) {
        val[utility::conversions::to_string_t("expressGateway")] = ModelBase::toJson(expressGateway_);
    }
    if(connectionStatusIsSet_) {
        val[utility::conversions::to_string_t("connectionStatus")] = ModelBase::toJson(connectionStatus_);
    }

    return val;
}
bool NetworkStatus::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("phase"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("phase"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPhase(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("message"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("message"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setMessage(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("ipv6enable"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("ipv6enable"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setIpv6enable(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("vpcId"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("vpcId"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setVpcId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("extendCidrs"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("extendCidrs"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setExtendCidrs(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("subnets"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("subnets"));
        if(!fieldValue.is_null())
        {
            std::vector<SubnetStatus> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSubnets(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("expressGateway"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("expressGateway"));
        if(!fieldValue.is_null())
        {
            ExpressGatewayStatus refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setExpressGateway(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("connectionStatus"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("connectionStatus"));
        if(!fieldValue.is_null())
        {
            NetworkConnectionStatus refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setConnectionStatus(refVal);
        }
    }
    return ok;
}


std::string NetworkStatus::getPhase() const
{
    return phase_;
}

void NetworkStatus::setPhase(const std::string& value)
{
    phase_ = value;
    phaseIsSet_ = true;
}

bool NetworkStatus::phaseIsSet() const
{
    return phaseIsSet_;
}

void NetworkStatus::unsetphase()
{
    phaseIsSet_ = false;
}

std::string NetworkStatus::getMessage() const
{
    return message_;
}

void NetworkStatus::setMessage(const std::string& value)
{
    message_ = value;
    messageIsSet_ = true;
}

bool NetworkStatus::messageIsSet() const
{
    return messageIsSet_;
}

void NetworkStatus::unsetmessage()
{
    messageIsSet_ = false;
}

bool NetworkStatus::isIpv6enable() const
{
    return ipv6enable_;
}

void NetworkStatus::setIpv6enable(bool value)
{
    ipv6enable_ = value;
    ipv6enableIsSet_ = true;
}

bool NetworkStatus::ipv6enableIsSet() const
{
    return ipv6enableIsSet_;
}

void NetworkStatus::unsetipv6enable()
{
    ipv6enableIsSet_ = false;
}

std::string NetworkStatus::getVpcId() const
{
    return vpcId_;
}

void NetworkStatus::setVpcId(const std::string& value)
{
    vpcId_ = value;
    vpcIdIsSet_ = true;
}

bool NetworkStatus::vpcIdIsSet() const
{
    return vpcIdIsSet_;
}

void NetworkStatus::unsetvpcId()
{
    vpcIdIsSet_ = false;
}

std::vector<std::string>& NetworkStatus::getExtendCidrs()
{
    return extendCidrs_;
}

void NetworkStatus::setExtendCidrs(const std::vector<std::string>& value)
{
    extendCidrs_ = value;
    extendCidrsIsSet_ = true;
}

bool NetworkStatus::extendCidrsIsSet() const
{
    return extendCidrsIsSet_;
}

void NetworkStatus::unsetextendCidrs()
{
    extendCidrsIsSet_ = false;
}

std::vector<SubnetStatus>& NetworkStatus::getSubnets()
{
    return subnets_;
}

void NetworkStatus::setSubnets(const std::vector<SubnetStatus>& value)
{
    subnets_ = value;
    subnetsIsSet_ = true;
}

bool NetworkStatus::subnetsIsSet() const
{
    return subnetsIsSet_;
}

void NetworkStatus::unsetsubnets()
{
    subnetsIsSet_ = false;
}

ExpressGatewayStatus NetworkStatus::getExpressGateway() const
{
    return expressGateway_;
}

void NetworkStatus::setExpressGateway(const ExpressGatewayStatus& value)
{
    expressGateway_ = value;
    expressGatewayIsSet_ = true;
}

bool NetworkStatus::expressGatewayIsSet() const
{
    return expressGatewayIsSet_;
}

void NetworkStatus::unsetexpressGateway()
{
    expressGatewayIsSet_ = false;
}

NetworkConnectionStatus NetworkStatus::getConnectionStatus() const
{
    return connectionStatus_;
}

void NetworkStatus::setConnectionStatus(const NetworkConnectionStatus& value)
{
    connectionStatus_ = value;
    connectionStatusIsSet_ = true;
}

bool NetworkStatus::connectionStatusIsSet() const
{
    return connectionStatusIsSet_;
}

void NetworkStatus::unsetconnectionStatus()
{
    connectionStatusIsSet_ = false;
}

}
}
}
}
}


