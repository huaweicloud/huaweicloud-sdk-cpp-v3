

#include "huaweicloud/gaussdbfornosql/v3/model/BatchDeleteEnlargeFailedNodesRequestBody.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Gaussdbfornosql {
namespace V3 {
namespace Model {




BatchDeleteEnlargeFailedNodesRequestBody::BatchDeleteEnlargeFailedNodesRequestBody()
{
    nodeId_ = "";
    nodeIdIsSet_ = false;
}

BatchDeleteEnlargeFailedNodesRequestBody::~BatchDeleteEnlargeFailedNodesRequestBody() = default;

void BatchDeleteEnlargeFailedNodesRequestBody::validate()
{
}

web::json::value BatchDeleteEnlargeFailedNodesRequestBody::toJson() const
{
    web::json::value val = web::json::value::object();

    if(nodeIdIsSet_) {
        val[utility::conversions::to_string_t("node_id")] = ModelBase::toJson(nodeId_);
    }

    return val;
}
bool BatchDeleteEnlargeFailedNodesRequestBody::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("node_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("node_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setNodeId(refVal);
        }
    }
    return ok;
}


std::string BatchDeleteEnlargeFailedNodesRequestBody::getNodeId() const
{
    return nodeId_;
}

void BatchDeleteEnlargeFailedNodesRequestBody::setNodeId(const std::string& value)
{
    nodeId_ = value;
    nodeIdIsSet_ = true;
}

bool BatchDeleteEnlargeFailedNodesRequestBody::nodeIdIsSet() const
{
    return nodeIdIsSet_;
}

void BatchDeleteEnlargeFailedNodesRequestBody::unsetnodeId()
{
    nodeIdIsSet_ = false;
}

}
}
}
}
}


