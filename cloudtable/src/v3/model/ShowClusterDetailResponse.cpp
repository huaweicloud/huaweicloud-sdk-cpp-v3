

#include "huaweicloud/cloudtable/v3/model/ShowClusterDetailResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ShowClusterDetailResponse::ShowClusterDetailResponse()
{
    actionsIsSet_ = false;
    actionsCountIsSet_ = false;
    tagsIsSet_ = false;
    clusterId_ = "";
    clusterIdIsSet_ = false;
    clusterName_ = "";
    clusterNameIsSet_ = false;
    clusterAlias_ = "";
    clusterAliasIsSet_ = false;
    status_ = "";
    statusIsSet_ = false;
    datastoreIsSet_ = false;
    availabilityZone_ = "";
    availabilityZoneIsSet_ = false;
    createdAt_ = "";
    createdAtIsSet_ = false;
    updatedAt_ = "";
    updatedAtIsSet_ = false;
    vpcId_ = "";
    vpcIdIsSet_ = false;
    subnetId_ = "";
    subnetIdIsSet_ = false;
    securityGroupId_ = "";
    securityGroupIdIsSet_ = false;
    xRequestId_ = "";
    xRequestIdIsSet_ = false;
}

ShowClusterDetailResponse::~ShowClusterDetailResponse() = default;

void ShowClusterDetailResponse::validate()
{
}

