

#include "huaweicloud/rds/v3/model/ListAvailableManagementIpCidrRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Rds {
namespace V3 {
namespace Model {




ListAvailableManagementIpCidrRequest::ListAvailableManagementIpCidrRequest()
{
    vpcId_ = "";
    vpcIdIsSet_ = false;
    subnetId_ = "";
    subnetIdIsSet_ = false;
    xLanguage_ = "";
    xLanguageIsSet_ = false;
}

ListAvailableManagementIpCidrRequest::~ListAvailableManagementIpCidrRequest() = default;

void ListAvailableManagementIpCidrRequest::validate()
{
}

web::json::value ListAvailableManagementIpCidrRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(vpcIdIsSet_) {
        val[utility::conversions::to_string_t("vpc_id")] = ModelBase::toJson(vpcId_);
    }
    if(subnetIdIsSet_) {
        val[utility::conversions::to_string_t("subnet_id")] = ModelBase::toJson(subnetId_);
    }
    if(xLanguageIsSet_) {
        val[utility::conversions::to_string_t("X-Language")] = ModelBase::toJson(xLanguage_);
    }

    return val;
}
bool ListAvailableManagementIpCidrRequest::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("vpc_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("vpc_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setVpcId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("subnet_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("subnet_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSubnetId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("X-Language"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("X-Language"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setXLanguage(refVal);
        }
    }
    return ok;
}


std::string ListAvailableManagementIpCidrRequest::getVpcId() const
{
    return vpcId_;
}

void ListAvailableManagementIpCidrRequest::setVpcId(const std::string& value)
{
    vpcId_ = value;
    vpcIdIsSet_ = true;
}

bool ListAvailableManagementIpCidrRequest::vpcIdIsSet() const
{
    return vpcIdIsSet_;
}

void ListAvailableManagementIpCidrRequest::unsetvpcId()
{
    vpcIdIsSet_ = false;
}

std::string ListAvailableManagementIpCidrRequest::getSubnetId() const
{
    return subnetId_;
}

void ListAvailableManagementIpCidrRequest::setSubnetId(const std::string& value)
{
    subnetId_ = value;
    subnetIdIsSet_ = true;
}

bool ListAvailableManagementIpCidrRequest::subnetIdIsSet() const
{
    return subnetIdIsSet_;
}

void ListAvailableManagementIpCidrRequest::unsetsubnetId()
{
    subnetIdIsSet_ = false;
}

std::string ListAvailableManagementIpCidrRequest::getXLanguage() const
{
    return xLanguage_;
}

void ListAvailableManagementIpCidrRequest::setXLanguage(const std::string& value)
{
    xLanguage_ = value;
    xLanguageIsSet_ = true;
}

bool ListAvailableManagementIpCidrRequest::xLanguageIsSet() const
{
    return xLanguageIsSet_;
}

void ListAvailableManagementIpCidrRequest::unsetxLanguage()
{
    xLanguageIsSet_ = false;
}

}
}
}
}
}


