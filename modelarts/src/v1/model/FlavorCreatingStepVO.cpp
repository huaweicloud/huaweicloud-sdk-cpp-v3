

#include "huaweicloud/modelarts/v1/model/FlavorCreatingStepVO.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




FlavorCreatingStepVO::FlavorCreatingStepVO()
{
    displayInfoIsSet_ = false;
    step_ = 0;
    stepIsSet_ = false;
    type_ = "";
    typeIsSet_ = false;
}

FlavorCreatingStepVO::~FlavorCreatingStepVO() = default;

void FlavorCreatingStepVO::validate()
{
}

web::json::value FlavorCreatingStepVO::toJson() const
{
    web::json::value val = web::json::value::object();

    if(displayInfoIsSet_) {
        val[utility::conversions::to_string_t("displayInfo")] = ModelBase::toJson(displayInfo_);
    }
    if(stepIsSet_) {
        val[utility::conversions::to_string_t("step")] = ModelBase::toJson(step_);
    }
    if(typeIsSet_) {
        val[utility::conversions::to_string_t("type")] = ModelBase::toJson(type_);
    }

    return val;
}
bool FlavorCreatingStepVO::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("displayInfo"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("displayInfo"));
        if(!fieldValue.is_null())
        {
            DisplayInfo refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDisplayInfo(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("step"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("step"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setStep(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setType(refVal);
        }
    }
    return ok;
}


DisplayInfo FlavorCreatingStepVO::getDisplayInfo() const
{
    return displayInfo_;
}

void FlavorCreatingStepVO::setDisplayInfo(const DisplayInfo& value)
{
    displayInfo_ = value;
    displayInfoIsSet_ = true;
}

bool FlavorCreatingStepVO::displayInfoIsSet() const
{
    return displayInfoIsSet_;
}

void FlavorCreatingStepVO::unsetdisplayInfo()
{
    displayInfoIsSet_ = false;
}

int32_t FlavorCreatingStepVO::getStep() const
{
    return step_;
}

void FlavorCreatingStepVO::setStep(int32_t value)
{
    step_ = value;
    stepIsSet_ = true;
}

bool FlavorCreatingStepVO::stepIsSet() const
{
    return stepIsSet_;
}

void FlavorCreatingStepVO::unsetstep()
{
    stepIsSet_ = false;
}

std::string FlavorCreatingStepVO::getType() const
{
    return type_;
}

void FlavorCreatingStepVO::setType(const std::string& value)
{
    type_ = value;
    typeIsSet_ = true;
}

bool FlavorCreatingStepVO::typeIsSet() const
{
    return typeIsSet_;
}

void FlavorCreatingStepVO::unsettype()
{
    typeIsSet_ = false;
}

}
}
}
}
}


