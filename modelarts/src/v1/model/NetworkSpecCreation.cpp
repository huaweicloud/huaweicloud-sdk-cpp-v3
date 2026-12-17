

#include "huaweicloud/modelarts/v1/model/NetworkSpecCreation.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




NetworkSpecCreation::NetworkSpecCreation()
{
    ipv6enable_ = false;
    ipv6enableIsSet_ = false;
    cidr_ = "";
    cidrIsSet_ = false;
    extendCidrsIsSet_ = false;
    subnetsIsSet_ = false;
    expressGatewayIsSet_ = false;
}

NetworkSpecCreation::~NetworkSpecCreation() = default;

void NetworkSpecCreation::validate()
{
}

web::json::value NetworkSpecCreation::toJson() const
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

    return val;
}
bool NetworkSpecCreation::fromJson(const web::json::value& val)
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
    return ok;
}


bool NetworkSpecCreation::isIpv6enable() const
{
    return ipv6enable_;
}

void NetworkSpecCreation::setIpv6enable(bool value)
{
    ipv6enable_ = value;
    ipv6enableIsSet_ = true;
}

bool NetworkSpecCreation::ipv6enableIsSet() const
{
    return ipv6enableIsSet_;
}

void NetworkSpecCreation::unsetipv6enable()
{
    ipv6enableIsSet_ = false;
}

std::string NetworkSpecCreation::getCidr() const
{
    return cidr_;
}

void NetworkSpecCreation::setCidr(const std::string& value)
{
    cidr_ = value;
    cidrIsSet_ = true;
}

bool NetworkSpecCreation::cidrIsSet() const
{
    return cidrIsSet_;
}

void NetworkSpecCreation::unsetcidr()
{
    cidrIsSet_ = false;
}

std::vector<std::string>& NetworkSpecCreation::getExtendCidrs()
{
    return extendCidrs_;
}

void NetworkSpecCreation::setExtendCidrs(const std::vector<std::string>& value)
{
    extendCidrs_ = value;
    extendCidrsIsSet_ = true;
}

bool NetworkSpecCreation::extendCidrsIsSet() const
{
    return extendCidrsIsSet_;
}

void NetworkSpecCreation::unsetextendCidrs()
{
    extendCidrsIsSet_ = false;
}

std::vector<Subnet>& NetworkSpecCreation::getSubnets()
{
    return subnets_;
}

void NetworkSpecCreation::setSubnets(const std::vector<Subnet>& value)
{
    subnets_ = value;
    subnetsIsSet_ = true;
}

bool NetworkSpecCreation::subnetsIsSet() const
{
    return subnetsIsSet_;
}

void NetworkSpecCreation::unsetsubnets()
{
    subnetsIsSet_ = false;
}

ExpressGateway NetworkSpecCreation::getExpressGateway() const
{
    return expressGateway_;
}

void NetworkSpecCreation::setExpressGateway(const ExpressGateway& value)
{
    expressGateway_ = value;
    expressGatewayIsSet_ = true;
}

bool NetworkSpecCreation::expressGatewayIsSet() const
{
    return expressGatewayIsSet_;
}

void NetworkSpecCreation::unsetexpressGateway()
{
    expressGatewayIsSet_ = false;
}

}
}
}
}
}


