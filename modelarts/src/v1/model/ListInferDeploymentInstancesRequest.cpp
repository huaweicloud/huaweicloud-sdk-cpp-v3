

#include "huaweicloud/modelarts/v1/model/ListInferDeploymentInstancesRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




ListInferDeploymentInstancesRequest::ListInferDeploymentInstancesRequest()
{
    serviceId_ = "";
    serviceIdIsSet_ = false;
    deploymentId_ = "";
    deploymentIdIsSet_ = false;
    statusIsSet_ = false;
    limit_ = 0;
    limitIsSet_ = false;
    offset_ = "";
    offsetIsSet_ = false;
    instanceName_ = "";
    instanceNameIsSet_ = false;
}

ListInferDeploymentInstancesRequest::~ListInferDeploymentInstancesRequest() = default;

void ListInferDeploymentInstancesRequest::validate()
{
}

web::json::value ListInferDeploymentInstancesRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(serviceIdIsSet_) {
        val[utility::conversions::to_string_t("service_id")] = ModelBase::toJson(serviceId_);
    }
    if(deploymentIdIsSet_) {
        val[utility::conversions::to_string_t("deployment_id")] = ModelBase::toJson(deploymentId_);
    }
    if(statusIsSet_) {
        val[utility::conversions::to_string_t("status")] = ModelBase::toJson(status_);
    }
    if(limitIsSet_) {
        val[utility::conversions::to_string_t("limit")] = ModelBase::toJson(limit_);
    }
    if(offsetIsSet_) {
        val[utility::conversions::to_string_t("offset")] = ModelBase::toJson(offset_);
    }
    if(instanceNameIsSet_) {
        val[utility::conversions::to_string_t("instance_name")] = ModelBase::toJson(instanceName_);
    }

    return val;
}
bool ListInferDeploymentInstancesRequest::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("service_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("service_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setServiceId(refVal);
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
    if(val.has_field(utility::conversions::to_string_t("status"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("status"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setStatus(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("limit"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("limit"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setLimit(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("offset"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("offset"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setOffset(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("instance_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("instance_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setInstanceName(refVal);
        }
    }
    return ok;
}


std::string ListInferDeploymentInstancesRequest::getServiceId() const
{
    return serviceId_;
}

void ListInferDeploymentInstancesRequest::setServiceId(const std::string& value)
{
    serviceId_ = value;
    serviceIdIsSet_ = true;
}

bool ListInferDeploymentInstancesRequest::serviceIdIsSet() const
{
    return serviceIdIsSet_;
}

void ListInferDeploymentInstancesRequest::unsetserviceId()
{
    serviceIdIsSet_ = false;
}

std::string ListInferDeploymentInstancesRequest::getDeploymentId() const
{
    return deploymentId_;
}

void ListInferDeploymentInstancesRequest::setDeploymentId(const std::string& value)
{
    deploymentId_ = value;
    deploymentIdIsSet_ = true;
}

bool ListInferDeploymentInstancesRequest::deploymentIdIsSet() const
{
    return deploymentIdIsSet_;
}

void ListInferDeploymentInstancesRequest::unsetdeploymentId()
{
    deploymentIdIsSet_ = false;
}

std::vector<std::string>& ListInferDeploymentInstancesRequest::getStatus()
{
    return status_;
}

void ListInferDeploymentInstancesRequest::setStatus(const std::vector<std::string>& value)
{
    status_ = value;
    statusIsSet_ = true;
}

bool ListInferDeploymentInstancesRequest::statusIsSet() const
{
    return statusIsSet_;
}

void ListInferDeploymentInstancesRequest::unsetstatus()
{
    statusIsSet_ = false;
}

int32_t ListInferDeploymentInstancesRequest::getLimit() const
{
    return limit_;
}

void ListInferDeploymentInstancesRequest::setLimit(int32_t value)
{
    limit_ = value;
    limitIsSet_ = true;
}

bool ListInferDeploymentInstancesRequest::limitIsSet() const
{
    return limitIsSet_;
}

void ListInferDeploymentInstancesRequest::unsetlimit()
{
    limitIsSet_ = false;
}

std::string ListInferDeploymentInstancesRequest::getOffset() const
{
    return offset_;
}

void ListInferDeploymentInstancesRequest::setOffset(const std::string& value)
{
    offset_ = value;
    offsetIsSet_ = true;
}

bool ListInferDeploymentInstancesRequest::offsetIsSet() const
{
    return offsetIsSet_;
}

void ListInferDeploymentInstancesRequest::unsetoffset()
{
    offsetIsSet_ = false;
}

std::string ListInferDeploymentInstancesRequest::getInstanceName() const
{
    return instanceName_;
}

void ListInferDeploymentInstancesRequest::setInstanceName(const std::string& value)
{
    instanceName_ = value;
    instanceNameIsSet_ = true;
}

bool ListInferDeploymentInstancesRequest::instanceNameIsSet() const
{
    return instanceNameIsSet_;
}

void ListInferDeploymentInstancesRequest::unsetinstanceName()
{
    instanceNameIsSet_ = false;
}

}
}
}
}
}


