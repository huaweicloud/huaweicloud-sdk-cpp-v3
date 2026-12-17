

#include "huaweicloud/modelarts/v1/model/BatchResizeEvaluatePoolNodesResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




BatchResizeEvaluatePoolNodesResponse::BatchResizeEvaluatePoolNodesResponse()
{
    targetsIsSet_ = false;
}

BatchResizeEvaluatePoolNodesResponse::~BatchResizeEvaluatePoolNodesResponse() = default;

void BatchResizeEvaluatePoolNodesResponse::validate()
{
}

web::json::value BatchResizeEvaluatePoolNodesResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(targetsIsSet_) {
        val[utility::conversions::to_string_t("targets")] = ModelBase::toJson(targets_);
    }

    return val;
}
bool BatchResizeEvaluatePoolNodesResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("targets"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("targets"));
        if(!fieldValue.is_null())
        {
            std::vector<NodeResizeEvaluationTargetCreatingStepTemplate> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTargets(refVal);
        }
    }
    return ok;
}


std::vector<NodeResizeEvaluationTargetCreatingStepTemplate>& BatchResizeEvaluatePoolNodesResponse::getTargets()
{
    return targets_;
}

void BatchResizeEvaluatePoolNodesResponse::setTargets(const std::vector<NodeResizeEvaluationTargetCreatingStepTemplate>& value)
{
    targets_ = value;
    targetsIsSet_ = true;
}

bool BatchResizeEvaluatePoolNodesResponse::targetsIsSet() const
{
    return targetsIsSet_;
}

void BatchResizeEvaluatePoolNodesResponse::unsettargets()
{
    targetsIsSet_ = false;
}

}
}
}
}
}


