

#include "huaweicloud/modelarts/v1/model/PodSpecResp.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




PodSpecResp::PodSpecResp()
{
    privilegeVersion_ = "";
    privilegeVersionIsSet_ = false;
}

PodSpecResp::~PodSpecResp() = default;

void PodSpecResp::validate()
{
}

web::json::value PodSpecResp::toJson() const
{
    web::json::value val = web::json::value::object();

    if(privilegeVersionIsSet_) {
        val[utility::conversions::to_string_t("privilege_version")] = ModelBase::toJson(privilegeVersion_);
    }

    return val;
}
bool PodSpecResp::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("privilege_version"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("privilege_version"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPrivilegeVersion(refVal);
        }
    }
    return ok;
}


std::string PodSpecResp::getPrivilegeVersion() const
{
    return privilegeVersion_;
}

void PodSpecResp::setPrivilegeVersion(const std::string& value)
{
    privilegeVersion_ = value;
    privilegeVersionIsSet_ = true;
}

bool PodSpecResp::privilegeVersionIsSet() const
{
    return privilegeVersionIsSet_;
}

void PodSpecResp::unsetprivilegeVersion()
{
    privilegeVersionIsSet_ = false;
}

}
}
}
}
}


