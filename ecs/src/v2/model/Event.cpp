

#include "huaweicloud/ecs/v2/model/Event.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Ecs {
namespace V2 {
namespace Model {




Event::Event()
{
    type_ = "";
    typeIsSet_ = false;
    state_ = "";
    stateIsSet_ = false;
    notBefore_ = "";
    notBeforeIsSet_ = false;
    notAfter_ = "";
    notAfterIsSet_ = false;
    notBeforeDeadline_ = "";
    notBeforeDeadlineIsSet_ = false;
    description_ = "";
    descriptionIsSet_ = false;
    executeOptionsIsSet_ = false;
}

Event::~Event() = default;

void Event::validate()
{
}

web::json::value Event::toJson() const
{
    web::json::value val = web::json::value::object();

    if(typeIsSet_) {
        val[utility::conversions::to_string_t("type")] = ModelBase::toJson(type_);
    }
    if(stateIsSet_) {
        val[utility::conversions::to_string_t("state")] = ModelBase::toJson(state_);
    }
    if(notBeforeIsSet_) {
        val[utility::conversions::to_string_t("not_before")] = ModelBase::toJson(notBefore_);
    }
    if(notAfterIsSet_) {
        val[utility::conversions::to_string_t("not_after")] = ModelBase::toJson(notAfter_);
    }
    if(notBeforeDeadlineIsSet_) {
        val[utility::conversions::to_string_t("not_before_deadline")] = ModelBase::toJson(notBeforeDeadline_);
    }
    if(descriptionIsSet_) {
        val[utility::conversions::to_string_t("description")] = ModelBase::toJson(description_);
    }
    if(executeOptionsIsSet_) {
        val[utility::conversions::to_string_t("execute_options")] = ModelBase::toJson(executeOptions_);
    }

    return val;
}
bool Event::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setType(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("state"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("state"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setState(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("not_before"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("not_before"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setNotBefore(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("not_after"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("not_after"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setNotAfter(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("not_before_deadline"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("not_before_deadline"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setNotBeforeDeadline(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("description"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("description"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDescription(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("execute_options"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("execute_options"));
        if(!fieldValue.is_null())
        {
            Event_execute_options refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setExecuteOptions(refVal);
        }
    }
    return ok;
}


std::string Event::getType() const
{
    return type_;
}

void Event::setType(const std::string& value)
{
    type_ = value;
    typeIsSet_ = true;
}

bool Event::typeIsSet() const
{
    return typeIsSet_;
}

void Event::unsettype()
{
    typeIsSet_ = false;
}

std::string Event::getState() const
{
    return state_;
}

void Event::setState(const std::string& value)
{
    state_ = value;
    stateIsSet_ = true;
}

bool Event::stateIsSet() const
{
    return stateIsSet_;
}

void Event::unsetstate()
{
    stateIsSet_ = false;
}

std::string Event::getNotBefore() const
{
    return notBefore_;
}

void Event::setNotBefore(const std::string& value)
{
    notBefore_ = value;
    notBeforeIsSet_ = true;
}

bool Event::notBeforeIsSet() const
{
    return notBeforeIsSet_;
}

void Event::unsetnotBefore()
{
    notBeforeIsSet_ = false;
}

std::string Event::getNotAfter() const
{
    return notAfter_;
}

void Event::setNotAfter(const std::string& value)
{
    notAfter_ = value;
    notAfterIsSet_ = true;
}

bool Event::notAfterIsSet() const
{
    return notAfterIsSet_;
}

void Event::unsetnotAfter()
{
    notAfterIsSet_ = false;
}

std::string Event::getNotBeforeDeadline() const
{
    return notBeforeDeadline_;
}

void Event::setNotBeforeDeadline(const std::string& value)
{
    notBeforeDeadline_ = value;
    notBeforeDeadlineIsSet_ = true;
}

bool Event::notBeforeDeadlineIsSet() const
{
    return notBeforeDeadlineIsSet_;
}

void Event::unsetnotBeforeDeadline()
{
    notBeforeDeadlineIsSet_ = false;
}

std::string Event::getDescription() const
{
    return description_;
}

void Event::setDescription(const std::string& value)
{
    description_ = value;
    descriptionIsSet_ = true;
}

bool Event::descriptionIsSet() const
{
    return descriptionIsSet_;
}

void Event::unsetdescription()
{
    descriptionIsSet_ = false;
}

Event_execute_options Event::getExecuteOptions() const
{
    return executeOptions_;
}

void Event::setExecuteOptions(const Event_execute_options& value)
{
    executeOptions_ = value;
    executeOptionsIsSet_ = true;
}

bool Event::executeOptionsIsSet() const
{
    return executeOptionsIsSet_;
}

void Event::unsetexecuteOptions()
{
    executeOptionsIsSet_ = false;
}

}
}
}
}
}


