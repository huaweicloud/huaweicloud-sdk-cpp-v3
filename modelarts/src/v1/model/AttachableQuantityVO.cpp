

#include "huaweicloud/modelarts/v1/model/AttachableQuantityVO.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




AttachableQuantityVO::AttachableQuantityVO()
{
    ports_ = 0;
    portsIsSet_ = false;
}

AttachableQuantityVO::~AttachableQuantityVO() = default;

void AttachableQuantityVO::validate()
{
}

web::json::value AttachableQuantityVO::toJson() const
{
    web::json::value val = web::json::value::object();

    if(portsIsSet_) {
        val[utility::conversions::to_string_t("ports")] = ModelBase::toJson(ports_);
    }

    return val;
}
bool AttachableQuantityVO::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("ports"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("ports"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPorts(refVal);
        }
    }
    return ok;
}


int32_t AttachableQuantityVO::getPorts() const
{
    return ports_;
}

void AttachableQuantityVO::setPorts(int32_t value)
{
    ports_ = value;
    portsIsSet_ = true;
}

bool AttachableQuantityVO::portsIsSet() const
{
    return portsIsSet_;
}

void AttachableQuantityVO::unsetports()
{
    portsIsSet_ = false;
}

}
}
}
}
}


