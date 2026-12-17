

#include "huaweicloud/modelarts/v1/model/RemainingAvailable.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




RemainingAvailable::RemainingAvailable()
{
    valueIsSet_ = false;
    timestamp_ = "";
    timestampIsSet_ = false;
    window_ = "";
    windowIsSet_ = false;
}

RemainingAvailable::~RemainingAvailable() = default;

void RemainingAvailable::validate()
{
}

web::json::value RemainingAvailable::toJson() const
{
    web::json::value val = web::json::value::object();

    if(valueIsSet_) {
        val[utility::conversions::to_string_t("value")] = ModelBase::toJson(value_);
    }
    if(timestampIsSet_) {
        val[utility::conversions::to_string_t("timestamp")] = ModelBase::toJson(timestamp_);
    }
    if(windowIsSet_) {
        val[utility::conversions::to_string_t("window")] = ModelBase::toJson(window_);
    }

    return val;
}
bool RemainingAvailable::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("value"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("value"));
        if(!fieldValue.is_null())
        {
            Value refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setValue(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("timestamp"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("timestamp"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTimestamp(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("window"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("window"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setWindow(refVal);
        }
    }
    return ok;
}


Value RemainingAvailable::getValue() const
{
    return value_;
}

void RemainingAvailable::setValue(const Value& value)
{
    value_ = value;
    valueIsSet_ = true;
}

bool RemainingAvailable::valueIsSet() const
{
    return valueIsSet_;
}

void RemainingAvailable::unsetvalue()
{
    valueIsSet_ = false;
}

std::string RemainingAvailable::getTimestamp() const
{
    return timestamp_;
}

void RemainingAvailable::setTimestamp(const std::string& value)
{
    timestamp_ = value;
    timestampIsSet_ = true;
}

bool RemainingAvailable::timestampIsSet() const
{
    return timestampIsSet_;
}

void RemainingAvailable::unsettimestamp()
{
    timestampIsSet_ = false;
}

std::string RemainingAvailable::getWindow() const
{
    return window_;
}

void RemainingAvailable::setWindow(const std::string& value)
{
    window_ = value;
    windowIsSet_ = true;
}

bool RemainingAvailable::windowIsSet() const
{
    return windowIsSet_;
}

void RemainingAvailable::unsetwindow()
{
    windowIsSet_ = false;
}

}
}
}
}
}


