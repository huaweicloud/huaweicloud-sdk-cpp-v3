

#include "huaweicloud/modelarts/v1/model/ParentRemainingAvailable.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




ParentRemainingAvailable::ParentRemainingAvailable()
{
    valueIsSet_ = false;
    timestamp_ = "";
    timestampIsSet_ = false;
    window_ = "";
    windowIsSet_ = false;
}

ParentRemainingAvailable::~ParentRemainingAvailable() = default;

void ParentRemainingAvailable::validate()
{
}

web::json::value ParentRemainingAvailable::toJson() const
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
bool ParentRemainingAvailable::fromJson(const web::json::value& val)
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


Value ParentRemainingAvailable::getValue() const
{
    return value_;
}

void ParentRemainingAvailable::setValue(const Value& value)
{
    value_ = value;
    valueIsSet_ = true;
}

bool ParentRemainingAvailable::valueIsSet() const
{
    return valueIsSet_;
}

void ParentRemainingAvailable::unsetvalue()
{
    valueIsSet_ = false;
}

std::string ParentRemainingAvailable::getTimestamp() const
{
    return timestamp_;
}

void ParentRemainingAvailable::setTimestamp(const std::string& value)
{
    timestamp_ = value;
    timestampIsSet_ = true;
}

bool ParentRemainingAvailable::timestampIsSet() const
{
    return timestampIsSet_;
}

void ParentRemainingAvailable::unsettimestamp()
{
    timestampIsSet_ = false;
}

std::string ParentRemainingAvailable::getWindow() const
{
    return window_;
}

void ParentRemainingAvailable::setWindow(const std::string& value)
{
    window_ = value;
    windowIsSet_ = true;
}

bool ParentRemainingAvailable::windowIsSet() const
{
    return windowIsSet_;
}

void ParentRemainingAvailable::unsetwindow()
{
    windowIsSet_ = false;
}

}
}
}
}
}


