

#include "huaweicloud/modelarts/v1/model/ListInferDeploymentPodEventsRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




ListInferDeploymentPodEventsRequest::ListInferDeploymentPodEventsRequest()
{
    serviceId_ = "";
    serviceIdIsSet_ = false;
    deploymentName_ = "";
    deploymentNameIsSet_ = false;
    instanceName_ = "";
    instanceNameIsSet_ = false;
    name_ = "";
    nameIsSet_ = false;
    startTime_ = "";
    startTimeIsSet_ = false;
    endTime_ = "";
    endTimeIsSet_ = false;
}

ListInferDeploymentPodEventsRequest::~ListInferDeploymentPodEventsRequest() = default;

void ListInferDeploymentPodEventsRequest::validate()
{
}

web::json::value ListInferDeploymentPodEventsRequest::toJson() const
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
    if(nameIsSet_) {
        val[utility::conversions::to_string_t("name")] = ModelBase::toJson(name_);
    }
    if(startTimeIsSet_) {
        val[utility::conversions::to_string_t("start_time")] = ModelBase::toJson(startTime_);
    }
    if(endTimeIsSet_) {
        val[utility::conversions::to_string_t("end_time")] = ModelBase::toJson(endTime_);
    }

    return val;
}
bool ListInferDeploymentPodEventsRequest::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("start_time"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("start_time"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setStartTime(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("end_time"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("end_time"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setEndTime(refVal);
        }
    }
    return ok;
}


std::string ListInferDeploymentPodEventsRequest::getServiceId() const
{
    return serviceId_;
}

void ListInferDeploymentPodEventsRequest::setServiceId(const std::string& value)
{
    serviceId_ = value;
    serviceIdIsSet_ = true;
}

bool ListInferDeploymentPodEventsRequest::serviceIdIsSet() const
{
    return serviceIdIsSet_;
}

void ListInferDeploymentPodEventsRequest::unsetserviceId()
{
    serviceIdIsSet_ = false;
}

std::string ListInferDeploymentPodEventsRequest::getDeploymentName() const
{
    return deploymentName_;
}

void ListInferDeploymentPodEventsRequest::setDeploymentName(const std::string& value)
{
    deploymentName_ = value;
    deploymentNameIsSet_ = true;
}

bool ListInferDeploymentPodEventsRequest::deploymentNameIsSet() const
{
    return deploymentNameIsSet_;
}

void ListInferDeploymentPodEventsRequest::unsetdeploymentName()
{
    deploymentNameIsSet_ = false;
}

std::string ListInferDeploymentPodEventsRequest::getInstanceName() const
{
    return instanceName_;
}

void ListInferDeploymentPodEventsRequest::setInstanceName(const std::string& value)
{
    instanceName_ = value;
    instanceNameIsSet_ = true;
}

bool ListInferDeploymentPodEventsRequest::instanceNameIsSet() const
{
    return instanceNameIsSet_;
}

void ListInferDeploymentPodEventsRequest::unsetinstanceName()
{
    instanceNameIsSet_ = false;
}

std::string ListInferDeploymentPodEventsRequest::getName() const
{
    return name_;
}

void ListInferDeploymentPodEventsRequest::setName(const std::string& value)
{
    name_ = value;
    nameIsSet_ = true;
}

bool ListInferDeploymentPodEventsRequest::nameIsSet() const
{
    return nameIsSet_;
}

void ListInferDeploymentPodEventsRequest::unsetname()
{
    nameIsSet_ = false;
}

std::string ListInferDeploymentPodEventsRequest::getStartTime() const
{
    return startTime_;
}

void ListInferDeploymentPodEventsRequest::setStartTime(const std::string& value)
{
    startTime_ = value;
    startTimeIsSet_ = true;
}

bool ListInferDeploymentPodEventsRequest::startTimeIsSet() const
{
    return startTimeIsSet_;
}

void ListInferDeploymentPodEventsRequest::unsetstartTime()
{
    startTimeIsSet_ = false;
}

std::string ListInferDeploymentPodEventsRequest::getEndTime() const
{
    return endTime_;
}

void ListInferDeploymentPodEventsRequest::setEndTime(const std::string& value)
{
    endTime_ = value;
    endTimeIsSet_ = true;
}

bool ListInferDeploymentPodEventsRequest::endTimeIsSet() const
{
    return endTimeIsSet_;
}

void ListInferDeploymentPodEventsRequest::unsetendTime()
{
    endTimeIsSet_ = false;
}

}
}
}
}
}


