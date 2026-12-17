

#include "huaweicloud/modelarts/v1/model/Subnet.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




Subnet::Subnet()
{
    cidr_ = "";
    cidrIsSet_ = false;
    name_ = "";
    nameIsSet_ = false;
    type_ = "";
    typeIsSet_ = false;
    remark_ = "";
    remarkIsSet_ = false;
}

Subnet::~Subnet() = default;

void Subnet::validate()
{
}

web::json::value Subnet::toJson() const
{
    web::json::value val = web::json::value::object();

    if(cidrIsSet_) {
        val[utility::conversions::to_string_t("cidr")] = ModelBase::toJson(cidr_);
    }
    if(nameIsSet_) {
        val[utility::conversions::to_string_t("name")] = ModelBase::toJson(name_);
    }
    if(typeIsSet_) {
        val[utility::conversions::to_string_t("type")] = ModelBase::toJson(type_);
    }
    if(remarkIsSet_) {
        val[utility::conversions::to_string_t("remark")] = ModelBase::toJson(remark_);
    }

    return val;
}
bool Subnet::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("cidr"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("cidr"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setCidr(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setType(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("remark"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("remark"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setRemark(refVal);
        }
    }
    return ok;
}


std::string Subnet::getCidr() const
{
    return cidr_;
}

void Subnet::setCidr(const std::string& value)
{
    cidr_ = value;
    cidrIsSet_ = true;
}

bool Subnet::cidrIsSet() const
{
    return cidrIsSet_;
}

void Subnet::unsetcidr()
{
    cidrIsSet_ = false;
}

std::string Subnet::getName() const
{
    return name_;
}

void Subnet::setName(const std::string& value)
{
    name_ = value;
    nameIsSet_ = true;
}

bool Subnet::nameIsSet() const
{
    return nameIsSet_;
}

void Subnet::unsetname()
{
    nameIsSet_ = false;
}

std::string Subnet::getType() const
{
    return type_;
}

void Subnet::setType(const std::string& value)
{
    type_ = value;
    typeIsSet_ = true;
}

bool Subnet::typeIsSet() const
{
    return typeIsSet_;
}

void Subnet::unsettype()
{
    typeIsSet_ = false;
}

std::string Subnet::getRemark() const
{
    return remark_;
}

void Subnet::setRemark(const std::string& value)
{
    remark_ = value;
    remarkIsSet_ = true;
}

bool Subnet::remarkIsSet() const
{
    return remarkIsSet_;
}

void Subnet::unsetremark()
{
    remarkIsSet_ = false;
}

}
}
}
}
}


