

#include "huaweicloud/ecs/v2/model/CreateScheduledEventResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Ecs {
namespace V2 {
namespace Model {




CreateScheduledEventResponse::CreateScheduledEventResponse()
{
    xRequestId_ = "";
    xRequestIdIsSet_ = false;
}

CreateScheduledEventResponse::~CreateScheduledEventResponse() = default;

void CreateScheduledEventResponse::validate()
{
}

web::json::value CreateScheduledEventResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(xRequestIdIsSet_) {
        val[utility::conversions::to_string_t("X-Request-Id")] = ModelBase::toJson(xRequestId_);
    }

    return val;
}
bool CreateScheduledEventResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("X-Request-Id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("X-Request-Id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setXRequestId(refVal);
        }
    }
    return ok;
}


std::string CreateScheduledEventResponse::getXRequestId() const
{
    return xRequestId_;
}

void CreateScheduledEventResponse::setXRequestId(const std::string& value)
{
    xRequestId_ = value;
    xRequestIdIsSet_ = true;
}

bool CreateScheduledEventResponse::xRequestIdIsSet() const
{
    return xRequestIdIsSet_;
}

void CreateScheduledEventResponse::unsetxRequestId()
{
    xRequestIdIsSet_ = false;
}

}
}
}
}
}


