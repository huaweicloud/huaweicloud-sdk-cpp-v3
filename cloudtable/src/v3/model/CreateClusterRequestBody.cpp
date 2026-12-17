

#include "huaweicloud/cloudtable/v3/model/CreateClusterRequestBody.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




CreateClusterRequestBody::CreateClusterRequestBody()
{
    clusterName_ = "";
    clusterNameIsSet_ = false;
    datastoreIsSet_ = false;
    availabilityZone_ = "";
    availabilityZoneIsSet_ = false;
    nicsIsSet_ = false;
    clusterInfoIsSet_ = false;
    enterpriseProjectId_ = "";
    enterpriseProjectIdIsSet_ = false;
    vpcId_ = "";
    vpcIdIsSet_ = false;
    dbuserpwd_ = "";
    dbuserpwdIsSet_ = false;
    tagsIsSet_ = false;
}

CreateClusterRequestBody::~CreateClusterRequestBody() = default;

void CreateClusterRequestBody::validate()
{
}

web::json::value CreateClusterRequestBody::toJson() const
{
    web::json::value val = web::json::value::object();

    if(clusterNameIsSet_) {
        val[utility::conversions::to_string_t("cluster_name")] = ModelBase::toJson(clusterName_);
    }
    if(datastoreIsSet_) {
        val[utility::conversions::to_string_t("datastore")] = ModelBase::toJson(datastore_);
    }
    if(availabilityZoneIsSet_) {
        val[utility::conversions::to_string_t("availability_zone")] = ModelBase::toJson(availabilityZone_);
    }
    if(nicsIsSet_) {
        val[utility::conversions::to_string_t("nics")] = ModelBase::toJson(nics_);
    }
    if(clusterInfoIsSet_) {
        val[utility::conversions::to_string_t("cluster_info")] = ModelBase::toJson(clusterInfo_);
    }
    if(enterpriseProjectIdIsSet_) {
        val[utility::conversions::to_string_t("enterprise_project_id")] = ModelBase::toJson(enterpriseProjectId_);
    }
    if(vpcIdIsSet_) {
        val[utility::conversions::to_string_t("vpc_id")] = ModelBase::toJson(vpcId_);
    }
    if(dbuserpwdIsSet_) {
        val[utility::conversions::to_string_t("dbuserpwd")] = ModelBase::toJson(dbuserpwd_);
    }
    if(tagsIsSet_) {
        val[utility::conversions::to_string_t("tags")] = ModelBase::toJson(tags_);
    }

    return val;
}
bool CreateClusterRequestBody::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("cluster_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("cluster_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setClusterName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("datastore"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("datastore"));
        if(!fieldValue.is_null())
        {
            Datastore refVal;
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
    if(val.has_field(utility::conversions::to_string_t("nics"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("nics"));
        if(!fieldValue.is_null())
        {
            std::vector<Nics> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setNics(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("cluster_info"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("cluster_info"));
        if(!fieldValue.is_null())
        {
            ClusterInfoBody refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setClusterInfo(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("enterprise_project_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("enterprise_project_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setEnterpriseProjectId(refVal);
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
    if(val.has_field(utility::conversions::to_string_t("dbuserpwd"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("dbuserpwd"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDbuserpwd(refVal);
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
    return ok;
}


std::string CreateClusterRequestBody::getClusterName() const
{
    return clusterName_;
}

void CreateClusterRequestBody::setClusterName(const std::string& value)
{
    clusterName_ = value;
    clusterNameIsSet_ = true;
}

bool CreateClusterRequestBody::clusterNameIsSet() const
{
    return clusterNameIsSet_;
}

void CreateClusterRequestBody::unsetclusterName()
{
    clusterNameIsSet_ = false;
}

Datastore CreateClusterRequestBody::getDatastore() const
{
    return datastore_;
}

void CreateClusterRequestBody::setDatastore(const Datastore& value)
{
    datastore_ = value;
    datastoreIsSet_ = true;
}

bool CreateClusterRequestBody::datastoreIsSet() const
{
    return datastoreIsSet_;
}

void CreateClusterRequestBody::unsetdatastore()
{
    datastoreIsSet_ = false;
}

std::string CreateClusterRequestBody::getAvailabilityZone() const
{
    return availabilityZone_;
}

void CreateClusterRequestBody::setAvailabilityZone(const std::string& value)
{
    availabilityZone_ = value;
    availabilityZoneIsSet_ = true;
}

bool CreateClusterRequestBody::availabilityZoneIsSet() const
{
    return availabilityZoneIsSet_;
}

void CreateClusterRequestBody::unsetavailabilityZone()
{
    availabilityZoneIsSet_ = false;
}

std::vector<Nics>& CreateClusterRequestBody::getNics()
{
    return nics_;
}

void CreateClusterRequestBody::setNics(const std::vector<Nics>& value)
{
    nics_ = value;
    nicsIsSet_ = true;
}

bool CreateClusterRequestBody::nicsIsSet() const
{
    return nicsIsSet_;
}

void CreateClusterRequestBody::unsetnics()
{
    nicsIsSet_ = false;
}

ClusterInfoBody CreateClusterRequestBody::getClusterInfo() const
{
    return clusterInfo_;
}

void CreateClusterRequestBody::setClusterInfo(const ClusterInfoBody& value)
{
    clusterInfo_ = value;
    clusterInfoIsSet_ = true;
}

bool CreateClusterRequestBody::clusterInfoIsSet() const
{
    return clusterInfoIsSet_;
}

void CreateClusterRequestBody::unsetclusterInfo()
{
    clusterInfoIsSet_ = false;
}

std::string CreateClusterRequestBody::getEnterpriseProjectId() const
{
    return enterpriseProjectId_;
}

void CreateClusterRequestBody::setEnterpriseProjectId(const std::string& value)
{
    enterpriseProjectId_ = value;
    enterpriseProjectIdIsSet_ = true;
}

bool CreateClusterRequestBody::enterpriseProjectIdIsSet() const
{
    return enterpriseProjectIdIsSet_;
}

void CreateClusterRequestBody::unsetenterpriseProjectId()
{
    enterpriseProjectIdIsSet_ = false;
}

std::string CreateClusterRequestBody::getVpcId() const
{
    return vpcId_;
}

void CreateClusterRequestBody::setVpcId(const std::string& value)
{
    vpcId_ = value;
    vpcIdIsSet_ = true;
}

bool CreateClusterRequestBody::vpcIdIsSet() const
{
    return vpcIdIsSet_;
}

void CreateClusterRequestBody::unsetvpcId()
{
    vpcIdIsSet_ = false;
}

std::string CreateClusterRequestBody::getDbuserpwd() const
{
    return dbuserpwd_;
}

void CreateClusterRequestBody::setDbuserpwd(const std::string& value)
{
    dbuserpwd_ = value;
    dbuserpwdIsSet_ = true;
}

bool CreateClusterRequestBody::dbuserpwdIsSet() const
{
    return dbuserpwdIsSet_;
}

void CreateClusterRequestBody::unsetdbuserpwd()
{
    dbuserpwdIsSet_ = false;
}

std::vector<ResourceTag>& CreateClusterRequestBody::getTags()
{
    return tags_;
}

void CreateClusterRequestBody::setTags(const std::vector<ResourceTag>& value)
{
    tags_ = value;
    tagsIsSet_ = true;
}

bool CreateClusterRequestBody::tagsIsSet() const
{
    return tagsIsSet_;
}

void CreateClusterRequestBody::unsettags()
{
    tagsIsSet_ = false;
}

}
}
}
}
}


