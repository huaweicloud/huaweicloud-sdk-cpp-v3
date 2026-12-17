

#include "huaweicloud/modelarts/v1/model/BatchDeleteInferDeploymentPodRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




BatchDeleteInferDeploymentPodRequest::BatchDeleteInferDeploymentPodRequest()
{
    serviceId_ = "";
    serviceIdIsSet_ = false;
    deploymentName_ = "";
    deploymentNameIsSet_ = false;
    instanceName_ = "";
    instanceNameIsSet_ = false;
    bodyIsSet_ = false;
}

BatchDeleteInferDeploymentPodRequest::~BatchDeleteInferDeploymentPodRequest() = default;

void BatchDeleteInferDeploymentPodRequest::validate()
{
}

web::json::value BatchDeleteInferDeploymentPodRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(serviceIdIsSet_) {
        val[utility::conversions::to_string_t("service_id")] = ModelBase::toJson(serviceId_);
    }
    if(deploymentNameIsSet_) {
        val[utility::conversions::to_string_t("deployment_name")] = ModelBase::toJson(deploymentName_);
    }
    if(instanceNameIsSet_) {
        val[utility::conversions::to_string_t("instance_name")] = ModelBase::toJson(instanceName_);
    }
    if(bodyIsSet_) {
        val[utility::conversions::to_string_t("body")] = ModelBase::toJson(body_);
    }

    return val;
}
bool BatchDeleteInferDeploymentPodRequest::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("deployment_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("deployment_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDeploymentName(refVal);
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
    if(val.has_field(utility::conversions::to_string_t("body"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("body"));
        if(!fieldValue.is_null())
        {
            BatchDeletePodRequestBody refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBody(refVal);
        }
    }
    return ok;
}


std::string BatchDeleteInferDeploymentPodRequest::getServiceId() const
{
    return serviceId_;
}

void BatchDeleteInferDeploymentPodRequest::setServiceId(const std::string& value)
{
    serviceId_ = value;
    serviceIdIsSet_ = true;
}

bool BatchDeleteInferDeploymentPodRequest::serviceIdIsSet() const
{
    return serviceIdIsSet_;
}

void BatchDeleteInferDeploymentPodRequest::unsetserviceId()
{
    serviceIdIsSet_ = false;
}

std::string BatchDeleteInferDeploymentPodRequest::getDeploymentName() const
{
    return deploymentName_;
}

void BatchDeleteInferDeploymentPodRequest::setDeploymentName(const std::string& value)
{
    deploymentName_ = value;
    deploymentNameIsSet_ = true;
}

bool BatchDeleteInferDeploymentPodRequest::deploymentNameIsSet() const
{
    return deploymentNameIsSet_;
}

void BatchDeleteInferDeploymentPodRequest::unsetdeploymentName()
{
    deploymentNameIsSet_ = false;
}

std::string BatchDeleteInferDeploymentPodRequest::getInstanceName() const
{
    return instanceName_;
}

void BatchDeleteInferDeploymentPodRequest::setInstanceName(const std::string& value)
{
    instanceName_ = value;
    instanceNameIsSet_ = true;
}

bool BatchDeleteInferDeploymentPodRequest::instanceNameIsSet() const
{
    return instanceNameIsSet_;
}

void BatchDeleteInferDeploymentPodRequest::unsetinstanceName()
{
    instanceNameIsSet_ = false;
}

BatchDeletePodRequestBody BatchDeleteInferDeploymentPodRequest::getBody() const
{
    return body_;
}

void BatchDeleteInferDeploymentPodRequest::setBody(const BatchDeletePodRequestBody& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool BatchDeleteInferDeploymentPodRequest::bodyIsSet() const
{
    return bodyIsSet_;
}

void BatchDeleteInferDeploymentPodRequest::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


