

#include "huaweicloud/modelarts/v1/model/ShowWorkspaceUserRolesDetailResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




ShowWorkspaceUserRolesDetailResponse::ShowWorkspaceUserRolesDetailResponse()
{
    rolesIsSet_ = false;
}

ShowWorkspaceUserRolesDetailResponse::~ShowWorkspaceUserRolesDetailResponse() = default;

void ShowWorkspaceUserRolesDetailResponse::validate()
{
}

web::json::value ShowWorkspaceUserRolesDetailResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(rolesIsSet_) {
        val[utility::conversions::to_string_t("roles")] = ModelBase::toJson(roles_);
    }

    return val;
}
bool ShowWorkspaceUserRolesDetailResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("roles"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("roles"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setRoles(refVal);
        }
    }
    return ok;
}


std::vector<std::string>& ShowWorkspaceUserRolesDetailResponse::getRoles()
{
    return roles_;
}

void ShowWorkspaceUserRolesDetailResponse::setRoles(const std::vector<std::string>& value)
{
    roles_ = value;
    rolesIsSet_ = true;
}

bool ShowWorkspaceUserRolesDetailResponse::rolesIsSet() const
{
    return rolesIsSet_;
}

void ShowWorkspaceUserRolesDetailResponse::unsetroles()
{
    rolesIsSet_ = false;
}

}
}
}
}
}


