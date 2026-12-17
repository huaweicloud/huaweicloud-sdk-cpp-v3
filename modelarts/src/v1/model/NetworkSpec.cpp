

#include "huaweicloud/modelarts/v1/model/NetworkSpec.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




NetworkSpec::NetworkSpec()
{
    ipv6enable_ = false;
    ipv6enableIsSet_ = false;
    cidr_ = "";
    cidrIsSet_ = false;
    extendCidrsIsSet_ = false;
    subnetsIsSet_ = false;
    expressGatewayIsSet_ = false;
    connectionIsSet_ = false;
}

NetworkSpec::~NetworkSpec() = default;

void NetworkSpec::validate()
{
}

web::json::value NetworkSpec::toJson() const
{
    web::json::value val = web::json::value::object();

    if(ipv6enableIsSet_) {
        val[utility::conversions::to_string_t("ipv6enable")] = ModelBase::toJson(ipv6enable_);
    }
    if(cidrIsSet_) {
        val[utility::conversions::to_string_t("cidr")] = ModelBase::toJson(cidr_);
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
bool NetworkSpec::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("cidr"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("cidr"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setCidr(refVal);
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


bool NetworkSpec::isIpv6enable() const
{
    return ipv6enable_;
}

void NetworkSpec::setIpv6enable(bool value)
{
    ipv6enable_ = value;
    ipv6enableIsSet_ = true;
}

bool NetworkSpec::ipv6enableIsSet() const
{
    return ipv6enableIsSet_;
}

void NetworkSpec::unsetipv6enable()
{
    ipv6enableIsSet_ = false;
}

std::string NetworkSpec::getCidr() const
{
    return cidr_;
}

void NetworkSpec::setCidr(const std::string& value)
{
    cidr_ = value;
    cidrIsSet_ = true;
}

bool NetworkSpec::cidrIsSet() const
{
    return cidrIsSet_;
}

void NetworkSpec::unsetcidr()
{
    cidrIsSet_ = false;
}

std::vector<std::string>& NetworkSpec::getExtendCidrs()
{
    return extendCidrs_;
}

void NetworkSpec::setExtendCidrs(const std::vector<std::string>& value)
{
    extendCidrs_ = value;
    extendCidrsIsSet_ = true;
}

bool NetworkSpec::extendCidrsIsSet() const
{
    return extendCidrsIsSet_;
}

void NetworkSpec::unsetextendCidrs()
{
    extendCidrsIsSet_ = false;
}

std::vector<Subnet>& NetworkSpec::getSubnets()
{
    return subnets_;
}

void NetworkSpec::setSubnets(const std::vector<Subnet>& value)
{
    subnets_ = value;
    subnetsIsSet_ = true;
}

bool NetworkSpec::subnetsIsSet() const
{
    return subnetsIsSet_;
}

void NetworkSpec::unsetsubnets()
{
    subnetsIsSet_ = false;
}

ExpressGateway NetworkSpec::getExpressGateway() const
{
    return expressGateway_;
}

void NetworkSpec::setExpressGateway(const ExpressGateway& value)
{
    expressGateway_ = value;
    expressGatewayIsSet_ = true;
}

bool NetworkSpec::expressGatewayIsSet() const
{
    return expressGatewayIsSet_;
}

void NetworkSpec::unsetexpressGateway()
{
    expressGatewayIsSet_ = false;
}

NetworkConnection NetworkSpec::getConnection() const
{
    return connection_;
}

void NetworkSpec::setConnection(const NetworkConnection& value)
{
    connection_ = value;
    connectionIsSet_ = true;
}

bool NetworkSpec::connectionIsSet() const
{
    return connectionIsSet_;
}

void NetworkSpec::unsetconnection()
{
    connectionIsSet_ = false;
}

}
}
}
}
}


