

#include "huaweicloud/cloudtable/v3/model/ExpandClusterNodesRequestBody.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ExpandClusterNodesRequestBody::ExpandClusterNodesRequestBody()
{
    instanceType_ = "";
    instanceTypeIsSet_ = false;
    nodeNum_ = 0;
    nodeNumIsSet_ = false;
}

ExpandClusterNodesRequestBody::~ExpandClusterNodesRequestBody() = default;

void ExpandClusterNodesRequestBody::validate()
{
}

web::json::value ExpandClusterNodesRequestBody::toJson() const
{
    web::json::value val = web::json::value::object();

    if(instanceTypeIsSet_) {
        val[utility::conversions::to_string_t("instance_type")] = ModelBase::toJson(instanceType_);
    }
    if(nodeNumIsSet_) {
        val[utility::conversions::to_string_t("node_num")] = ModelBase::toJson(nodeNum_);
    }

    return val;
}
bool ExpandClusterNodesRequestBody::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("instance_type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("instance_type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setInstanceType(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("node_num"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("node_num"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setNodeNum(refVal);
        }
    }
    return ok;
}


std::string ExpandClusterNodesRequestBody::getInstanceType() const
{
    return instanceType_;
}

void ExpandClusterNodesRequestBody::setInstanceType(const std::string& value)
{
    instanceType_ = value;
    instanceTypeIsSet_ = true;
}

bool ExpandClusterNodesRequestBody::instanceTypeIsSet() const
{
    return instanceTypeIsSet_;
}

void ExpandClusterNodesRequestBody::unsetinstanceType()
{
    instanceTypeIsSet_ = false;
}

int32_t ExpandClusterNodesRequestBody::getNodeNum() const
{
    return nodeNum_;
}

void ExpandClusterNodesRequestBody::setNodeNum(int32_t value)
{
    nodeNum_ = value;
    nodeNumIsSet_ = true;
}

bool ExpandClusterNodesRequestBody::nodeNumIsSet() const
{
    return nodeNumIsSet_;
}

void ExpandClusterNodesRequestBody::unsetnodeNum()
{
    nodeNumIsSet_ = false;
}

}
}
}
}
}


