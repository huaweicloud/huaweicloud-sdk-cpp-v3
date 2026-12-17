

#include "huaweicloud/modelarts/v1/model/InternalAccess.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




InternalAccess::InternalAccess()
{
    domain_ = "";
    domainIsSet_ = false;
    portsIsSet_ = false;
}

InternalAccess::~InternalAccess() = default;

void InternalAccess::validate()
{
}

web::json::value InternalAccess::toJson() const
{
    web::json::value val = web::json::value::object();

    if(domainIsSet_) {
        val[utility::conversions::to_string_t("domain")] = ModelBase::toJson(domain_);
    }
    if(portsIsSet_) {
        val[utility::conversions::to_string_t("ports")] = ModelBase::toJson(ports_);
    }

    return val;
}
bool InternalAccess::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("domain"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("domain"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDomain(refVal);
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
    return ok;
}


std::string InternalAccess::getDomain() const
{
    return domain_;
}

void InternalAccess::setDomain(const std::string& value)
{
    domain_ = value;
    domainIsSet_ = true;
}

bool InternalAccess::domainIsSet() const
{
    return domainIsSet_;
}

void InternalAccess::unsetdomain()
{
    domainIsSet_ = false;
}

std::vector<PortConfig>& InternalAccess::getPorts()
{
    return ports_;
}

void InternalAccess::setPorts(const std::vector<PortConfig>& value)
{
    ports_ = value;
    portsIsSet_ = true;
}

bool InternalAccess::portsIsSet() const
{
    return portsIsSet_;
}

void InternalAccess::unsetports()
{
    portsIsSet_ = false;
}

}
}
}
}
}


