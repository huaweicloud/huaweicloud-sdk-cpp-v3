

#include "huaweicloud/modelarts/v1/model/ShowInferServiceExecutionRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




ShowInferServiceExecutionRequest::ShowInferServiceExecutionRequest()
{
    serviceId_ = "";
    serviceIdIsSet_ = false;
    instanceGroup_ = "";
    instanceGroupIsSet_ = false;
    instanceName_ = "";
    instanceNameIsSet_ = false;
    podName_ = "";
    podNameIsSet_ = false;
    contentType_ = "";
    contentTypeIsSet_ = false;
}

ShowInferServiceExecutionRequest::~ShowInferServiceExecutionRequest() = default;

void ShowInferServiceExecutionRequest::validate()
{
}

web::json::value ShowInferServiceExecutionRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(serviceIdIsSet_) {
        val[utility::conversions::to_string_t("service_id")] = ModelBase::toJson(serviceId_);
    }
    if(instanceGroupIsSet_) {
        val[utility::conversions::to_string_t("instance_group")] = ModelBase::toJson(instanceGroup_);
    }
    if(instanceNameIsSet_) {
        val[utility::conversions::to_string_t("instance_name")] = ModelBase::toJson(instanceName_);
    }
    if(podNameIsSet_) {
        val[utility::conversions::to_string_t("pod_name")] = ModelBase::toJson(podName_);
    }
    if(contentTypeIsSet_) {
        val[utility::conversions::to_string_t("Content-Type")] = ModelBase::toJson(contentType_);
    }

    return val;
}
bool ShowInferServiceExecutionRequest::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("instance_group"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("instance_group"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setInstanceGroup(refVal);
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
    if(val.has_field(utility::conversions::to_string_t("pod_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("pod_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPodName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("Content-Type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("Content-Type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setContentType(refVal);
        }
    }
    return ok;
}


std::string ShowInferServiceExecutionRequest::getServiceId() const
{
    return serviceId_;
}

void ShowInferServiceExecutionRequest::setServiceId(const std::string& value)
{
    serviceId_ = value;
    serviceIdIsSet_ = true;
}

bool ShowInferServiceExecutionRequest::serviceIdIsSet() const
{
    return serviceIdIsSet_;
}

void ShowInferServiceExecutionRequest::unsetserviceId()
{
    serviceIdIsSet_ = false;
}

std::string ShowInferServiceExecutionRequest::getInstanceGroup() const
{
    return instanceGroup_;
}

void ShowInferServiceExecutionRequest::setInstanceGroup(const std::string& value)
{
    instanceGroup_ = value;
    instanceGroupIsSet_ = true;
}

bool ShowInferServiceExecutionRequest::instanceGroupIsSet() const
{
    return instanceGroupIsSet_;
}

void ShowInferServiceExecutionRequest::unsetinstanceGroup()
{
    instanceGroupIsSet_ = false;
}

std::string ShowInferServiceExecutionRequest::getInstanceName() const
{
    return instanceName_;
}

void ShowInferServiceExecutionRequest::setInstanceName(const std::string& value)
{
    instanceName_ = value;
    instanceNameIsSet_ = true;
}

bool ShowInferServiceExecutionRequest::instanceNameIsSet() const
{
    return instanceNameIsSet_;
}

void ShowInferServiceExecutionRequest::unsetinstanceName()
{
    instanceNameIsSet_ = false;
}

std::string ShowInferServiceExecutionRequest::getPodName() const
{
    return podName_;
}

void ShowInferServiceExecutionRequest::setPodName(const std::string& value)
{
    podName_ = value;
    podNameIsSet_ = true;
}

bool ShowInferServiceExecutionRequest::podNameIsSet() const
{
    return podNameIsSet_;
}

void ShowInferServiceExecutionRequest::unsetpodName()
{
    podNameIsSet_ = false;
}

std::string ShowInferServiceExecutionRequest::getContentType() const
{
    return contentType_;
}

void ShowInferServiceExecutionRequest::setContentType(const std::string& value)
{
    contentType_ = value;
    contentTypeIsSet_ = true;
}

bool ShowInferServiceExecutionRequest::contentTypeIsSet() const
{
    return contentTypeIsSet_;
}

void ShowInferServiceExecutionRequest::unsetcontentType()
{
    contentTypeIsSet_ = false;
}

}
}
}
}
}


