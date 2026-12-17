

#include "huaweicloud/modelarts/v1/model/ResourceUsageDetail.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




ResourceUsageDetail::ResourceUsageDetail()
{
    deploymentName_ = "";
    deploymentNameIsSet_ = false;
    deploymentId_ = "";
    deploymentIdIsSet_ = false;
    poolId_ = "";
    poolIdIsSet_ = false;
    poolName_ = "";
    poolNameIsSet_ = false;
    status_ = "";
    statusIsSet_ = false;
    resourcesIsSet_ = false;
}

ResourceUsageDetail::~ResourceUsageDetail() = default;

void ResourceUsageDetail::validate()
{
}

web::json::value ResourceUsageDetail::toJson() const
{
    web::json::value val = web::json::value::object();

    if(deploymentNameIsSet_) {
        val[utility::conversions::to_string_t("deployment_name")] = ModelBase::toJson(deploymentName_);
    }
    if(deploymentIdIsSet_) {
        val[utility::conversions::to_string_t("deployment_id")] = ModelBase::toJson(deploymentId_);
    }
    if(poolIdIsSet_) {
        val[utility::conversions::to_string_t("pool_id")] = ModelBase::toJson(poolId_);
    }
    if(poolNameIsSet_) {
        val[utility::conversions::to_string_t("pool_name")] = ModelBase::toJson(poolName_);
    }
    if(statusIsSet_) {
        val[utility::conversions::to_string_t("status")] = ModelBase::toJson(status_);
    }
    if(resourcesIsSet_) {
        val[utility::conversions::to_string_t("resources")] = ModelBase::toJson(resources_);
    }

    return val;
}
bool ResourceUsageDetail::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("deployment_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("deployment_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDeploymentName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("deployment_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("deployment_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDeploymentId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("pool_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("pool_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPoolId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("pool_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("pool_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPoolName(refVal);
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
    if(val.has_field(utility::conversions::to_string_t("resources"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("resources"));
        if(!fieldValue.is_null())
        {
            ResourceSummary refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setResources(refVal);
        }
    }
    return ok;
}


std::string ResourceUsageDetail::getDeploymentName() const
{
    return deploymentName_;
}

void ResourceUsageDetail::setDeploymentName(const std::string& value)
{
    deploymentName_ = value;
    deploymentNameIsSet_ = true;
}

bool ResourceUsageDetail::deploymentNameIsSet() const
{
    return deploymentNameIsSet_;
}

void ResourceUsageDetail::unsetdeploymentName()
{
    deploymentNameIsSet_ = false;
}

std::string ResourceUsageDetail::getDeploymentId() const
{
    return deploymentId_;
}

void ResourceUsageDetail::setDeploymentId(const std::string& value)
{
    deploymentId_ = value;
    deploymentIdIsSet_ = true;
}

bool ResourceUsageDetail::deploymentIdIsSet() const
{
    return deploymentIdIsSet_;
}

void ResourceUsageDetail::unsetdeploymentId()
{
    deploymentIdIsSet_ = false;
}

std::string ResourceUsageDetail::getPoolId() const
{
    return poolId_;
}

void ResourceUsageDetail::setPoolId(const std::string& value)
{
    poolId_ = value;
    poolIdIsSet_ = true;
}

bool ResourceUsageDetail::poolIdIsSet() const
{
    return poolIdIsSet_;
}

void ResourceUsageDetail::unsetpoolId()
{
    poolIdIsSet_ = false;
}

std::string ResourceUsageDetail::getPoolName() const
{
    return poolName_;
}

void ResourceUsageDetail::setPoolName(const std::string& value)
{
    poolName_ = value;
    poolNameIsSet_ = true;
}

bool ResourceUsageDetail::poolNameIsSet() const
{
    return poolNameIsSet_;
}

void ResourceUsageDetail::unsetpoolName()
{
    poolNameIsSet_ = false;
}

std::string ResourceUsageDetail::getStatus() const
{
    return status_;
}

void ResourceUsageDetail::setStatus(const std::string& value)
{
    status_ = value;
    statusIsSet_ = true;
}

bool ResourceUsageDetail::statusIsSet() const
{
    return statusIsSet_;
}

void ResourceUsageDetail::unsetstatus()
{
    statusIsSet_ = false;
}

ResourceSummary ResourceUsageDetail::getResources() const
{
    return resources_;
}

void ResourceUsageDetail::setResources(const ResourceSummary& value)
{
    resources_ = value;
    resourcesIsSet_ = true;
}

bool ResourceUsageDetail::resourcesIsSet() const
{
    return resourcesIsSet_;
}

void ResourceUsageDetail::unsetresources()
{
    resourcesIsSet_ = false;
}

}
}
}
}
}


