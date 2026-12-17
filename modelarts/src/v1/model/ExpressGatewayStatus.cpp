

#include "huaweicloud/modelarts/v1/model/ExpressGatewayStatus.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




ExpressGatewayStatus::ExpressGatewayStatus()
{
    status_ = "";
    statusIsSet_ = false;
    message_ = "";
    messageIsSet_ = false;
}

ExpressGatewayStatus::~ExpressGatewayStatus() = default;

void ExpressGatewayStatus::validate()
{
}

web::json::value ExpressGatewayStatus::toJson() const
{
    web::json::value val = web::json::value::object();

    if(statusIsSet_) {
        val[utility::conversions::to_string_t("status")] = ModelBase::toJson(status_);
    }
    if(messageIsSet_) {
        val[utility::conversions::to_string_t("message")] = ModelBase::toJson(message_);
    }

    return val;
}
bool ExpressGatewayStatus::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("status"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("status"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setStatus(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("message"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("message"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setMessage(refVal);
        }
    }
    return ok;
}


std::string ExpressGatewayStatus::getStatus() const
{
    return status_;
}

void ExpressGatewayStatus::setStatus(const std::string& value)
{
    status_ = value;
    statusIsSet_ = true;
}

bool ExpressGatewayStatus::statusIsSet() const
{
    return statusIsSet_;
}

void ExpressGatewayStatus::unsetstatus()
{
    statusIsSet_ = false;
}

std::string ExpressGatewayStatus::getMessage() const
{
    return message_;
}

void ExpressGatewayStatus::setMessage(const std::string& value)
{
    message_ = value;
    messageIsSet_ = true;
}

bool ExpressGatewayStatus::messageIsSet() const
{
    return messageIsSet_;
}

void ExpressGatewayStatus::unsetmessage()
{
    messageIsSet_ = false;
}

}
}
}
}
}


