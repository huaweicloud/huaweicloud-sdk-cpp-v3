

#include "huaweicloud/cloudtable/v3/model/RestartClusterRequestBody.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




RestartClusterRequestBody::RestartClusterRequestBody()
{
    restartIsSet_ = false;
}

RestartClusterRequestBody::~RestartClusterRequestBody() = default;

void RestartClusterRequestBody::validate()
{
}

web::json::value RestartClusterRequestBody::toJson() const
{
    web::json::value val = web::json::value::object();

    if(restartIsSet_) {
        val[utility::conversions::to_string_t("restart")] = ModelBase::toJson(restart_);
    }

    return val;
}
bool RestartClusterRequestBody::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("restart"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("restart"));
        if(!fieldValue.is_null())
        {
            RestartClusterAction refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setRestart(refVal);
        }
    }
    return ok;
}


RestartClusterAction RestartClusterRequestBody::getRestart() const
{
    return restart_;
}

void RestartClusterRequestBody::setRestart(const RestartClusterAction& value)
{
    restart_ = value;
    restartIsSet_ = true;
}

bool RestartClusterRequestBody::restartIsSet() const
{
    return restartIsSet_;
}

void RestartClusterRequestBody::unsetrestart()
{
    restartIsSet_ = false;
}

}
}
}
}
}


