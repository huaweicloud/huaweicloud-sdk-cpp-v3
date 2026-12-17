

#include "huaweicloud/cloudtable/v3/model/ShrinkClusterNodesRequestBody.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ShrinkClusterNodesRequestBody::ShrinkClusterNodesRequestBody()
{
    instanceType_ = "";
    instanceTypeIsSet_ = false;
    nodeListIsSet_ = false;
    targetNodeListIsSet_ = false;
    vClusterName_ = "";
    vClusterNameIsSet_ = false;
}

ShrinkClusterNodesRequestBody::~ShrinkClusterNodesRequestBody() = default;

void ShrinkClusterNodesRequestBody::validate()
{
}

web::json::value ShrinkClusterNodesRequestBody::toJson() const
{
    web::json::value val = web::json::value::object();

    if(instanceTypeIsSet_) {
        val[utility::conversions::to_string_t("instance_type")] = ModelBase::toJson(instanceType_);
    }
    if(nodeListIsSet_) {
        val[utility::conversions::to_string_t("node_list")] = ModelBase::toJson(nodeList_);
    }
    if(targetNodeListIsSet_) {
        val[utility::conversions::to_string_t("target_node_list")] = ModelBase::toJson(targetNodeList_);
    }
    if(vClusterNameIsSet_) {
        val[utility::conversions::to_string_t("v_cluster_name")] = ModelBase::toJson(vClusterName_);
    }

    return val;
}
bool ShrinkClusterNodesRequestBody::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("node_list"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("node_list"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setNodeList(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("target_node_list"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("target_node_list"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTargetNodeList(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("v_cluster_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("v_cluster_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setVClusterName(refVal);
        }
    }
    return ok;
}


std::string ShrinkClusterNodesRequestBody::getInstanceType() const
{
    return instanceType_;
}

void ShrinkClusterNodesRequestBody::setInstanceType(const std::string& value)
{
    instanceType_ = value;
    instanceTypeIsSet_ = true;
}

bool ShrinkClusterNodesRequestBody::instanceTypeIsSet() const
{
    return instanceTypeIsSet_;
}

void ShrinkClusterNodesRequestBody::unsetinstanceType()
{
    instanceTypeIsSet_ = false;
}

std::vector<std::string>& ShrinkClusterNodesRequestBody::getNodeList()
{
    return nodeList_;
}

void ShrinkClusterNodesRequestBody::setNodeList(const std::vector<std::string>& value)
{
    nodeList_ = value;
    nodeListIsSet_ = true;
}

bool ShrinkClusterNodesRequestBody::nodeListIsSet() const
{
    return nodeListIsSet_;
}

void ShrinkClusterNodesRequestBody::unsetnodeList()
{
    nodeListIsSet_ = false;
}

std::vector<std::string>& ShrinkClusterNodesRequestBody::getTargetNodeList()
{
    return targetNodeList_;
}

void ShrinkClusterNodesRequestBody::setTargetNodeList(const std::vector<std::string>& value)
{
    targetNodeList_ = value;
    targetNodeListIsSet_ = true;
}

bool ShrinkClusterNodesRequestBody::targetNodeListIsSet() const
{
    return targetNodeListIsSet_;
}

void ShrinkClusterNodesRequestBody::unsettargetNodeList()
{
    targetNodeListIsSet_ = false;
}

std::string ShrinkClusterNodesRequestBody::getVClusterName() const
{
    return vClusterName_;
}

void ShrinkClusterNodesRequestBody::setVClusterName(const std::string& value)
{
    vClusterName_ = value;
    vClusterNameIsSet_ = true;
}

bool ShrinkClusterNodesRequestBody::vClusterNameIsSet() const
{
    return vClusterNameIsSet_;
}

void ShrinkClusterNodesRequestBody::unsetvClusterName()
{
    vClusterNameIsSet_ = false;
}

}
}
}
}
}


