

#include "huaweicloud/modelarts/v1/model/ShowInferServiceExecutionResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




ShowInferServiceExecutionResponse::ShowInferServiceExecutionResponse()
{
    endpoint_ = "";
    endpointIsSet_ = false;
    podName_ = "";
    podNameIsSet_ = false;
    podStatus_ = "";
    podStatusIsSet_ = false;
    containerName_ = "";
    containerNameIsSet_ = false;
    namespace_ = "";
    namespaceIsSet_ = false;
    clusterToken_ = "";
    clusterTokenIsSet_ = false;
}

ShowInferServiceExecutionResponse::~ShowInferServiceExecutionResponse() = default;

void ShowInferServiceExecutionResponse::validate()
{
}

web::json::value ShowInferServiceExecutionResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(endpointIsSet_) {
        val[utility::conversions::to_string_t("endpoint")] = ModelBase::toJson(endpoint_);
    }
    if(podNameIsSet_) {
        val[utility::conversions::to_string_t("pod_name")] = ModelBase::toJson(podName_);
    }
    if(podStatusIsSet_) {
        val[utility::conversions::to_string_t("pod_status")] = ModelBase::toJson(podStatus_);
    }
    if(containerNameIsSet_) {
        val[utility::conversions::to_string_t("container_name")] = ModelBase::toJson(containerName_);
    }
    if(namespaceIsSet_) {
        val[utility::conversions::to_string_t("namespace")] = ModelBase::toJson(namespace_);
    }
    if(clusterTokenIsSet_) {
        val[utility::conversions::to_string_t("cluster_token")] = ModelBase::toJson(clusterToken_);
    }

    return val;
}
bool ShowInferServiceExecutionResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("endpoint"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("endpoint"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setEndpoint(refVal);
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
    if(val.has_field(utility::conversions::to_string_t("pod_status"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("pod_status"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPodStatus(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("container_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("container_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setContainerName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("namespace"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("namespace"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setNamespace(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("cluster_token"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("cluster_token"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setClusterToken(refVal);
        }
    }
    return ok;
}


std::string ShowInferServiceExecutionResponse::getEndpoint() const
{
    return endpoint_;
}

void ShowInferServiceExecutionResponse::setEndpoint(const std::string& value)
{
    endpoint_ = value;
    endpointIsSet_ = true;
}

bool ShowInferServiceExecutionResponse::endpointIsSet() const
{
    return endpointIsSet_;
}

void ShowInferServiceExecutionResponse::unsetendpoint()
{
    endpointIsSet_ = false;
}

std::string ShowInferServiceExecutionResponse::getPodName() const
{
    return podName_;
}

void ShowInferServiceExecutionResponse::setPodName(const std::string& value)
{
    podName_ = value;
    podNameIsSet_ = true;
}

bool ShowInferServiceExecutionResponse::podNameIsSet() const
{
    return podNameIsSet_;
}

void ShowInferServiceExecutionResponse::unsetpodName()
{
    podNameIsSet_ = false;
}

std::string ShowInferServiceExecutionResponse::getPodStatus() const
{
    return podStatus_;
}

void ShowInferServiceExecutionResponse::setPodStatus(const std::string& value)
{
    podStatus_ = value;
    podStatusIsSet_ = true;
}

bool ShowInferServiceExecutionResponse::podStatusIsSet() const
{
    return podStatusIsSet_;
}

void ShowInferServiceExecutionResponse::unsetpodStatus()
{
    podStatusIsSet_ = false;
}

std::string ShowInferServiceExecutionResponse::getContainerName() const
{
    return containerName_;
}

void ShowInferServiceExecutionResponse::setContainerName(const std::string& value)
{
    containerName_ = value;
    containerNameIsSet_ = true;
}

bool ShowInferServiceExecutionResponse::containerNameIsSet() const
{
    return containerNameIsSet_;
}

void ShowInferServiceExecutionResponse::unsetcontainerName()
{
    containerNameIsSet_ = false;
}

std::string ShowInferServiceExecutionResponse::getNamespace() const
{
    return namespace_;
}

void ShowInferServiceExecutionResponse::setNamespace(const std::string& value)
{
    namespace_ = value;
    namespaceIsSet_ = true;
}

bool ShowInferServiceExecutionResponse::namespaceIsSet() const
{
    return namespaceIsSet_;
}

void ShowInferServiceExecutionResponse::unsetnamespace()
{
    namespaceIsSet_ = false;
}

std::string ShowInferServiceExecutionResponse::getClusterToken() const
{
    return clusterToken_;
}

void ShowInferServiceExecutionResponse::setClusterToken(const std::string& value)
{
    clusterToken_ = value;
    clusterTokenIsSet_ = true;
}

bool ShowInferServiceExecutionResponse::clusterTokenIsSet() const
{
    return clusterTokenIsSet_;
}

void ShowInferServiceExecutionResponse::unsetclusterToken()
{
    clusterTokenIsSet_ = false;
}

}
}
}
}
}


