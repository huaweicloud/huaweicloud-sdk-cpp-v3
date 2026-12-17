

#include "huaweicloud/modelarts/v1/model/NodeResizeEvaluationTargetCreatingStepTemplate.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




NodeResizeEvaluationTargetCreatingStepTemplate::NodeResizeEvaluationTargetCreatingStepTemplate()
{
    flavor_ = "";
    flavorIsSet_ = false;
    creatingStepsIsSet_ = false;
}

NodeResizeEvaluationTargetCreatingStepTemplate::~NodeResizeEvaluationTargetCreatingStepTemplate() = default;

void NodeResizeEvaluationTargetCreatingStepTemplate::validate()
{
}

web::json::value NodeResizeEvaluationTargetCreatingStepTemplate::toJson() const
{
    web::json::value val = web::json::value::object();

    if(flavorIsSet_) {
        val[utility::conversions::to_string_t("flavor")] = ModelBase::toJson(flavor_);
    }
    if(creatingStepsIsSet_) {
        val[utility::conversions::to_string_t("creatingSteps")] = ModelBase::toJson(creatingSteps_);
    }

    return val;
}
bool NodeResizeEvaluationTargetCreatingStepTemplate::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("flavor"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("flavor"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setFlavor(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("creatingSteps"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("creatingSteps"));
        if(!fieldValue.is_null())
        {
            std::vector<SuperCreatingStep> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setCreatingSteps(refVal);
        }
    }
    return ok;
}


std::string NodeResizeEvaluationTargetCreatingStepTemplate::getFlavor() const
{
    return flavor_;
}

void NodeResizeEvaluationTargetCreatingStepTemplate::setFlavor(const std::string& value)
{
    flavor_ = value;
    flavorIsSet_ = true;
}

bool NodeResizeEvaluationTargetCreatingStepTemplate::flavorIsSet() const
{
    return flavorIsSet_;
}

void NodeResizeEvaluationTargetCreatingStepTemplate::unsetflavor()
{
    flavorIsSet_ = false;
}

std::vector<SuperCreatingStep>& NodeResizeEvaluationTargetCreatingStepTemplate::getCreatingSteps()
{
    return creatingSteps_;
}

void NodeResizeEvaluationTargetCreatingStepTemplate::setCreatingSteps(const std::vector<SuperCreatingStep>& value)
{
    creatingSteps_ = value;
    creatingStepsIsSet_ = true;
}

bool NodeResizeEvaluationTargetCreatingStepTemplate::creatingStepsIsSet() const
{
    return creatingStepsIsSet_;
}

void NodeResizeEvaluationTargetCreatingStepTemplate::unsetcreatingSteps()
{
    creatingStepsIsSet_ = false;
}

}
}
}
}
}


