

#include "huaweicloud/modelarts/v1/model/SubnetStatus.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




SubnetStatus::SubnetStatus()
{
    cidr_ = "";
    cidrIsSet_ = false;
    name_ = "";
    nameIsSet_ = false;
    type_ = "";
    typeIsSet_ = false;
    remark_ = "";
    remarkIsSet_ = false;
    networkId_ = "";
    networkIdIsSet_ = false;
    state_ = "";
    stateIsSet_ = false;
    message_ = "";
    messageIsSet_ = false;
}

SubnetStatus::~SubnetStatus() = default;

void SubnetStatus::validate()
{
}

web::json::value SubnetStatus::toJson() const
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
    if(networkIdIsSet_) {
        val[utility::conversions::to_string_t("networkId")] = ModelBase::toJson(networkId_);
    }
    if(stateIsSet_) {
        val[utility::conversions::to_string_t("state")] = ModelBase::toJson(state_);
    }
    if(messageIsSet_) {
        val[utility::conversions::to_string_t("message")] = ModelBase::toJson(message_);
    }

    return val;
}
bool SubnetStatus::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("networkId"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("networkId"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setNetworkId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("state"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("state"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setState(refVal);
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
    return ok;
}


std::string SubnetStatus::getCidr() const
{
    return cidr_;
}

void SubnetStatus::setCidr(const std::string& value)
{
    cidr_ = value;
    cidrIsSet_ = true;
}

bool SubnetStatus::cidrIsSet() const
{
    return cidrIsSet_;
}

void SubnetStatus::unsetcidr()
{
    cidrIsSet_ = false;
}

std::string SubnetStatus::getName() const
{
    return name_;
}

void SubnetStatus::setName(const std::string& value)
{
    name_ = value;
    nameIsSet_ = true;
}

bool SubnetStatus::nameIsSet() const
{
    return nameIsSet_;
}

void SubnetStatus::unsetname()
{
    nameIsSet_ = false;
}

std::string SubnetStatus::getType() const
{
    return type_;
}

void SubnetStatus::setType(const std::string& value)
{
    type_ = value;
    typeIsSet_ = true;
}

bool SubnetStatus::typeIsSet() const
{
    return typeIsSet_;
}

void SubnetStatus::unsettype()
{
    typeIsSet_ = false;
}

std::string SubnetStatus::getRemark() const
{
    return remark_;
}

void SubnetStatus::setRemark(const std::string& value)
{
    remark_ = value;
    remarkIsSet_ = true;
}

bool SubnetStatus::remarkIsSet() const
{
    return remarkIsSet_;
}

void SubnetStatus::unsetremark()
{
    remarkIsSet_ = false;
}

std::string SubnetStatus::getNetworkId() const
{
    return networkId_;
}

void SubnetStatus::setNetworkId(const std::string& value)
{
    networkId_ = value;
    networkIdIsSet_ = true;
}

bool SubnetStatus::networkIdIsSet() const
{
    return networkIdIsSet_;
}

void SubnetStatus::unsetnetworkId()
{
    networkIdIsSet_ = false;
}

std::string SubnetStatus::getState() const
{
    return state_;
}

void SubnetStatus::setState(const std::string& value)
{
    state_ = value;
    stateIsSet_ = true;
}

bool SubnetStatus::stateIsSet() const
{
    return stateIsSet_;
}

void SubnetStatus::unsetstate()
{
    stateIsSet_ = false;
}

std::string SubnetStatus::getMessage() const
{
    return message_;
}

void SubnetStatus::setMessage(const std::string& value)
{
    message_ = value;
    messageIsSet_ = true;
}

bool SubnetStatus::messageIsSet() const
{
    return messageIsSet_;
}

void SubnetStatus::unsetmessage()
{
    messageIsSet_ = false;
}

}
}
}
}
}


