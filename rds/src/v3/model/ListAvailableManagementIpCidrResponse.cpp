

#include "huaweicloud/rds/v3/model/ListAvailableManagementIpCidrResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Rds {
namespace V3 {
namespace Model {




ListAvailableManagementIpCidrResponse::ListAvailableManagementIpCidrResponse()
{
    availableCidrOptionsIsSet_ = false;
}

ListAvailableManagementIpCidrResponse::~ListAvailableManagementIpCidrResponse() = default;

void ListAvailableManagementIpCidrResponse::validate()
{
}

web::json::value ListAvailableManagementIpCidrResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(availableCidrOptionsIsSet_) {
        val[utility::conversions::to_string_t("available_cidr_options")] = ModelBase::toJson(availableCidrOptions_);
    }

    return val;
}
bool ListAvailableManagementIpCidrResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("available_cidr_options"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("available_cidr_options"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setAvailableCidrOptions(refVal);
        }
    }
    return ok;
}


std::vector<std::string>& ListAvailableManagementIpCidrResponse::getAvailableCidrOptions()
{
    return availableCidrOptions_;
}

void ListAvailableManagementIpCidrResponse::setAvailableCidrOptions(const std::vector<std::string>& value)
{
    availableCidrOptions_ = value;
    availableCidrOptionsIsSet_ = true;
}

bool ListAvailableManagementIpCidrResponse::availableCidrOptionsIsSet() const
{
    return availableCidrOptionsIsSet_;
}

void ListAvailableManagementIpCidrResponse::unsetavailableCidrOptions()
{
    availableCidrOptionsIsSet_ = false;
}

}
}
}
}
}


