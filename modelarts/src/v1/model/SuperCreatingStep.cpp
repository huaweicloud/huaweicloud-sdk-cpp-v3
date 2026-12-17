

#include "huaweicloud/modelarts/v1/model/SuperCreatingStep.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




SuperCreatingStep::SuperCreatingStep()
{
    step_ = 0;
    stepIsSet_ = false;
    type_ = "";
    typeIsSet_ = false;
}

SuperCreatingStep::~SuperCreatingStep() = default;

void SuperCreatingStep::validate()
{
}

web::json::value SuperCreatingStep::toJson() const
{
    web::json::value val = web::json::value::object();

    if(stepIsSet_) {
        val[utility::conversions::to_string_t("step")] = ModelBase::toJson(step_);
    }
    if(typeIsSet_) {
        val[utility::conversions::to_string_t("type")] = ModelBase::toJson(type_);
    }

    return val;
}
bool SuperCreatingStep::fromJson(const web::json::value& val)
{
    bool ok = true;
    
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


int32_t SuperCreatingStep::getStep() const
{
    return step_;
}

void SuperCreatingStep::setStep(int32_t value)
{
    step_ = value;
    stepIsSet_ = true;
}

bool SuperCreatingStep::stepIsSet() const
{
    return stepIsSet_;
}

void SuperCreatingStep::unsetstep()
{
    stepIsSet_ = false;
}

std::string SuperCreatingStep::getType() const
{
    return type_;
}

void SuperCreatingStep::setType(const std::string& value)
{
    type_ = value;
    typeIsSet_ = true;
}

bool SuperCreatingStep::typeIsSet() const
{
    return typeIsSet_;
}

void SuperCreatingStep::unsettype()
{
    typeIsSet_ = false;
}

}
}
}
}
}


