

#include "huaweicloud/codeartsrepo/v4/model/TokenParams.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Codeartsrepo {
namespace V4 {
namespace Model {




TokenParams::TokenParams()
{
    name_ = "";
    nameIsSet_ = false;
    duration_ = 0;
    durationIsSet_ = false;
    scopesIsSet_ = false;
    description_ = "";
    descriptionIsSet_ = false;
}

TokenParams::~TokenParams() = default;

void TokenParams::validate()
{
}

web::json::value TokenParams::toJson() const
{
    web::json::value val = web::json::value::object();

    if(nameIsSet_) {
        val[utility::conversions::to_string_t("name")] = ModelBase::toJson(name_);
    }
    if(durationIsSet_) {
        val[utility::conversions::to_string_t("duration")] = ModelBase::toJson(duration_);
    }
    if(scopesIsSet_) {
        val[utility::conversions::to_string_t("scopes")] = ModelBase::toJson(scopes_);
    }
    if(descriptionIsSet_) {
        val[utility::conversions::to_string_t("description")] = ModelBase::toJson(description_);
    }

    return val;
}
bool TokenParams::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("duration"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("duration"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDuration(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("scopes"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("scopes"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setScopes(refVal);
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
    return ok;
}


std::string TokenParams::getName() const
{
    return name_;
}

void TokenParams::setName(const std::string& value)
{
    name_ = value;
    nameIsSet_ = true;
}

bool TokenParams::nameIsSet() const
{
    return nameIsSet_;
}

void TokenParams::unsetname()
{
    nameIsSet_ = false;
}

int32_t TokenParams::getDuration() const
{
    return duration_;
}

void TokenParams::setDuration(int32_t value)
{
    duration_ = value;
    durationIsSet_ = true;
}

bool TokenParams::durationIsSet() const
{
    return durationIsSet_;
}

void TokenParams::unsetduration()
{
    durationIsSet_ = false;
}

std::vector<std::string>& TokenParams::getScopes()
{
    return scopes_;
}

void TokenParams::setScopes(const std::vector<std::string>& value)
{
    scopes_ = value;
    scopesIsSet_ = true;
}

bool TokenParams::scopesIsSet() const
{
    return scopesIsSet_;
}

void TokenParams::unsetscopes()
{
    scopesIsSet_ = false;
}

std::string TokenParams::getDescription() const
{
    return description_;
}

void TokenParams::setDescription(const std::string& value)
{
    description_ = value;
    descriptionIsSet_ = true;
}

bool TokenParams::descriptionIsSet() const
{
    return descriptionIsSet_;
}

void TokenParams::unsetdescription()
{
    descriptionIsSet_ = false;
}

}
}
}
}
}


