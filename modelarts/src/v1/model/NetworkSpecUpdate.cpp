

#include "huaweicloud/modelarts/v1/model/NetworkSpecUpdate.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




NetworkSpecUpdate::NetworkSpecUpdate()
{
    ipv6enable_ = false;
    ipv6enableIsSet_ = false;
    extendCidrsIsSet_ = false;
    subnetsIsSet_ = false;
    expressGatewayIsSet_ = false;
    connectionIsSet_ = false;
}

NetworkSpecUpdate::~NetworkSpecUpdate() = default;

void NetworkSpecUpdate::validate()
{
}

web::json::value NetworkSpecUpdate::toJson() const
{
    web::json::value val = web::json::value::object();

    if(ipv6enableIsSet_) {
        val[utility::conversions::to_string_t("ipv6enable")] = ModelBase::toJson(ipv6enable_);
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
    if(connectionIsSet_) {
        val[utility::conversions::to_string_t("connection")] = ModelBase::toJson(connection_);
    }

    return val;
}
bool NetworkSpecUpdate::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("ipv6enable"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("ipv6enable"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setIpv6enable(refVal);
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
            std::vector<Subnet> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSubnets(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("expressGateway"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("expressGateway"));
        if(!fieldValue.is_null())
        {
            ExpressGateway refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setExpressGateway(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("connection"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("connection"));
        if(!fieldValue.is_null())
        {
            NetworkConnection refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setConnection(refVal);
        }
    }
    return ok;
}


bool NetworkSpecUpdate::isIpv6enable() const
{
    return ipv6enable_;
}

void NetworkSpecUpdate::setIpv6enable(bool value)
{
    ipv6enable_ = value;
    ipv6enableIsSet_ = true;
}

bool NetworkSpecUpdate::ipv6enableIsSet() const
{
    return ipv6enableIsSet_;
}

void NetworkSpecUpdate::unsetipv6enable()
{
    ipv6enableIsSet_ = false;
}

std::vector<std::string>& NetworkSpecUpdate::getExtendCidrs()
{
    return extendCidrs_;
}

void NetworkSpecUpdate::setExtendCidrs(const std::vector<std::string>& value)
{
    extendCidrs_ = value;
    extendCidrsIsSet_ = true;
}

bool NetworkSpecUpdate::extendCidrsIsSet() const
{
    return extendCidrsIsSet_;
}

void NetworkSpecUpdate::unsetextendCidrs()
{
    extendCidrsIsSet_ = false;
}

std::vector<Subnet>& NetworkSpecUpdate::getSubnets()
{
    return subnets_;
}

void NetworkSpecUpdate::setSubnets(const std::vector<Subnet>& value)
{
    subnets_ = value;
    subnetsIsSet_ = true;
}

bool NetworkSpecUpdate::subnetsIsSet() const
{
    return subnetsIsSet_;
}

void NetworkSpecUpdate::unsetsubnets()
{
    subnetsIsSet_ = false;
}

ExpressGateway NetworkSpecUpdate::getExpressGateway() const
{
    return expressGateway_;
}

void NetworkSpecUpdate::setExpressGateway(const ExpressGateway& value)
{
    expressGateway_ = value;
    expressGatewayIsSet_ = true;
}

bool NetworkSpecUpdate::expressGatewayIsSet() const
{
    return expressGatewayIsSet_;
}

void NetworkSpecUpdate::unsetexpressGateway()
{
    expressGatewayIsSet_ = false;
}

NetworkConnection NetworkSpecUpdate::getConnection() const
{
    return connection_;
}

void NetworkSpecUpdate::setConnection(const NetworkConnection& value)
{
    connection_ = value;
    connectionIsSet_ = true;
}

bool NetworkSpecUpdate::connectionIsSet() const
{
    return connectionIsSet_;
}

void NetworkSpecUpdate::unsetconnection()
{
    connectionIsSet_ = false;
}

}
}
}
}
}


