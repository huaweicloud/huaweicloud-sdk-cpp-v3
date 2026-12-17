

#include "huaweicloud/modelarts/v1/model/ExpressGateway.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




ExpressGateway::ExpressGateway()
{
    enable_ = false;
    enableIsSet_ = false;
}

ExpressGateway::~ExpressGateway() = default;

void ExpressGateway::validate()
{
}

web::json::value ExpressGateway::toJson() const
{
    web::json::value val = web::json::value::object();

    if(enableIsSet_) {
        val[utility::conversions::to_string_t("enable")] = ModelBase::toJson(enable_);
    }

    return val;
}
bool ExpressGateway::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("enable"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("enable"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setEnable(refVal);
        }
    }
    return ok;
}


bool ExpressGateway::isEnable() const
{
    return enable_;
}

void ExpressGateway::setEnable(bool value)
{
    enable_ = value;
    enableIsSet_ = true;
}

bool ExpressGateway::enableIsSet() const
{
    return enableIsSet_;
}

void ExpressGateway::unsetenable()
{
    enableIsSet_ = false;
}

}
}
}
}
}


