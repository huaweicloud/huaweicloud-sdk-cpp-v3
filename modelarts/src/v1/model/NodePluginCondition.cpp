

#include "huaweicloud/modelarts/v1/model/NodePluginCondition.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




NodePluginCondition::NodePluginCondition()
{
    name_ = "";
    nameIsSet_ = false;
    version_ = "";
    versionIsSet_ = false;
    phase_ = "";
    phaseIsSet_ = false;
    reason_ = "";
    reasonIsSet_ = false;
}

NodePluginCondition::~NodePluginCondition() = default;

void NodePluginCondition::validate()
{
}

web::json::value NodePluginCondition::toJson() const
{
    web::json::value val = web::json::value::object();

    if(nameIsSet_) {
        val[utility::conversions::to_string_t("name")] = ModelBase::toJson(name_);
    }
    if(versionIsSet_) {
        val[utility::conversions::to_string_t("version")] = ModelBase::toJson(version_);
    }
    if(phaseIsSet_) {
        val[utility::conversions::to_string_t("phase")] = ModelBase::toJson(phase_);
    }
    if(reasonIsSet_) {
        val[utility::conversions::to_string_t("reason")] = ModelBase::toJson(reason_);
    }

    return val;
}
bool NodePluginCondition::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("version"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("version"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setVersion(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("phase"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("phase"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPhase(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("reason"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("reason"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setReason(refVal);
        }
    }
    return ok;
}


std::string NodePluginCondition::getName() const
{
    return name_;
}

void NodePluginCondition::setName(const std::string& value)
{
    name_ = value;
    nameIsSet_ = true;
}

bool NodePluginCondition::nameIsSet() const
{
    return nameIsSet_;
}

void NodePluginCondition::unsetname()
{
    nameIsSet_ = false;
}

std::string NodePluginCondition::getVersion() const
{
    return version_;
}

void NodePluginCondition::setVersion(const std::string& value)
{
    version_ = value;
    versionIsSet_ = true;
}

bool NodePluginCondition::versionIsSet() const
{
    return versionIsSet_;
}

void NodePluginCondition::unsetversion()
{
    versionIsSet_ = false;
}

std::string NodePluginCondition::getPhase() const
{
    return phase_;
}

void NodePluginCondition::setPhase(const std::string& value)
{
    phase_ = value;
    phaseIsSet_ = true;
}

bool NodePluginCondition::phaseIsSet() const
{
    return phaseIsSet_;
}

void NodePluginCondition::unsetphase()
{
    phaseIsSet_ = false;
}

std::string NodePluginCondition::getReason() const
{
    return reason_;
}

void NodePluginCondition::setReason(const std::string& value)
{
    reason_ = value;
    reasonIsSet_ = true;
}

bool NodePluginCondition::reasonIsSet() const
{
    return reasonIsSet_;
}

void NodePluginCondition::unsetreason()
{
    reasonIsSet_ = false;
}

}
}
}
}
}


