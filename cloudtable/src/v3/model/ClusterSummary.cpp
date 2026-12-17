

#include "huaweicloud/cloudtable/v3/model/ClusterSummary.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ClusterSummary::ClusterSummary()
{
    clusterId_ = "";
    clusterIdIsSet_ = false;
    clusterName_ = "";
    clusterNameIsSet_ = false;
    clusterAlias_ = "";
    clusterAliasIsSet_ = false;
    actionsIsSet_ = false;
    actionsCountIsSet_ = false;
    tagsIsSet_ = false;
    status_ = "";
    statusIsSet_ = false;
    datastoreIsSet_ = false;
    availabilityZone_ = "";
    availabilityZoneIsSet_ = false;
    createdAt_ = "";
    createdAtIsSet_ = false;
}

ClusterSummary::~ClusterSummary() = default;

void ClusterSummary::validate()
{
}

web::json::value ClusterSummary::toJson() const
{
    web::json::value val = web::json::value::object();

    if(clusterIdIsSet_) {
        val[utility::conversions::to_string_t("cluster_id")] = ModelBase::toJson(clusterId_);
    }
    if(clusterNameIsSet_) {
        val[utility::conversions::to_string_t("cluster_name")] = ModelBase::toJson(clusterName_);
    }
    if(clusterAliasIsSet_) {
        val[utility::conversions::to_string_t("cluster_alias")] = ModelBase::toJson(clusterAlias_);
    }
    if(actionsIsSet_) {
        val[utility::conversions::to_string_t("actions")] = ModelBase::toJson(actions_);
    }
    if(actionsCountIsSet_) {
        val[utility::conversions::to_string_t("actions_count")] = ModelBase::toJson(actionsCount_);
    }
    if(tagsIsSet_) {
        val[utility::conversions::to_string_t("tags")] = ModelBase::toJson(tags_);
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

    return val;
}
bool ClusterSummary::fromJson(const web::json::value& val)
{
    bool ok = true;
    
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
    return ok;
}


std::string ClusterSummary::getClusterId() const
{
    return clusterId_;
}

void ClusterSummary::setClusterId(const std::string& value)
{
    clusterId_ = value;
    clusterIdIsSet_ = true;
}

bool ClusterSummary::clusterIdIsSet() const
{
    return clusterIdIsSet_;
}

void ClusterSummary::unsetclusterId()
{
    clusterIdIsSet_ = false;
}

std::string ClusterSummary::getClusterName() const
{
    return clusterName_;
}

void ClusterSummary::setClusterName(const std::string& value)
{
    clusterName_ = value;
    clusterNameIsSet_ = true;
}

bool ClusterSummary::clusterNameIsSet() const
{
    return clusterNameIsSet_;
}

void ClusterSummary::unsetclusterName()
{
    clusterNameIsSet_ = false;
}

std::string ClusterSummary::getClusterAlias() const
{
    return clusterAlias_;
}

void ClusterSummary::setClusterAlias(const std::string& value)
{
    clusterAlias_ = value;
    clusterAliasIsSet_ = true;
}

bool ClusterSummary::clusterAliasIsSet() const
{
    return clusterAliasIsSet_;
}

void ClusterSummary::unsetclusterAlias()
{
    clusterAliasIsSet_ = false;
}

std::vector<std::string>& ClusterSummary::getActions()
{
    return actions_;
}

void ClusterSummary::setActions(const std::vector<std::string>& value)
{
    actions_ = value;
    actionsIsSet_ = true;
}

bool ClusterSummary::actionsIsSet() const
{
    return actionsIsSet_;
}

void ClusterSummary::unsetactions()
{
    actionsIsSet_ = false;
}

std::vector<std::string>& ClusterSummary::getActionsCount()
{
    return actionsCount_;
}

void ClusterSummary::setActionsCount(const std::vector<std::string>& value)
{
    actionsCount_ = value;
    actionsCountIsSet_ = true;
}

bool ClusterSummary::actionsCountIsSet() const
{
    return actionsCountIsSet_;
}

void ClusterSummary::unsetactionsCount()
{
    actionsCountIsSet_ = false;
}

std::vector<ResourceTag>& ClusterSummary::getTags()
{
    return tags_;
}

void ClusterSummary::setTags(const std::vector<ResourceTag>& value)
{
    tags_ = value;
    tagsIsSet_ = true;
}

bool ClusterSummary::tagsIsSet() const
{
    return tagsIsSet_;
}

void ClusterSummary::unsettags()
{
    tagsIsSet_ = false;
}

std::string ClusterSummary::getStatus() const
{
    return status_;
}

void ClusterSummary::setStatus(const std::string& value)
{
    status_ = value;
    statusIsSet_ = true;
}

bool ClusterSummary::statusIsSet() const
{
    return statusIsSet_;
}

void ClusterSummary::unsetstatus()
{
    statusIsSet_ = false;
}

ClusterDatastore ClusterSummary::getDatastore() const
{
    return datastore_;
}

void ClusterSummary::setDatastore(const ClusterDatastore& value)
{
    datastore_ = value;
    datastoreIsSet_ = true;
}

bool ClusterSummary::datastoreIsSet() const
{
    return datastoreIsSet_;
}

void ClusterSummary::unsetdatastore()
{
    datastoreIsSet_ = false;
}

std::string ClusterSummary::getAvailabilityZone() const
{
    return availabilityZone_;
}

void ClusterSummary::setAvailabilityZone(const std::string& value)
{
    availabilityZone_ = value;
    availabilityZoneIsSet_ = true;
}

bool ClusterSummary::availabilityZoneIsSet() const
{
    return availabilityZoneIsSet_;
}

void ClusterSummary::unsetavailabilityZone()
{
    availabilityZoneIsSet_ = false;
}

std::string ClusterSummary::getCreatedAt() const
{
    return createdAt_;
}

void ClusterSummary::setCreatedAt(const std::string& value)
{
    createdAt_ = value;
    createdAtIsSet_ = true;
}

bool ClusterSummary::createdAtIsSet() const
{
    return createdAtIsSet_;
}

void ClusterSummary::unsetcreatedAt()
{
    createdAtIsSet_ = false;
}

}
}
}
}
}


