

#include "huaweicloud/cloudtable/v3/model/ClickHouseNodeInfoBody.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ClickHouseNodeInfoBody::ClickHouseNodeInfoBody()
{
    vClusterName_ = "";
    vClusterNameIsSet_ = false;
    nodeListIsSet_ = false;
}

ClickHouseNodeInfoBody::~ClickHouseNodeInfoBody() = default;

void ClickHouseNodeInfoBody::validate()
{
}

web::json::value ClickHouseNodeInfoBody::toJson() const
{
    web::json::value val = web::json::value::object();

    if(vClusterNameIsSet_) {
        val[utility::conversions::to_string_t("v_cluster_name")] = ModelBase::toJson(vClusterName_);
    }
    if(nodeListIsSet_) {
        val[utility::conversions::to_string_t("node_list")] = ModelBase::toJson(nodeList_);
    }

    return val;
}
bool ClickHouseNodeInfoBody::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("v_cluster_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("v_cluster_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setVClusterName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("node_list"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("node_list"));
        if(!fieldValue.is_null())
        {
            std::vector<ClickHouseShardInfoBody> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setNodeList(refVal);
        }
    }
    return ok;
}


std::string ClickHouseNodeInfoBody::getVClusterName() const
{
    return vClusterName_;
}

void ClickHouseNodeInfoBody::setVClusterName(const std::string& value)
{
    vClusterName_ = value;
    vClusterNameIsSet_ = true;
}

bool ClickHouseNodeInfoBody::vClusterNameIsSet() const
{
    return vClusterNameIsSet_;
}

void ClickHouseNodeInfoBody::unsetvClusterName()
{
    vClusterNameIsSet_ = false;
}

std::vector<ClickHouseShardInfoBody>& ClickHouseNodeInfoBody::getNodeList()
{
    return nodeList_;
}

void ClickHouseNodeInfoBody::setNodeList(const std::vector<ClickHouseShardInfoBody>& value)
{
    nodeList_ = value;
    nodeListIsSet_ = true;
}

bool ClickHouseNodeInfoBody::nodeListIsSet() const
{
    return nodeListIsSet_;
}

void ClickHouseNodeInfoBody::unsetnodeList()
{
    nodeListIsSet_ = false;
}

}
}
}
}
}


