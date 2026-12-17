

#include "huaweicloud/cloudtable/v3/model/ClickHouseShardInfoBody.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ClickHouseShardInfoBody::ClickHouseShardInfoBody()
{
    firstNodeIp_ = "";
    firstNodeIpIsSet_ = false;
    firstNodeName_ = "";
    firstNodeNameIsSet_ = false;
    firstNodeId_ = "";
    firstNodeIdIsSet_ = false;
    secondNodeIp_ = "";
    secondNodeIpIsSet_ = false;
    secondNodeName_ = "";
    secondNodeNameIsSet_ = false;
    secondNodeId_ = "";
    secondNodeIdIsSet_ = false;
    lastDecommissedStatus_ = "";
    lastDecommissedStatusIsSet_ = false;
    isLastDecommissed_ = false;
    isLastDecommissedIsSet_ = false;
    isTargetNode_ = false;
    isTargetNodeIsSet_ = false;
}

ClickHouseShardInfoBody::~ClickHouseShardInfoBody() = default;

void ClickHouseShardInfoBody::validate()
{
}

web::json::value ClickHouseShardInfoBody::toJson() const
{
    web::json::value val = web::json::value::object();

    if(firstNodeIpIsSet_) {
        val[utility::conversions::to_string_t("first_node_ip")] = ModelBase::toJson(firstNodeIp_);
    }
    if(firstNodeNameIsSet_) {
        val[utility::conversions::to_string_t("first_node_name")] = ModelBase::toJson(firstNodeName_);
    }
    if(firstNodeIdIsSet_) {
        val[utility::conversions::to_string_t("first_node_id")] = ModelBase::toJson(firstNodeId_);
    }
    if(secondNodeIpIsSet_) {
        val[utility::conversions::to_string_t("second_node_ip")] = ModelBase::toJson(secondNodeIp_);
    }
    if(secondNodeNameIsSet_) {
        val[utility::conversions::to_string_t("second_node_name")] = ModelBase::toJson(secondNodeName_);
    }
    if(secondNodeIdIsSet_) {
        val[utility::conversions::to_string_t("second_node_id")] = ModelBase::toJson(secondNodeId_);
    }
    if(lastDecommissedStatusIsSet_) {
        val[utility::conversions::to_string_t("last_decommissed_status")] = ModelBase::toJson(lastDecommissedStatus_);
    }
    if(isLastDecommissedIsSet_) {
        val[utility::conversions::to_string_t("is_last_decommissed")] = ModelBase::toJson(isLastDecommissed_);
    }
    if(isTargetNodeIsSet_) {
        val[utility::conversions::to_string_t("is_target_node")] = ModelBase::toJson(isTargetNode_);
    }

    return val;
}
bool ClickHouseShardInfoBody::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("first_node_ip"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("first_node_ip"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setFirstNodeIp(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("first_node_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("first_node_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setFirstNodeName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("first_node_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("first_node_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setFirstNodeId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("second_node_ip"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("second_node_ip"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSecondNodeIp(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("second_node_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("second_node_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSecondNodeName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("second_node_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("second_node_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSecondNodeId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("last_decommissed_status"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("last_decommissed_status"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setLastDecommissedStatus(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("is_last_decommissed"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("is_last_decommissed"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setIsLastDecommissed(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("is_target_node"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("is_target_node"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setIsTargetNode(refVal);
        }
    }
    return ok;
}


std::string ClickHouseShardInfoBody::getFirstNodeIp() const
{
    return firstNodeIp_;
}

void ClickHouseShardInfoBody::setFirstNodeIp(const std::string& value)
{
    firstNodeIp_ = value;
    firstNodeIpIsSet_ = true;
}

bool ClickHouseShardInfoBody::firstNodeIpIsSet() const
{
    return firstNodeIpIsSet_;
}

void ClickHouseShardInfoBody::unsetfirstNodeIp()
{
    firstNodeIpIsSet_ = false;
}

std::string ClickHouseShardInfoBody::getFirstNodeName() const
{
    return firstNodeName_;
}

void ClickHouseShardInfoBody::setFirstNodeName(const std::string& value)
{
    firstNodeName_ = value;
    firstNodeNameIsSet_ = true;
}

bool ClickHouseShardInfoBody::firstNodeNameIsSet() const
{
    return firstNodeNameIsSet_;
}

void ClickHouseShardInfoBody::unsetfirstNodeName()
{
    firstNodeNameIsSet_ = false;
}

std::string ClickHouseShardInfoBody::getFirstNodeId() const
{
    return firstNodeId_;
}

void ClickHouseShardInfoBody::setFirstNodeId(const std::string& value)
{
    firstNodeId_ = value;
    firstNodeIdIsSet_ = true;
}

bool ClickHouseShardInfoBody::firstNodeIdIsSet() const
{
    return firstNodeIdIsSet_;
}

void ClickHouseShardInfoBody::unsetfirstNodeId()
{
    firstNodeIdIsSet_ = false;
}

std::string ClickHouseShardInfoBody::getSecondNodeIp() const
{
    return secondNodeIp_;
}

void ClickHouseShardInfoBody::setSecondNodeIp(const std::string& value)
{
    secondNodeIp_ = value;
    secondNodeIpIsSet_ = true;
}

bool ClickHouseShardInfoBody::secondNodeIpIsSet() const
{
    return secondNodeIpIsSet_;
}

void ClickHouseShardInfoBody::unsetsecondNodeIp()
{
    secondNodeIpIsSet_ = false;
}

std::string ClickHouseShardInfoBody::getSecondNodeName() const
{
    return secondNodeName_;
}

void ClickHouseShardInfoBody::setSecondNodeName(const std::string& value)
{
    secondNodeName_ = value;
    secondNodeNameIsSet_ = true;
}

bool ClickHouseShardInfoBody::secondNodeNameIsSet() const
{
    return secondNodeNameIsSet_;
}

void ClickHouseShardInfoBody::unsetsecondNodeName()
{
    secondNodeNameIsSet_ = false;
}

std::string ClickHouseShardInfoBody::getSecondNodeId() const
{
    return secondNodeId_;
}

void ClickHouseShardInfoBody::setSecondNodeId(const std::string& value)
{
    secondNodeId_ = value;
    secondNodeIdIsSet_ = true;
}

bool ClickHouseShardInfoBody::secondNodeIdIsSet() const
{
    return secondNodeIdIsSet_;
}

void ClickHouseShardInfoBody::unsetsecondNodeId()
{
    secondNodeIdIsSet_ = false;
}

std::string ClickHouseShardInfoBody::getLastDecommissedStatus() const
{
    return lastDecommissedStatus_;
}

void ClickHouseShardInfoBody::setLastDecommissedStatus(const std::string& value)
{
    lastDecommissedStatus_ = value;
    lastDecommissedStatusIsSet_ = true;
}

bool ClickHouseShardInfoBody::lastDecommissedStatusIsSet() const
{
    return lastDecommissedStatusIsSet_;
}

void ClickHouseShardInfoBody::unsetlastDecommissedStatus()
{
    lastDecommissedStatusIsSet_ = false;
}

bool ClickHouseShardInfoBody::isIsLastDecommissed() const
{
    return isLastDecommissed_;
}

void ClickHouseShardInfoBody::setIsLastDecommissed(bool value)
{
    isLastDecommissed_ = value;
    isLastDecommissedIsSet_ = true;
}

bool ClickHouseShardInfoBody::isLastDecommissedIsSet() const
{
    return isLastDecommissedIsSet_;
}

void ClickHouseShardInfoBody::unsetisLastDecommissed()
{
    isLastDecommissedIsSet_ = false;
}

bool ClickHouseShardInfoBody::isIsTargetNode() const
{
    return isTargetNode_;
}

void ClickHouseShardInfoBody::setIsTargetNode(bool value)
{
    isTargetNode_ = value;
    isTargetNodeIsSet_ = true;
}

bool ClickHouseShardInfoBody::isTargetNodeIsSet() const
{
    return isTargetNodeIsSet_;
}

void ClickHouseShardInfoBody::unsetisTargetNode()
{
    isTargetNodeIsSet_ = false;
}

}
}
}
}
}


