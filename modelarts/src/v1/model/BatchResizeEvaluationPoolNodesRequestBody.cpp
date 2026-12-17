

#include "huaweicloud/modelarts/v1/model/BatchResizeEvaluationPoolNodesRequestBody.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




BatchResizeEvaluationPoolNodesRequestBody::BatchResizeEvaluationPoolNodesRequestBody()
{
    nodesIsSet_ = false;
    sourceIsSet_ = false;
}

BatchResizeEvaluationPoolNodesRequestBody::~BatchResizeEvaluationPoolNodesRequestBody() = default;

void BatchResizeEvaluationPoolNodesRequestBody::validate()
{
}

web::json::value BatchResizeEvaluationPoolNodesRequestBody::toJson() const
{
    web::json::value val = web::json::value::object();

    if(nodesIsSet_) {
        val[utility::conversions::to_string_t("nodes")] = ModelBase::toJson(nodes_);
    }
    if(sourceIsSet_) {
        val[utility::conversions::to_string_t("source")] = ModelBase::toJson(source_);
    }

    return val;
}
bool BatchResizeEvaluationPoolNodesRequestBody::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("nodes"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("nodes"));
        if(!fieldValue.is_null())
        {
            std::vector<ResizeEvaluationNodeInfo> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setNodes(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("source"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("source"));
        if(!fieldValue.is_null())
        {
            NodeResizeEvaluationParams refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSource(refVal);
        }
    }
    return ok;
}


std::vector<ResizeEvaluationNodeInfo>& BatchResizeEvaluationPoolNodesRequestBody::getNodes()
{
    return nodes_;
}

void BatchResizeEvaluationPoolNodesRequestBody::setNodes(const std::vector<ResizeEvaluationNodeInfo>& value)
{
    nodes_ = value;
    nodesIsSet_ = true;
}

bool BatchResizeEvaluationPoolNodesRequestBody::nodesIsSet() const
{
    return nodesIsSet_;
}

void BatchResizeEvaluationPoolNodesRequestBody::unsetnodes()
{
    nodesIsSet_ = false;
}

NodeResizeEvaluationParams BatchResizeEvaluationPoolNodesRequestBody::getSource() const
{
    return source_;
}

void BatchResizeEvaluationPoolNodesRequestBody::setSource(const NodeResizeEvaluationParams& value)
{
    source_ = value;
    sourceIsSet_ = true;
}

bool BatchResizeEvaluationPoolNodesRequestBody::sourceIsSet() const
{
    return sourceIsSet_;
}

void BatchResizeEvaluationPoolNodesRequestBody::unsetsource()
{
    sourceIsSet_ = false;
}

}
}
}
}
}


