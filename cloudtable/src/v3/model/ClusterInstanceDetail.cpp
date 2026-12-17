

#include "huaweicloud/cloudtable/v3/model/ClusterInstanceDetail.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ClusterInstanceDetail::ClusterInstanceDetail()
{
    instanceName_ = "";
    instanceNameIsSet_ = false;
    instanceIp_ = "";
    instanceIpIsSet_ = false;
    instanceId_ = "";
    instanceIdIsSet_ = false;
    instanceType_ = "";
    instanceTypeIsSet_ = false;
    isMasterNode_ = false;
    isMasterNodeIsSet_ = false;
    isLastDecommissed_ = false;
    isLastDecommissedIsSet_ = false;
    lastDecommissedStatus_ = "";
    lastDecommissedStatusIsSet_ = false;
}

ClusterInstanceDetail::~ClusterInstanceDetail() = default;

void ClusterInstanceDetail::validate()
{
}

web::json::value ClusterInstanceDetail::toJson() const
{
    web::json::value val = web::json::value::object();

    if(instanceNameIsSet_) {
        val[utility::conversions::to_string_t("instance_name")] = ModelBase::toJson(instanceName_);
    }
    if(instanceIpIsSet_) {
        val[utility::conversions::to_string_t("instance_ip")] = ModelBase::toJson(instanceIp_);
    }
    if(instanceIdIsSet_) {
        val[utility::conversions::to_string_t("instance_id")] = ModelBase::toJson(instanceId_);
    }
    if(instanceTypeIsSet_) {
        val[utility::conversions::to_string_t("instance_type")] = ModelBase::toJson(instanceType_);
    }
    if(isMasterNodeIsSet_) {
        val[utility::conversions::to_string_t("is_master_node")] = ModelBase::toJson(isMasterNode_);
    }
    if(isLastDecommissedIsSet_) {
        val[utility::conversions::to_string_t("is_last_decommissed")] = ModelBase::toJson(isLastDecommissed_);
    }
    if(lastDecommissedStatusIsSet_) {
        val[utility::conversions::to_string_t("last_decommissed_status")] = ModelBase::toJson(lastDecommissedStatus_);
    }

    return val;
}
bool ClusterInstanceDetail::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("instance_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("instance_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setInstanceName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("instance_ip"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("instance_ip"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setInstanceIp(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("instance_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("instance_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setInstanceId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("instance_type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("instance_type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setInstanceType(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("is_master_node"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("is_master_node"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setIsMasterNode(refVal);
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
    if(val.has_field(utility::conversions::to_string_t("last_decommissed_status"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("last_decommissed_status"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setLastDecommissedStatus(refVal);
        }
    }
    return ok;
}


std::string ClusterInstanceDetail::getInstanceName() const
{
    return instanceName_;
}

void ClusterInstanceDetail::setInstanceName(const std::string& value)
{
    instanceName_ = value;
    instanceNameIsSet_ = true;
}

bool ClusterInstanceDetail::instanceNameIsSet() const
{
    return instanceNameIsSet_;
}

void ClusterInstanceDetail::unsetinstanceName()
{
    instanceNameIsSet_ = false;
}

std::string ClusterInstanceDetail::getInstanceIp() const
{
    return instanceIp_;
}

void ClusterInstanceDetail::setInstanceIp(const std::string& value)
{
    instanceIp_ = value;
    instanceIpIsSet_ = true;
}

bool ClusterInstanceDetail::instanceIpIsSet() const
{
    return instanceIpIsSet_;
}

void ClusterInstanceDetail::unsetinstanceIp()
{
    instanceIpIsSet_ = false;
}

std::string ClusterInstanceDetail::getInstanceId() const
{
    return instanceId_;
}

void ClusterInstanceDetail::setInstanceId(const std::string& value)
{
    instanceId_ = value;
    instanceIdIsSet_ = true;
}

bool ClusterInstanceDetail::instanceIdIsSet() const
{
    return instanceIdIsSet_;
}

void ClusterInstanceDetail::unsetinstanceId()
{
    instanceIdIsSet_ = false;
}

std::string ClusterInstanceDetail::getInstanceType() const
{
    return instanceType_;
}

void ClusterInstanceDetail::setInstanceType(const std::string& value)
{
    instanceType_ = value;
    instanceTypeIsSet_ = true;
}

bool ClusterInstanceDetail::instanceTypeIsSet() const
{
    return instanceTypeIsSet_;
}

void ClusterInstanceDetail::unsetinstanceType()
{
    instanceTypeIsSet_ = false;
}

bool ClusterInstanceDetail::isIsMasterNode() const
{
    return isMasterNode_;
}

void ClusterInstanceDetail::setIsMasterNode(bool value)
{
    isMasterNode_ = value;
    isMasterNodeIsSet_ = true;
}

bool ClusterInstanceDetail::isMasterNodeIsSet() const
{
    return isMasterNodeIsSet_;
}

void ClusterInstanceDetail::unsetisMasterNode()
{
    isMasterNodeIsSet_ = false;
}

bool ClusterInstanceDetail::isIsLastDecommissed() const
{
    return isLastDecommissed_;
}

void ClusterInstanceDetail::setIsLastDecommissed(bool value)
{
    isLastDecommissed_ = value;
    isLastDecommissedIsSet_ = true;
}

bool ClusterInstanceDetail::isLastDecommissedIsSet() const
{
    return isLastDecommissedIsSet_;
}

void ClusterInstanceDetail::unsetisLastDecommissed()
{
    isLastDecommissedIsSet_ = false;
}

std::string ClusterInstanceDetail::getLastDecommissedStatus() const
{
    return lastDecommissedStatus_;
}

void ClusterInstanceDetail::setLastDecommissedStatus(const std::string& value)
{
    lastDecommissedStatus_ = value;
    lastDecommissedStatusIsSet_ = true;
}

bool ClusterInstanceDetail::lastDecommissedStatusIsSet() const
{
    return lastDecommissedStatusIsSet_;
}

void ClusterInstanceDetail::unsetlastDecommissedStatus()
{
    lastDecommissedStatusIsSet_ = false;
}

}
}
}
}
}


