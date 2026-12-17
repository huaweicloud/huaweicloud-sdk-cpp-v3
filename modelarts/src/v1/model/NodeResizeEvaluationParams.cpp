

#include "huaweicloud/modelarts/v1/model/NodeResizeEvaluationParams.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




NodeResizeEvaluationParams::NodeResizeEvaluationParams()
{
    nodePool_ = "";
    nodePoolIsSet_ = false;
    flavor_ = "";
    flavorIsSet_ = false;
    creatingStepIsSet_ = false;
}

NodeResizeEvaluationParams::~NodeResizeEvaluationParams() = default;

void NodeResizeEvaluationParams::validate()
{
}

web::json::value NodeResizeEvaluationParams::toJson() const
{
    web::json::value val = web::json::value::object();

    if(nodePoolIsSet_) {
        val[utility::conversions::to_string_t("nodePool")] = ModelBase::toJson(nodePool_);
    }
    if(flavorIsSet_) {
        val[utility::conversions::to_string_t("flavor")] = ModelBase::toJson(flavor_);
    }
    if(creatingStepIsSet_) {
        val[utility::conversions::to_string_t("creatingStep")] = ModelBase::toJson(creatingStep_);
    }

    return val;
}
bool NodeResizeEvaluationParams::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("nodePool"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("nodePool"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setNodePool(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("flavor"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("flavor"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setFlavor(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("creatingStep"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("creatingStep"));
        if(!fieldValue.is_null())
        {
            SuperCreatingStep refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setCreatingStep(refVal);
        }
    }
    return ok;
}


std::string NodeResizeEvaluationParams::getNodePool() const
{
    return nodePool_;
}

void NodeResizeEvaluationParams::setNodePool(const std::string& value)
{
    nodePool_ = value;
    nodePoolIsSet_ = true;
}

bool NodeResizeEvaluationParams::nodePoolIsSet() const
{
    return nodePoolIsSet_;
}

void NodeResizeEvaluationParams::unsetnodePool()
{
    nodePoolIsSet_ = false;
}

std::string NodeResizeEvaluationParams::getFlavor() const
{
    return flavor_;
}

void NodeResizeEvaluationParams::setFlavor(const std::string& value)
{
    flavor_ = value;
    flavorIsSet_ = true;
}

bool NodeResizeEvaluationParams::flavorIsSet() const
{
    return flavorIsSet_;
}

void NodeResizeEvaluationParams::unsetflavor()
{
    flavorIsSet_ = false;
}

SuperCreatingStep NodeResizeEvaluationParams::getCreatingStep() const
{
    return creatingStep_;
}

void NodeResizeEvaluationParams::setCreatingStep(const SuperCreatingStep& value)
{
    creatingStep_ = value;
    creatingStepIsSet_ = true;
}

bool NodeResizeEvaluationParams::creatingStepIsSet() const
{
    return creatingStepIsSet_;
}

void NodeResizeEvaluationParams::unsetcreatingStep()
{
    creatingStepIsSet_ = false;
}

}
}
}
}
}


