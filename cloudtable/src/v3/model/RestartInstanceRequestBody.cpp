

#include "huaweicloud/cloudtable/v3/model/RestartInstanceRequestBody.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




RestartInstanceRequestBody::RestartInstanceRequestBody()
{
    instanceName_ = "";
    instanceNameIsSet_ = false;
}

RestartInstanceRequestBody::~RestartInstanceRequestBody() = default;

void RestartInstanceRequestBody::validate()
{
}

web::json::value RestartInstanceRequestBody::toJson() const
{
    web::json::value val = web::json::value::object();

    if(instanceNameIsSet_) {
        val[utility::conversions::to_string_t("instance_name")] = ModelBase::toJson(instanceName_);
    }

    return val;
}
bool RestartInstanceRequestBody::fromJson(const web::json::value& val)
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


std::string RestartInstanceRequestBody::getInstanceName() const
{
    return instanceName_;
}

void RestartInstanceRequestBody::setInstanceName(const std::string& value)
{
    instanceName_ = value;
    instanceNameIsSet_ = true;
}

bool RestartInstanceRequestBody::instanceNameIsSet() const
{
    return instanceNameIsSet_;
}

void RestartInstanceRequestBody::unsetinstanceName()
{
    instanceNameIsSet_ = false;
}

}
}
}
}
}


