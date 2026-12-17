

#include "huaweicloud/modelarts/v1/model/NodeDriverStatus.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




NodeDriverStatus::NodeDriverStatus()
{
    version_ = "";
    versionIsSet_ = false;
    phase_ = "";
    phaseIsSet_ = false;
}

NodeDriverStatus::~NodeDriverStatus() = default;

void NodeDriverStatus::validate()
{
}

web::json::value NodeDriverStatus::toJson() const
{
    web::json::value val = web::json::value::object();

    if(versionIsSet_) {
        val[utility::conversions::to_string_t("version")] = ModelBase::toJson(version_);
    }
    if(phaseIsSet_) {
        val[utility::conversions::to_string_t("phase")] = ModelBase::toJson(phase_);
    }

    return val;
}
bool NodeDriverStatus::fromJson(const web::json::value& val)
{
    bool ok = true;
    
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
    return ok;
}


std::string NodeDriverStatus::getVersion() const
{
    return version_;
}

void NodeDriverStatus::setVersion(const std::string& value)
{
    version_ = value;
    versionIsSet_ = true;
}

bool NodeDriverStatus::versionIsSet() const
{
    return versionIsSet_;
}

void NodeDriverStatus::unsetversion()
{
    versionIsSet_ = false;
}

std::string NodeDriverStatus::getPhase() const
{
    return phase_;
}

void NodeDriverStatus::setPhase(const std::string& value)
{
    phase_ = value;
    phaseIsSet_ = true;
}

bool NodeDriverStatus::phaseIsSet() const
{
    return phaseIsSet_;
}

void NodeDriverStatus::unsetphase()
{
    phaseIsSet_ = false;
}

}
}
}
}
}