web::json::value ShowClusterDetailResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(actionsIsSet_) {
        val[utility::conversions::to_string_t("actions")] = ModelBase::toJson(actions_);
    }
    if(actionsCountIsSet_) {
        val[utility::conversions::to_string_t("actions_count")] = ModelBase::toJson(actionsCount_);
    }
    if(tagsIsSet_) {
        val[utility::conversions::to_string_t("tags")] = ModelBase::toJson(tags_);
    }
    if(clusterIdIsSet_) {
        val[utility::conversions::to_string_t("cluster_id")] = ModelBase::toJson(clusterId_);
    }
    if(clusterNameIsSet_) {
        val[utility::conversions::to_string_t("cluster_name")] = ModelBase::toJson(clusterName_);
    }
    if(clusterAliasIsSet_) {
        val[utility::conversions::to_string_t("cluster_alias")] = ModelBase::toJson(clusterAlias_);
    }
    if(statusIsSet_) {
        val[utility::conversions::to_string_t("status")] = ModelBase::toJson(status_);
    }
    if(datastoreIsSet_) {
        val[utility::conversions::to_string_t("datastore")] = ModelBase::toJson(datastore_);
    }
    if(availabilityZoneIsSet_) {
        val[utility::conversions::to_string_t("availability_zone")] = ModelBase::toJson(availabilityZone_);
    }
    if(createdAtIsSet_) {
        val[utility::conversions::to_string_t("created_at")] = ModelBase::toJson(createdAt_);
    }
    if(updatedAtIsSet_) {
        val[utility::conversions::to_string_t("updated_at")] = ModelBase::toJson(updatedAt_);
    }
    if(vpcIdIsSet_) {
        val[utility::conversions::to_string_t("vpc_id")] = ModelBase::toJson(vpcId_);
    }
    if(subnetIdIsSet_) {
        val[utility::conversions::to_string_t("subnet_id")] = ModelBase::toJson(subnetId_);
    }
    if(securityGroupIdIsSet_) {
        val[utility::conversions::to_string_t("security_group_id")] = ModelBase::toJson(securityGroupId_);
    }
    if(xRequestIdIsSet_) {
        val[utility::conversions::to_string_t("X-Request-Id")] = ModelBase::toJson(xRequestId_);
    }

    return val;
}
bool ShowClusterDetailResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("actions"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("actions"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setActions(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("actions_count"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("actions_count"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setActionsCount(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("tags"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("tags"));
        if(!fieldValue.is_null())
        {
            std::vector<ResourceTag> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTags(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("cluster_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("cluster_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setClusterId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("cluster_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("cluster_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setClusterName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("cluster_alias"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("cluster_alias"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setClusterAlias(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("status"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("status"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setStatus(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("datastore"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("datastore"));
        if(!fieldValue.is_null())
        {
            ClusterDatastore refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDatastore(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("availability_zone"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("availability_zone"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setAvailabilityZone(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("created_at"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("created_at"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setCreatedAt(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("updated_at"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("updated_at"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setUpdatedAt(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("vpc_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("vpc_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setVpcId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("subnet_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("subnet_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSubnetId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("security_group_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("security_group_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSecurityGroupId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("X-Request-Id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("X-Request-Id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setXRequestId(refVal);
        }
    }
    return ok;
}


std::vector<std::string>& ShowClusterDetailResponse::getActions()
{
    return actions_;
}

void ShowClusterDetailResponse::setActions(const std::vector<std::string>& value)
{
    actions_ = value;
    actionsIsSet_ = true;
}

bool ShowClusterDetailResponse::actionsIsSet() const
{
    return actionsIsSet_;
}

void ShowClusterDetailResponse::unsetactions()
{
    actionsIsSet_ = false;
}

std::vector<std::string>& ShowClusterDetailResponse::getActionsCount()
{
    return actionsCount_;
}

void ShowClusterDetailResponse::setActionsCount(const std::vector<std::string>& value)
{
    actionsCount_ = value;
    actionsCountIsSet_ = true;
}

bool ShowClusterDetailResponse::actionsCountIsSet() const
{
    return actionsCountIsSet_;
}

void ShowClusterDetailResponse::unsetactionsCount()
{
    actionsCountIsSet_ = false;
}

std::vector<ResourceTag>& ShowClusterDetailResponse::getTags()
{
    return tags_;
}

void ShowClusterDetailResponse::setTags(const std::vector<ResourceTag>& value)
{
    tags_ = value;
    tagsIsSet_ = true;
}

bool ShowClusterDetailResponse::tagsIsSet() const
{
    return tagsIsSet_;
}

void ShowClusterDetailResponse::unsettags()
{
    tagsIsSet_ = false;
}

std::string ShowClusterDetailResponse::getClusterId() const
{
    return clusterId_;
}

void ShowClusterDetailResponse::setClusterId(const std::string& value)
{
    clusterId_ = value;
    clusterIdIsSet_ = true;
}

bool ShowClusterDetailResponse::clusterIdIsSet() const
{
    return clusterIdIsSet_;
}

void ShowClusterDetailResponse::unsetclusterId()
{
    clusterIdIsSet_ = false;
}

std::string ShowClusterDetailResponse::getClusterName() const
{
    return clusterName_;
}

void ShowClusterDetailResponse::setClusterName(const std::string& value)
{
    clusterName_ = value;
    clusterNameIsSet_ = true;
}

bool ShowClusterDetailResponse::clusterNameIsSet() const
{
    return clusterNameIsSet_;
}

void ShowClusterDetailResponse::unsetclusterName()
{
    clusterNameIsSet_ = false;
}

std::string ShowClusterDetailResponse::getClusterAlias() const
{
    return clusterAlias_;
}

void ShowClusterDetailResponse::setClusterAlias(const std::string& value)
{
    clusterAlias_ = value;
    clusterAliasIsSet_ = true;
}

bool ShowClusterDetailResponse::clusterAliasIsSet() const
{
    return clusterAliasIsSet_;
}

void ShowClusterDetailResponse::unsetclusterAlias()
{
    clusterAliasIsSet_ = false;
}

std::string ShowClusterDetailResponse::getStatus() const
{
    return status_;
}

void ShowClusterDetailResponse::setStatus(const std::string& value)
{
    status_ = value;
    statusIsSet_ = true;
}

bool ShowClusterDetailResponse::statusIsSet() const
{
    return statusIsSet_;
}

void ShowClusterDetailResponse::unsetstatus()
{
    statusIsSet_ = false;
}

ClusterDatastore ShowClusterDetailResponse::getDatastore() const
{
    return datastore_;
}

void ShowClusterDetailResponse::setDatastore(const ClusterDatastore& value)
{
    datastore_ = value;
    datastoreIsSet_ = true;
}

bool ShowClusterDetailResponse::datastoreIsSet() const
{
    return datastoreIsSet_;
}

void ShowClusterDetailResponse::unsetdatastore()
{
    datastoreIsSet_ = false;
}

std::string ShowClusterDetailResponse::getAvailabilityZone() const
{
    return availabilityZone_;
}

void ShowClusterDetailResponse::setAvailabilityZone(const std::string& value)
{
    availabilityZone_ = value;
    availabilityZoneIsSet_ = true;
}

bool ShowClusterDetailResponse::availabilityZoneIsSet() const
{
    return availabilityZoneIsSet_;
}

void ShowClusterDetailResponse::unsetavailabilityZone()
{
    availabilityZoneIsSet_ = false;
}

std::string ShowClusterDetailResponse::getCreatedAt() const
{
    return createdAt_;
}

void ShowClusterDetailResponse::setCreatedAt(const std::string& value)
{
    createdAt_ = value;
    createdAtIsSet_ = true;
}

bool ShowClusterDetailResponse::createdAtIsSet() const
{
    return createdAtIsSet_;
}

void ShowClusterDetailResponse::unsetcreatedAt()
{
    createdAtIsSet_ = false;
}

std::string ShowClusterDetailResponse::getUpdatedAt() const
{
    return updatedAt_;
}

void ShowClusterDetailResponse::setUpdatedAt(const std::string& value)
{
    updatedAt_ = value;
    updatedAtIsSet_ = true;
}

bool ShowClusterDetailResponse::updatedAtIsSet() const
{
    return updatedAtIsSet_;
}

void ShowClusterDetailResponse::unsetupdatedAt()
{
    updatedAtIsSet_ = false;
}

std::string ShowClusterDetailResponse::getVpcId() const
{
    return vpcId_;
}

void ShowClusterDetailResponse::setVpcId(const std::string& value)
{
    vpcId_ = value;
    vpcIdIsSet_ = true;
}

bool ShowClusterDetailResponse::vpcIdIsSet() const
{
    return vpcIdIsSet_;
}

void ShowClusterDetailResponse::unsetvpcId()
{
    vpcIdIsSet_ = false;
}

std::string ShowClusterDetailResponse::getSubnetId() const
{
    return subnetId_;
}

void ShowClusterDetailResponse::setSubnetId(const std::string& value)
{
    subnetId_ = value;
    subnetIdIsSet_ = true;
}

bool ShowClusterDetailResponse::subnetIdIsSet() const
{
    return subnetIdIsSet_;
}

void ShowClusterDetailResponse::unsetsubnetId()
{
    subnetIdIsSet_ = false;
}

std::string ShowClusterDetailResponse::getSecurityGroupId() const
{
    return securityGroupId_;
}

void ShowClusterDetailResponse::setSecurityGroupId(const std::string& value)
{
    securityGroupId_ = value;
    securityGroupIdIsSet_ = true;
}

bool ShowClusterDetailResponse::securityGroupIdIsSet() const
{
    return securityGroupIdIsSet_;
}

void ShowClusterDetailResponse::unsetsecurityGroupId()
{
    securityGroupIdIsSet_ = false;
}

std::string ShowClusterDetailResponse::getXRequestId() const
{
    return xRequestId_;
}

void ShowClusterDetailResponse::setXRequestId(const std::string& value)
{
    xRequestId_ = value;
    xRequestIdIsSet_ = true;
}

bool ShowClusterDetailResponse::xRequestIdIsSet() const
{
    return xRequestIdIsSet_;
}

void ShowClusterDetailResponse::unsetxRequestId()
{
    xRequestIdIsSet_ = false;
}

}
}
}
}
}


