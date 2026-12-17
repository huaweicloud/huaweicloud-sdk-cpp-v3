

#include "huaweicloud/aad/v2/model/UpdateInstanceNameRequestBody.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {




UpdateInstanceNameRequestBody::UpdateInstanceNameRequestBody()
{
    instanceName_ = "";
    instanceNameIsSet_ = false;
}

UpdateInstanceNameRequestBody::~UpdateInstanceNameRequestBody() = default;

void UpdateInstanceNameRequestBody::validate()
{
}

web::json::value UpdateInstanceNameRequestBody::toJson() const
{
    web::json::value val = web::json::value::object();

    if(instanceNameIsSet_) {
        val[utility::conversions::to_string_t("instance_name")] = ModelBase::toJson(instanceName_);
    }

    return val;
}
bool UpdateInstanceNameRequestBody::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("instance_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("instance_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setInstanceName(refVal);
        }
    }
    return ok;
}


std::string UpdateInstanceNameRequestBody::getInstanceName() const
{
    return instanceName_;
}

void UpdateInstanceNameRequestBody::setInstanceName(const std::string& value)
{
    instanceName_ = value;
    instanceNameIsSet_ = true;
}

bool UpdateInstanceNameRequestBody::instanceNameIsSet() const
{
    return instanceNameIsSet_;
}

void UpdateInstanceNameRequestBody::unsetinstanceName()
{
    instanceNameIsSet_ = false;
}

}
}
}
}
}


