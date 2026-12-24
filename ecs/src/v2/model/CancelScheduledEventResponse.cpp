

#include "huaweicloud/ecs/v2/model/CancelScheduledEventResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Ecs {
namespace V2 {
namespace Model {




CancelScheduledEventResponse::CancelScheduledEventResponse()
{
    xRequestId_ = "";
    xRequestIdIsSet_ = false;
}

CancelScheduledEventResponse::~CancelScheduledEventResponse() = default;

void CancelScheduledEventResponse::validate()
{
}

web::json::value CancelScheduledEventResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(xRequestIdIsSet_) {
        val[utility::conversions::to_string_t("X-Request-Id")] = ModelBase::toJson(xRequestId_);
    }

    return val;
}
bool CancelScheduledEventResponse::fromJson(const web::json::value& val)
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


std::string CancelScheduledEventResponse::getXRequestId() const
{
    return xRequestId_;
}

void CancelScheduledEventResponse::setXRequestId(const std::string& value)
{
    xRequestId_ = value;
    xRequestIdIsSet_ = true;
}

bool CancelScheduledEventResponse::xRequestIdIsSet() const
{
    return xRequestIdIsSet_;
}

void CancelScheduledEventResponse::unsetxRequestId()
{
    xRequestIdIsSet_ = false;
}

}
}
}
}
}


