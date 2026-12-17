#include <huaweicloud/modelarts/v1/ModelArtsClient.h>
#include <huaweicloud/modelarts/v1/ModelArtsMeta.h>

#include <unordered_set>

#include <boost/algorithm/string/replace.hpp>

template <typename T>
std::string toString(const T value)
{
    std::ostringstream out;
    out << std::setprecision(std::numeric_limits<T>::digits10) << std::fixed << value;
    return out.str();
}

namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {

using namespace HuaweiCloud::Sdk::Modelarts::V1::Model;

ModelArtsClient::ModelArtsClient()
{
}

ModelArtsClient::~ModelArtsClient()
{
}

ClientBuilder<ModelArtsClient> ModelArtsClient::newBuilder()
{
    ClientBuilder<ModelArtsClient> client = ClientBuilder<ModelArtsClient>("BasicCredentials");
    return client;
}
std::shared_ptr<AcceptScheduledEventResponse> ModelArtsClient::acceptScheduledEvent(AcceptScheduledEventRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/scheduled-events/{event_id}/accept";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["event_id"] = parameterToString(request.getEventId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspaceId"] = parameterToString(request.getWorkspaceId());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForAcceptScheduledEvent());

    std::shared_ptr<AcceptScheduledEventResponse> localVarResult = std::make_shared<AcceptScheduledEventResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<AttachDevServerPortResponse> ModelArtsClient::attachDevServerPort(AttachDevServerPortRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/{id}/attach-ports";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForAttachDevServerPort());

    std::shared_ptr<AttachDevServerPortResponse> localVarResult = std::make_shared<AttachDevServerPortResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<AttachDevServerVolumeResponse> ModelArtsClient::attachDevServerVolume(AttachDevServerVolumeRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/{id}/attachvolume";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForAttachDevServerVolume());

    std::shared_ptr<AttachDevServerVolumeResponse> localVarResult = std::make_shared<AttachDevServerVolumeResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<AttachDynamicStorageResponse> ModelArtsClient::attachDynamicStorage(AttachDynamicStorageRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/notebooks/{instance_id}/storage";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["instance_id"] = parameterToString(request.getInstanceId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForAttachDynamicStorage());

    std::shared_ptr<AttachDynamicStorageResponse> localVarResult = std::make_shared<AttachDynamicStorageResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<BatchBindInferApiKeysResponse> ModelArtsClient::batchBindInferApiKeys(BatchBindInferApiKeysRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/api-keys/batch-bind";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForBatchBindInferApiKeys());

    std::shared_ptr<BatchBindInferApiKeysResponse> localVarResult = std::make_shared<BatchBindInferApiKeysResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<BatchBindPoolNodesResponse> ModelArtsClient::batchBindPoolNodes(BatchBindPoolNodesRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/nodes/batch-bind";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForBatchBindPoolNodes());

    std::shared_ptr<BatchBindPoolNodesResponse> localVarResult = std::make_shared<BatchBindPoolNodesResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<BatchCreatePoolTagsResponse> ModelArtsClient::batchCreatePoolTags(BatchCreatePoolTagsRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/pools/{pool_name}/tags/create";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForBatchCreatePoolTags());

    std::shared_ptr<BatchCreatePoolTagsResponse> localVarResult = std::make_shared<BatchCreatePoolTagsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<BatchCreateServiceOpensResponse> ModelArtsClient::batchCreateServiceOpens(BatchCreateServiceOpensRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/services/batch-open";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForBatchCreateServiceOpens());

    std::shared_ptr<BatchCreateServiceOpensResponse> localVarResult = std::make_shared<BatchCreateServiceOpensResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<BatchDeleteInferDeploymentPodResponse> ModelArtsClient::batchDeleteInferDeploymentPod(BatchDeleteInferDeploymentPodRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/deployments/{deployment_name}/instances/{instance_name}/pods/batch-delete";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());
    localVarPathParams["deployment_name"] = parameterToString(request.getDeploymentName());
    localVarPathParams["instance_name"] = parameterToString(request.getInstanceName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=utf-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForBatchDeleteInferDeploymentPod());

    std::shared_ptr<BatchDeleteInferDeploymentPodResponse> localVarResult = std::make_shared<BatchDeleteInferDeploymentPodResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<BatchDeleteInferIntranetConnectionsResponse> ModelArtsClient::batchDeleteInferIntranetConnections(BatchDeleteInferIntranetConnectionsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/intranet-connection/delete";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForBatchDeleteInferIntranetConnections());

    std::shared_ptr<BatchDeleteInferIntranetConnectionsResponse> localVarResult = std::make_shared<BatchDeleteInferIntranetConnectionsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<BatchDeleteInferServicesResponse> ModelArtsClient::batchDeleteInferServices(BatchDeleteInferServicesRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/delete";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForBatchDeleteInferServices());

    std::shared_ptr<BatchDeleteInferServicesResponse> localVarResult = std::make_shared<BatchDeleteInferServicesResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<BatchDeletePoolNodesResponse> ModelArtsClient::batchDeletePoolNodes(BatchDeletePoolNodesRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/nodes/batch-delete";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForBatchDeletePoolNodes());

    std::shared_ptr<BatchDeletePoolNodesResponse> localVarResult = std::make_shared<BatchDeletePoolNodesResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<BatchDeletePoolTagsResponse> ModelArtsClient::batchDeletePoolTags(BatchDeletePoolTagsRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/pools/{pool_name}/tags/delete";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForBatchDeletePoolTags());

    std::shared_ptr<BatchDeletePoolTagsResponse> localVarResult = std::make_shared<BatchDeletePoolTagsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<BatchDeleteTrainingJobResponse> ModelArtsClient::batchDeleteTrainingJob(BatchDeleteTrainingJobRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-jobs/batch-delete";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForBatchDeleteTrainingJob());

    std::shared_ptr<BatchDeleteTrainingJobResponse> localVarResult = std::make_shared<BatchDeleteTrainingJobResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<BatchDevServersActionResponse> ModelArtsClient::batchDevServersAction(BatchDevServersActionRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/action";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForBatchDevServersAction());

    std::shared_ptr<BatchDevServersActionResponse> localVarResult = std::make_shared<BatchDevServersActionResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<BatchDrainPoolNodesResponse> ModelArtsClient::batchDrainPoolNodes(BatchDrainPoolNodesRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/nodes/batch-drain";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForBatchDrainPoolNodes());

    std::shared_ptr<BatchDrainPoolNodesResponse> localVarResult = std::make_shared<BatchDrainPoolNodesResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<BatchLockPoolNodesResponse> ModelArtsClient::batchLockPoolNodes(BatchLockPoolNodesRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/nodes/batch-lock";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForBatchLockPoolNodes());

    std::shared_ptr<BatchLockPoolNodesResponse> localVarResult = std::make_shared<BatchLockPoolNodesResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<BatchMigratePoolNodesResponse> ModelArtsClient::batchMigratePoolNodes(BatchMigratePoolNodesRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/nodes/batch-migrate";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForBatchMigratePoolNodes());

    std::shared_ptr<BatchMigratePoolNodesResponse> localVarResult = std::make_shared<BatchMigratePoolNodesResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<BatchRebootPoolNodesResponse> ModelArtsClient::batchRebootPoolNodes(BatchRebootPoolNodesRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/nodes/batch-reboot";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForBatchRebootPoolNodes());

    std::shared_ptr<BatchRebootPoolNodesResponse> localVarResult = std::make_shared<BatchRebootPoolNodesResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<BatchResetPoolNodesResponse> ModelArtsClient::batchResetPoolNodes(BatchResetPoolNodesRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/nodes/batch-reset";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForBatchResetPoolNodes());

    std::shared_ptr<BatchResetPoolNodesResponse> localVarResult = std::make_shared<BatchResetPoolNodesResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<BatchResizeEvaluatePoolNodesResponse> ModelArtsClient::batchResizeEvaluatePoolNodes(BatchResizeEvaluatePoolNodesRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/nodes/batch-resize-evaluation";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForBatchResizeEvaluatePoolNodes());

    std::shared_ptr<BatchResizeEvaluatePoolNodesResponse> localVarResult = std::make_shared<BatchResizeEvaluatePoolNodesResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<BatchResizePoolNodesResponse> ModelArtsClient::batchResizePoolNodes(BatchResizePoolNodesRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/nodes/batch-resize";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForBatchResizePoolNodes());

    std::shared_ptr<BatchResizePoolNodesResponse> localVarResult = std::make_shared<BatchResizePoolNodesResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<BatchUnbindInferApiKeysResponse> ModelArtsClient::batchUnbindInferApiKeys(BatchUnbindInferApiKeysRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/api-keys/batch-unbind";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForBatchUnbindInferApiKeys());

    std::shared_ptr<BatchUnbindInferApiKeysResponse> localVarResult = std::make_shared<BatchUnbindInferApiKeysResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<BatchUnlockPoolNodesResponse> ModelArtsClient::batchUnlockPoolNodes(BatchUnlockPoolNodesRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/nodes/batch-unlock";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForBatchUnlockPoolNodes());

    std::shared_ptr<BatchUnlockPoolNodesResponse> localVarResult = std::make_shared<BatchUnlockPoolNodesResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<BatchUpdatePoolNodesResponse> ModelArtsClient::batchUpdatePoolNodes(BatchUpdatePoolNodesRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/nodes/batch-update";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForBatchUpdatePoolNodes());

    std::shared_ptr<BatchUpdatePoolNodesResponse> localVarResult = std::make_shared<BatchUpdatePoolNodesResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<BindDevServerPublicIPResponse> ModelArtsClient::bindDevServerPublicIP(BindDevServerPublicIPRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/{id}/publicips";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForBindDevServerPublicIP());

    std::shared_ptr<BindDevServerPublicIPResponse> localVarResult = std::make_shared<BindDevServerPublicIPResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<BindInferApiKeyResponse> ModelArtsClient::bindInferApiKey(BindInferApiKeyRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/api-keys/{key_id}/bind";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());
    localVarPathParams["key_id"] = parameterToString(request.getKeyId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForBindInferApiKey());

    std::shared_ptr<BindInferApiKeyResponse> localVarResult = std::make_shared<BindInferApiKeyResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<CancelInferDeploymentResponse> ModelArtsClient::cancelInferDeployment(CancelInferDeploymentRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/deployments/{deployment_id}/interrupt";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());
    localVarPathParams["deployment_id"] = parameterToString(request.getDeploymentId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCancelInferDeployment());

    std::shared_ptr<CancelInferDeploymentResponse> localVarResult = std::make_shared<CancelInferDeploymentResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ChangeAlgorithmResponse> ModelArtsClient::changeAlgorithm(ChangeAlgorithmRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/algorithms/{algorithm_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["algorithm_id"] = parameterToString(request.getAlgorithmId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("PUT", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForChangeAlgorithm());

    std::shared_ptr<ChangeAlgorithmResponse> localVarResult = std::make_shared<ChangeAlgorithmResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<ChangeDevServerOSResponse> ModelArtsClient::changeDevServerOS(ChangeDevServerOSRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/{id}/changeos";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForChangeDevServerOS());

    std::shared_ptr<ChangeDevServerOSResponse> localVarResult = std::make_shared<ChangeDevServerOSResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<ChangeHyperinstanceOSResponse> ModelArtsClient::changeHyperinstanceOS(ChangeHyperinstanceOSRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/hyperinstance/{id}/changeos";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForChangeHyperinstanceOS());

    std::shared_ptr<ChangeHyperinstanceOSResponse> localVarResult = std::make_shared<ChangeHyperinstanceOSResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<ChangeTrainingExperimentResponse> ModelArtsClient::changeTrainingExperiment(ChangeTrainingExperimentRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-experiments/{experiment_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["experiment_id"] = parameterToString(request.getExperimentId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("PUT", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForChangeTrainingExperiment());

    std::shared_ptr<ChangeTrainingExperimentResponse> localVarResult = std::make_shared<ChangeTrainingExperimentResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<ChangeTrainingJobDescriptionResponse> ModelArtsClient::changeTrainingJobDescription(ChangeTrainingJobDescriptionRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-jobs/{training_job_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["training_job_id"] = parameterToString(request.getTrainingJobId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("PUT", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForChangeTrainingJobDescription());

    std::shared_ptr<ChangeTrainingJobDescriptionResponse> localVarResult = std::make_shared<ChangeTrainingJobDescriptionResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CheckTrainingExperimentResponse> ModelArtsClient::checkTrainingExperiment(CheckTrainingExperimentRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-experiment-names";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }
    if (request.experimentNameIsSet()) {
        localVarQueryParams["experiment_name"] = parameterToString(request.getExperimentName());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCheckTrainingExperiment());

    std::shared_ptr<CheckTrainingExperimentResponse> localVarResult = std::make_shared<CheckTrainingExperimentResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<CountInferServicesByTagsResponse> ModelArtsClient::countInferServicesByTags(CountInferServicesByTagsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/modelarts-service-v2/resource-instances/count";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }
    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCountInferServicesByTags());

    std::shared_ptr<CountInferServicesByTagsResponse> localVarResult = std::make_shared<CountInferServicesByTagsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CountTrainingJobsByTagsResponse> ModelArtsClient::countTrainingJobsByTags(CountTrainingJobsByTagsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/modelarts-training-job/resource-instances/count";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCountTrainingJobsByTags());

    std::shared_ptr<CountTrainingJobsByTagsResponse> localVarResult = std::make_shared<CountTrainingJobsByTagsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateAlgorithmResponse> ModelArtsClient::createAlgorithm(CreateAlgorithmRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/algorithms";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateAlgorithm());

    std::shared_ptr<CreateAlgorithmResponse> localVarResult = std::make_shared<CreateAlgorithmResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateAlgorithmVersionToGalleryResponse> ModelArtsClient::createAlgorithmVersionToGallery(CreateAlgorithmVersionToGalleryRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/gallery-algorithm-publication";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateAlgorithmVersionToGallery());

    std::shared_ptr<CreateAlgorithmVersionToGalleryResponse> localVarResult = std::make_shared<CreateAlgorithmVersionToGalleryResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateAssetResponse> ModelArtsClient::createAsset(CreateAssetRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/assets";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }
    if (request.xStorageTokenIsSet()) {
        localVarHeaderParams["X-Storage-Token"] = parameterToString(request.getXStorageToken());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateAsset());

    std::shared_ptr<CreateAssetResponse> localVarResult = std::make_shared<CreateAssetResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateAssetFileDownLoadPathResponse> ModelArtsClient::createAssetFileDownLoadPath(CreateAssetFileDownLoadPathRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/assets/{asset_id}/resources/file-path/sign";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["asset_id"] = parameterToString(request.getAssetId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateAssetFileDownLoadPath());

    std::shared_ptr<CreateAssetFileDownLoadPathResponse> localVarResult = std::make_shared<CreateAssetFileDownLoadPathResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateAuthGrantResponse> ModelArtsClient::createAuthGrant(CreateAuthGrantRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/auth/grant";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateAuthGrant());

    std::shared_ptr<CreateAuthGrantResponse> localVarResult = std::make_shared<CreateAuthGrantResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateAuthorizationResponse> ModelArtsClient::createAuthorization(CreateAuthorizationRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/authorizations";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateAuthorization());

    std::shared_ptr<CreateAuthorizationResponse> localVarResult = std::make_shared<CreateAuthorizationResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateDevServerResponse> ModelArtsClient::createDevServer(CreateDevServerRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateDevServer());

    std::shared_ptr<CreateDevServerResponse> localVarResult = std::make_shared<CreateDevServerResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateDevServerJobResponse> ModelArtsClient::createDevServerJob(CreateDevServerJobRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/jobs";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateDevServerJob());

    std::shared_ptr<CreateDevServerJobResponse> localVarResult = std::make_shared<CreateDevServerJobResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateHyperClusterResponse> ModelArtsClient::createHyperCluster(CreateHyperClusterRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/hyper-clusters";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateHyperCluster());

    std::shared_ptr<CreateHyperClusterResponse> localVarResult = std::make_shared<CreateHyperClusterResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateHyperinstanceGroupResponse> ModelArtsClient::createHyperinstanceGroup(CreateHyperinstanceGroupRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/hyperinstance/groups";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateHyperinstanceGroup());

    std::shared_ptr<CreateHyperinstanceGroupResponse> localVarResult = std::make_shared<CreateHyperinstanceGroupResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateHyperinstanceTagsResponse> ModelArtsClient::createHyperinstanceTags(CreateHyperinstanceTagsRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/hyperinstance/{id}/tags/create";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateHyperinstanceTags());

    std::shared_ptr<CreateHyperinstanceTagsResponse> localVarResult = std::make_shared<CreateHyperinstanceTagsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateInferApiKeyResponse> ModelArtsClient::createInferApiKey(CreateInferApiKeyRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/api-keys";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateInferApiKey());

    std::shared_ptr<CreateInferApiKeyResponse> localVarResult = std::make_shared<CreateInferApiKeyResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateInferDeploymentResponse> ModelArtsClient::createInferDeployment(CreateInferDeploymentRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/deployments";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateInferDeployment());

    std::shared_ptr<CreateInferDeploymentResponse> localVarResult = std::make_shared<CreateInferDeploymentResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateInferIntranetConnectionResponse> ModelArtsClient::createInferIntranetConnection(CreateInferIntranetConnectionRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/intranet-connection";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateInferIntranetConnection());

    std::shared_ptr<CreateInferIntranetConnectionResponse> localVarResult = std::make_shared<CreateInferIntranetConnectionResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateInferServiceResponse> ModelArtsClient::createInferService(CreateInferServiceRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }
    if (request.xAuthTokenProviderIsSet()) {
        localVarHeaderParams["X-Auth-Token-Provider"] = parameterToString(request.getXAuthTokenProvider());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateInferService());

    std::shared_ptr<CreateInferServiceResponse> localVarResult = std::make_shared<CreateInferServiceResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateInferServiceTagResponse> ModelArtsClient::createInferServiceTag(CreateInferServiceTagRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/modelarts-service-v2/{resource_id}/tags/create";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["resource_id"] = parameterToString(request.getResourceId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }
    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateInferServiceTag());

    std::shared_ptr<CreateInferServiceTagResponse> localVarResult = std::make_shared<CreateInferServiceTagResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<CreateInferTempApiKeyResponse> ModelArtsClient::createInferTempApiKey(CreateInferTempApiKeyRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/api-keys/temp";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateInferTempApiKey());

    std::shared_ptr<CreateInferTempApiKeyResponse> localVarResult = std::make_shared<CreateInferTempApiKeyResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateModelArtsAgencyResponse> ModelArtsClient::createModelArtsAgency(CreateModelArtsAgencyRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/agency";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateModelArtsAgency());

    std::shared_ptr<CreateModelArtsAgencyResponse> localVarResult = std::make_shared<CreateModelArtsAgencyResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateNetworkResponse> ModelArtsClient::createNetwork(CreateNetworkRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/networks";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateNetwork());

    std::shared_ptr<CreateNetworkResponse> localVarResult = std::make_shared<CreateNetworkResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateNodePoolResponse> ModelArtsClient::createNodePool(CreateNodePoolRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/nodepools";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateNodePool());

    std::shared_ptr<CreateNodePoolResponse> localVarResult = std::make_shared<CreateNodePoolResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateOrderIdResponse> ModelArtsClient::createOrderId(CreateOrderIdRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{name}/orderid";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["name"] = parameterToString(request.getName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.actionTypeIsSet()) {
        localVarQueryParams["actionType"] = parameterToString(request.getActionType());
    }
    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspaceId"] = parameterToString(request.getWorkspaceId());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateOrderId());

    std::shared_ptr<CreateOrderIdResponse> localVarResult = std::make_shared<CreateOrderIdResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreatePoolResponse> ModelArtsClient::createPool(CreatePoolRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.xModelArtsUserIDIsSet()) {
        localVarHeaderParams["X-ModelArts-User-ID"] = parameterToString(request.getXModelArtsUserID());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreatePool());

    std::shared_ptr<CreatePoolResponse> localVarResult = std::make_shared<CreatePoolResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreatePoolPluginResponse> ModelArtsClient::createPoolPlugin(CreatePoolPluginRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/plugins";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreatePoolPlugin());

    std::shared_ptr<CreatePoolPluginResponse> localVarResult = std::make_shared<CreatePoolPluginResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateRoceNetworkResponse> ModelArtsClient::createRoceNetwork(CreateRoceNetworkRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/networks";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateRoceNetwork());

    std::shared_ptr<CreateRoceNetworkResponse> localVarResult = std::make_shared<CreateRoceNetworkResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateSaveImageJobResponse> ModelArtsClient::createSaveImageJob(CreateSaveImageJobRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-jobs/{training_job_id}/tasks/{task_id}/save-image-job";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["training_job_id"] = parameterToString(request.getTrainingJobId());
    localVarPathParams["task_id"] = parameterToString(request.getTaskId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateSaveImageJob());

    std::shared_ptr<CreateSaveImageJobResponse> localVarResult = std::make_shared<CreateSaveImageJobResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateTrainJobTagsResponse> ModelArtsClient::createTrainJobTags(CreateTrainJobTagsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/modelarts-training-job/{training_job_id}/tags/create";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["training_job_id"] = parameterToString(request.getTrainingJobId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateTrainJobTags());

    std::shared_ptr<CreateTrainJobTagsResponse> localVarResult = std::make_shared<CreateTrainJobTagsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateTrainingExperimentResponse> ModelArtsClient::createTrainingExperiment(CreateTrainingExperimentRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-experiments";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateTrainingExperiment());

    std::shared_ptr<CreateTrainingExperimentResponse> localVarResult = std::make_shared<CreateTrainingExperimentResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateTrainingJobResponse> ModelArtsClient::createTrainingJob(CreateTrainingJobRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-jobs";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateTrainingJob());

    std::shared_ptr<CreateTrainingJobResponse> localVarResult = std::make_shared<CreateTrainingJobResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateWorkspaceResponse> ModelArtsClient::createWorkspace(CreateWorkspaceRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/workspaces";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateWorkspace());

    std::shared_ptr<CreateWorkspaceResponse> localVarResult = std::make_shared<CreateWorkspaceResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<DeleteAlgorithmResponse> ModelArtsClient::deleteAlgorithm(DeleteAlgorithmRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/algorithms/{algorithm_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["algorithm_id"] = parameterToString(request.getAlgorithmId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteAlgorithm());

    std::shared_ptr<DeleteAlgorithmResponse> localVarResult = std::make_shared<DeleteAlgorithmResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<DeleteAssetResponse> ModelArtsClient::deleteAsset(DeleteAssetRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/assets/{asset_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["asset_id"] = parameterToString(request.getAssetId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }
    if (request.forceDeleteIsSet()) {
        localVarQueryParams["force_delete"] = parameterToString(request.isForceDelete());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteAsset());

    std::shared_ptr<DeleteAssetResponse> localVarResult = std::make_shared<DeleteAssetResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<DeleteAuthorizationsResponse> ModelArtsClient::deleteAuthorizations(DeleteAuthorizationsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/authorizations";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.userIdIsSet()) {
        localVarQueryParams["user_id"] = parameterToString(request.getUserId());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteAuthorizations());

    std::shared_ptr<DeleteAuthorizationsResponse> localVarResult = std::make_shared<DeleteAuthorizationsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<DeleteDevServerResponse> ModelArtsClient::deleteDevServer(DeleteDevServerRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/{id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteDevServer());

    std::shared_ptr<DeleteDevServerResponse> localVarResult = std::make_shared<DeleteDevServerResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<DeleteDevServerJobsResponse> ModelArtsClient::deleteDevServerJobs(DeleteDevServerJobsRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/jobs";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteDevServerJobs());

    std::shared_ptr<DeleteDevServerJobsResponse> localVarResult = std::make_shared<DeleteDevServerJobsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<DeleteHyperClusterResponse> ModelArtsClient::deleteHyperCluster(DeleteHyperClusterRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/hyper-clusters/{id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.typeIsSet()) {
        localVarQueryParams["type"] = parameterToString(request.getType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteHyperCluster());

    std::shared_ptr<DeleteHyperClusterResponse> localVarResult = std::make_shared<DeleteHyperClusterResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<DeleteHyperinstanceResponse> ModelArtsClient::deleteHyperinstance(DeleteHyperinstanceRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/hyperinstance/{id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteHyperinstance());

    std::shared_ptr<DeleteHyperinstanceResponse> localVarResult = std::make_shared<DeleteHyperinstanceResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<DeleteHyperinstanceGroupResponse> ModelArtsClient::deleteHyperinstanceGroup(DeleteHyperinstanceGroupRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/hyperinstance/groups/{id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteHyperinstanceGroup());

    std::shared_ptr<DeleteHyperinstanceGroupResponse> localVarResult = std::make_shared<DeleteHyperinstanceGroupResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<DeleteHyperinstanceTagsResponse> ModelArtsClient::deleteHyperinstanceTags(DeleteHyperinstanceTagsRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/hyperinstance/{id}/tags/delete";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteHyperinstanceTags());

    std::shared_ptr<DeleteHyperinstanceTagsResponse> localVarResult = std::make_shared<DeleteHyperinstanceTagsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<DeleteImageResponse> ModelArtsClient::deleteImage(DeleteImageRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/images/{id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteImage());

    std::shared_ptr<DeleteImageResponse> localVarResult = std::make_shared<DeleteImageResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<DeleteImageGroupResponse> ModelArtsClient::deleteImageGroup(DeleteImageGroupRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/images/group/{id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteImageGroup());

    std::shared_ptr<DeleteImageGroupResponse> localVarResult = std::make_shared<DeleteImageGroupResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<DeleteInferApiKeyResponse> ModelArtsClient::deleteInferApiKey(DeleteInferApiKeyRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/api-keys/{key_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["key_id"] = parameterToString(request.getKeyId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteInferApiKey());

    std::shared_ptr<DeleteInferApiKeyResponse> localVarResult = std::make_shared<DeleteInferApiKeyResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<DeleteInferDeploymentResponse> ModelArtsClient::deleteInferDeployment(DeleteInferDeploymentRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/deployments/{deployment_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());
    localVarPathParams["deployment_id"] = parameterToString(request.getDeploymentId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteInferDeployment());

    std::shared_ptr<DeleteInferDeploymentResponse> localVarResult = std::make_shared<DeleteInferDeploymentResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<DeleteInferDeploymentInstanceResponse> ModelArtsClient::deleteInferDeploymentInstance(DeleteInferDeploymentInstanceRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{id}/deployments/{deployment_name}/instances/{name}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());
    localVarPathParams["deployment_name"] = parameterToString(request.getDeploymentName());
    localVarPathParams["name"] = parameterToString(request.getName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.forceIsSet()) {
        localVarQueryParams["force"] = parameterToString(request.isForce());
    }
    if (request.operationIsSet()) {
        localVarQueryParams["operation"] = parameterToString(request.getOperation());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteInferDeploymentInstance());

    std::shared_ptr<DeleteInferDeploymentInstanceResponse> localVarResult = std::make_shared<DeleteInferDeploymentInstanceResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<DeleteInferDeploymentPodResponse> ModelArtsClient::deleteInferDeploymentPod(DeleteInferDeploymentPodRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/deployments/{deployment_name}/instances/{instance_name}/pods/{name}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());
    localVarPathParams["deployment_name"] = parameterToString(request.getDeploymentName());
    localVarPathParams["instance_name"] = parameterToString(request.getInstanceName());
    localVarPathParams["name"] = parameterToString(request.getName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.forceIsSet()) {
        localVarQueryParams["force"] = parameterToString(request.isForce());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteInferDeploymentPod());

    std::shared_ptr<DeleteInferDeploymentPodResponse> localVarResult = std::make_shared<DeleteInferDeploymentPodResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<DeleteInferDeploymentVersionResponse> ModelArtsClient::deleteInferDeploymentVersion(DeleteInferDeploymentVersionRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/deployments/{deployment_id}/versions/{version}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());
    localVarPathParams["version"] = parameterToString(request.getVersion());
    localVarPathParams["deployment_id"] = parameterToString(request.getDeploymentId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteInferDeploymentVersion());

    std::shared_ptr<DeleteInferDeploymentVersionResponse> localVarResult = std::make_shared<DeleteInferDeploymentVersionResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<DeleteInferServiceTagResponse> ModelArtsClient::deleteInferServiceTag(DeleteInferServiceTagRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/modelarts-service-v2/{resource_id}/tags/delete";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["resource_id"] = parameterToString(request.getResourceId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }
    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteInferServiceTag());

    std::shared_ptr<DeleteInferServiceTagResponse> localVarResult = std::make_shared<DeleteInferServiceTagResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<DeleteNetworkResponse> ModelArtsClient::deleteNetwork(DeleteNetworkRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/networks/{network_name}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["network_name"] = parameterToString(request.getNetworkName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteNetwork());

    std::shared_ptr<DeleteNetworkResponse> localVarResult = std::make_shared<DeleteNetworkResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<DeleteNodePoolResponse> ModelArtsClient::deleteNodePool(DeleteNodePoolRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/nodepools/{nodepool_name}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());
    localVarPathParams["nodepool_name"] = parameterToString(request.getNodepoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteNodePool());

    std::shared_ptr<DeleteNodePoolResponse> localVarResult = std::make_shared<DeleteNodePoolResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<DeletePluginResponse> ModelArtsClient::deletePlugin(DeletePluginRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/plugins/{template_name}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());
    localVarPathParams["template_name"] = parameterToString(request.getTemplateName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeletePlugin());

    std::shared_ptr<DeletePluginResponse> localVarResult = std::make_shared<DeletePluginResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<DeletePoolResponse> ModelArtsClient::deletePool(DeletePoolRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.xModelArtsUserIDIsSet()) {
        localVarHeaderParams["X-ModelArts-User-ID"] = parameterToString(request.getXModelArtsUserID());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeletePool());

    std::shared_ptr<DeletePoolResponse> localVarResult = std::make_shared<DeletePoolResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<DeleteTrainJobTagsResponse> ModelArtsClient::deleteTrainJobTags(DeleteTrainJobTagsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/modelarts-training-job/{training_job_id}/tags/delete";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["training_job_id"] = parameterToString(request.getTrainingJobId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteTrainJobTags());

    std::shared_ptr<DeleteTrainJobTagsResponse> localVarResult = std::make_shared<DeleteTrainJobTagsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<DeleteTrainingExperimentResponse> ModelArtsClient::deleteTrainingExperiment(DeleteTrainingExperimentRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-experiments/{experiment_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["experiment_id"] = parameterToString(request.getExperimentId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteTrainingExperiment());

    std::shared_ptr<DeleteTrainingExperimentResponse> localVarResult = std::make_shared<DeleteTrainingExperimentResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<DeleteTrainingJobResponse> ModelArtsClient::deleteTrainingJob(DeleteTrainingJobRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-jobs/{training_job_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["training_job_id"] = parameterToString(request.getTrainingJobId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteTrainingJob());

    std::shared_ptr<DeleteTrainingJobResponse> localVarResult = std::make_shared<DeleteTrainingJobResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<DeleteWorkspaceResponse> ModelArtsClient::deleteWorkspace(DeleteWorkspaceRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/workspaces/{workspace_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["workspace_id"] = parameterToString(request.getWorkspaceId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteWorkspace());

    std::shared_ptr<DeleteWorkspaceResponse> localVarResult = std::make_shared<DeleteWorkspaceResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<DetachDevServerPortResponse> ModelArtsClient::detachDevServerPort(DetachDevServerPortRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/{id}/detach-ports/{port_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());
    localVarPathParams["port_id"] = parameterToString(request.getPortId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDetachDevServerPort());

    std::shared_ptr<DetachDevServerPortResponse> localVarResult = std::make_shared<DetachDevServerPortResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<DetachDevServerVolumeResponse> ModelArtsClient::detachDevServerVolume(DetachDevServerVolumeRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/{id}/detachvolume/{volume_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());
    localVarPathParams["volume_id"] = parameterToString(request.getVolumeId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDetachDevServerVolume());

    std::shared_ptr<DetachDevServerVolumeResponse> localVarResult = std::make_shared<DetachDevServerVolumeResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<DetachDynamicStorageResponse> ModelArtsClient::detachDynamicStorage(DetachDynamicStorageRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/notebooks/{instance_id}/storage/{storage_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["instance_id"] = parameterToString(request.getInstanceId());
    localVarPathParams["storage_id"] = parameterToString(request.getStorageId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDetachDynamicStorage());

    std::shared_ptr<DetachDynamicStorageResponse> localVarResult = std::make_shared<DetachDynamicStorageResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<GetAuthorizationsResponse> ModelArtsClient::getAuthorizations(GetAuthorizationsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/authorizations";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.sortByIsSet()) {
        localVarQueryParams["sort_by"] = parameterToString(request.getSortBy());
    }
    if (request.orderIsSet()) {
        localVarQueryParams["order"] = parameterToString(request.getOrder());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForGetAuthorizations());

    std::shared_ptr<GetAuthorizationsResponse> localVarResult = std::make_shared<GetAuthorizationsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<GetDevServerImageResponse> ModelArtsClient::getDevServerImage(GetDevServerImageRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/images/{id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForGetDevServerImage());

    std::shared_ptr<GetDevServerImageResponse> localVarResult = std::make_shared<GetDevServerImageResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<GetDevServerJobResponse> ModelArtsClient::getDevServerJob(GetDevServerJobRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/jobs/{id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForGetDevServerJob());

    std::shared_ptr<GetDevServerJobResponse> localVarResult = std::make_shared<GetDevServerJobResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<GetDevServerJobServiceResponse> ModelArtsClient::getDevServerJobService(GetDevServerJobServiceRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/jobs/services/{id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForGetDevServerJobService());

    std::shared_ptr<GetDevServerJobServiceResponse> localVarResult = std::make_shared<GetDevServerJobServiceResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<GetDevServerJobTemplateResponse> ModelArtsClient::getDevServerJobTemplate(GetDevServerJobTemplateRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/jobs/templates/{id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForGetDevServerJobTemplate());

    std::shared_ptr<GetDevServerJobTemplateResponse> localVarResult = std::make_shared<GetDevServerJobTemplateResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<GetDevServerOperationResponse> ModelArtsClient::getDevServerOperation(GetDevServerOperationRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/{id}/operation/{operation_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());
    localVarPathParams["operation_id"] = parameterToString(request.getOperationId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForGetDevServerOperation());

    std::shared_ptr<GetDevServerOperationResponse> localVarResult = std::make_shared<GetDevServerOperationResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<GetHyperClusterResponse> ModelArtsClient::getHyperCluster(GetHyperClusterRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/hyper-clusters/{id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.typeIsSet()) {
        localVarQueryParams["type"] = parameterToString(request.getType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForGetHyperCluster());

    std::shared_ptr<GetHyperClusterResponse> localVarResult = std::make_shared<GetHyperClusterResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<GetHyperinstanceResponse> ModelArtsClient::getHyperinstance(GetHyperinstanceRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/hyperinstance/{id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForGetHyperinstance());

    std::shared_ptr<GetHyperinstanceResponse> localVarResult = std::make_shared<GetHyperinstanceResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<GetHyperinstanceGroupResponse> ModelArtsClient::getHyperinstanceGroup(GetHyperinstanceGroupRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/hyperinstance/groups/{id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForGetHyperinstanceGroup());

    std::shared_ptr<GetHyperinstanceGroupResponse> localVarResult = std::make_shared<GetHyperinstanceGroupResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<GetHyperinstanceOperationResponse> ModelArtsClient::getHyperinstanceOperation(GetHyperinstanceOperationRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/hyperinstance/{id}/operation/{operation_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());
    localVarPathParams["operation_id"] = parameterToString(request.getOperationId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForGetHyperinstanceOperation());

    std::shared_ptr<GetHyperinstanceOperationResponse> localVarResult = std::make_shared<GetHyperinstanceOperationResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<GetScaleEvaluationsDevServerResponse> ModelArtsClient::getScaleEvaluationsDevServer(GetScaleEvaluationsDevServerRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/hyperinstance/{id}/scale-evaluations";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForGetScaleEvaluationsDevServer());

    std::shared_ptr<GetScaleEvaluationsDevServerResponse> localVarResult = std::make_shared<GetScaleEvaluationsDevServerResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<GetTopologiesResponse> ModelArtsClient::getTopologies(GetTopologiesRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/instance-physical-topologies";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.idIsSet()) {
        localVarQueryParams["id"] = parameterToString(request.getId());
    }
    if (request.resourceIdIsSet()) {
        localVarQueryParams["resource_id"] = parameterToString(request.getResourceId());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForGetTopologies());

    std::shared_ptr<GetTopologiesResponse> localVarResult = std::make_shared<GetTopologiesResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListAlgorithmsResponse> ModelArtsClient::listAlgorithms(ListAlgorithmsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/algorithms";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.sortByIsSet()) {
        localVarQueryParams["sort_by"] = parameterToString(request.getSortBy());
    }
    if (request.orderIsSet()) {
        localVarQueryParams["order"] = parameterToString(request.getOrder());
    }
    if (request.groupByIsSet()) {
        localVarQueryParams["group_by"] = parameterToString(request.getGroupBy());
    }
    if (request.searchesIsSet()) {
        localVarQueryParams["searches"] = parameterToString(request.getSearches());
    }
    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListAlgorithms());

    std::shared_ptr<ListAlgorithmsResponse> localVarResult = std::make_shared<ListAlgorithmsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListAllDevServersResponse> ModelArtsClient::listAllDevServers(ListAllDevServersRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/all";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListAllDevServers());

    std::shared_ptr<ListAllDevServersResponse> localVarResult = std::make_shared<ListAllDevServersResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListAllHyperinstancesResponse> ModelArtsClient::listAllHyperinstances(ListAllHyperinstancesRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/hyperinstance/all";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListAllHyperinstances());

    std::shared_ptr<ListAllHyperinstancesResponse> localVarResult = std::make_shared<ListAllHyperinstancesResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListAssetResponse> ModelArtsClient::listAsset(ListAssetRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/assets";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.sortDirIsSet()) {
        localVarQueryParams["sort_dir"] = parameterToString(request.getSortDir());
    }
    if (request.sortKeyIsSet()) {
        localVarQueryParams["sort_key"] = parameterToString(request.getSortKey());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }
    if (request.assetNameIsSet()) {
        localVarQueryParams["asset_name"] = parameterToString(request.getAssetName());
    }
    if (request.assetTypeIsSet()) {
        localVarQueryParams["asset_type"] = parameterToString(request.getAssetType());
    }
    if (request.assetSourceIsSet()) {
        localVarQueryParams["asset_source"] = parameterToString(request.getAssetSource());
    }
    if (request.assetSourceTypeIsSet()) {
        localVarQueryParams["asset_source_type"] = parameterToString(request.getAssetSourceType());
    }
    if (request.assetCodeIsSet()) {
        localVarQueryParams["asset_code"] = parameterToString(request.getAssetCode());
    }
    if (request.assetVersionIsSet()) {
        localVarQueryParams["asset_version"] = parameterToString(request.getAssetVersion());
    }
    if (request.assetGroupIdIsSet()) {
        localVarQueryParams["asset_group_id"] = parameterToString(request.getAssetGroupId());
    }
    if (request.filterAllVersionIsSet()) {
        localVarQueryParams["filter_all_version"] = parameterToString(request.isFilterAllVersion());
    }
    if (request.supportActionsIsSet()) {
        localVarQueryParams["support_actions"] = parameterToString(request.getSupportActions());
    }
    if (request.tagIsSet()) {
        localVarQueryParams["tag"] = parameterToString(request.getTag());
    }
    if (request.isMineIsSet()) {
        localVarQueryParams["is_mine"] = parameterToString(request.isIsMine());
    }
    if (request.withActionsIsSet()) {
        localVarQueryParams["with_actions"] = parameterToString(request.isWithActions());
    }
    if (request.assetSeriesIsSet()) {
        localVarQueryParams["asset_series"] = parameterToString(request.getAssetSeries());
    }
    if (request.assetCapabilitiesIsSet()) {
        localVarQueryParams["asset_capabilities"] = parameterToString(request.getAssetCapabilities());
    }
    if (request.assetScenesIsSet()) {
        localVarQueryParams["asset_scenes"] = parameterToString(request.getAssetScenes());
    }
    if (request.rootAssetIdIsSet()) {
        localVarQueryParams["root_asset_id"] = parameterToString(request.getRootAssetId());
    }
    if (request.parentAssetIdIsSet()) {
        localVarQueryParams["parent_asset_id"] = parameterToString(request.getParentAssetId());
    }
    if (request.isDeletedIsSet()) {
        localVarQueryParams["is_deleted"] = parameterToString(request.isIsDeleted());
    }
    if (request.assetIdsIsSet()) {
        localVarQueryParams["asset_ids"] = parameterToString(request.getAssetIds());
    }
    if (request.tagModeIsSet()) {
        localVarQueryParams["tag_mode"] = parameterToString(request.getTagMode());
    }
    if (request.datasetUsageIsSet()) {
        localVarQueryParams["dataset_usage"] = parameterToString(request.getDatasetUsage());
    }
    if (request.statusIsSet()) {
        localVarQueryParams["status"] = parameterToString(request.getStatus());
    }
    if (request.datasetFileFormatsIsSet()) {
        localVarQueryParams["dataset_file_formats"] = parameterToString(request.getDatasetFileFormats());
    }
    if (request.datasetTypeIsSet()) {
        localVarQueryParams["dataset_type"] = parameterToString(request.getDatasetType());
    }
    if (request.datasetSubTypeIsSet()) {
        localVarQueryParams["dataset_sub_type"] = parameterToString(request.getDatasetSubType());
    }
    if (request.datasetSchemaFormatIsSet()) {
        localVarQueryParams["dataset_schema_format"] = parameterToString(request.getDatasetSchemaFormat());
    }
    if (request.creatorIsSet()) {
        localVarQueryParams["creator"] = parameterToString(request.getCreator());
    }
    if (request.dataSourceIdIsSet()) {
        localVarQueryParams["data_source_id"] = parameterToString(request.getDataSourceId());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListAsset());

    std::shared_ptr<ListAssetResponse> localVarResult = std::make_shared<ListAssetResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListAssetFileResponse> ModelArtsClient::listAssetFile(ListAssetFileRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/assets/{asset_id}/resources/file-path";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["asset_id"] = parameterToString(request.getAssetId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }
    if (request.prefixIsSet()) {
        localVarQueryParams["prefix"] = parameterToString(request.getPrefix());
    }
    if (request.maxKeysIsSet()) {
        localVarQueryParams["max_keys"] = parameterToString(request.getMaxKeys());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListAssetFile());

    std::shared_ptr<ListAssetFileResponse> localVarResult = std::make_shared<ListAssetFileResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListAssetOperationRecordsResponse> ModelArtsClient::listAssetOperationRecords(ListAssetOperationRecordsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/assets/operation-records";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.sortDirIsSet()) {
        localVarQueryParams["sort_dir"] = parameterToString(request.getSortDir());
    }
    if (request.sortKeyIsSet()) {
        localVarQueryParams["sort_key"] = parameterToString(request.getSortKey());
    }
    if (request.recordIdIsSet()) {
        localVarQueryParams["record_id"] = parameterToString(request.getRecordId());
    }
    if (request.jobTypeIsSet()) {
        localVarQueryParams["job_type"] = parameterToString(request.getJobType());
    }
    if (request.jobIdIsSet()) {
        localVarQueryParams["job_id"] = parameterToString(request.getJobId());
    }
    if (request.jobNameIsSet()) {
        localVarQueryParams["job_name"] = parameterToString(request.getJobName());
    }
    if (request.jobStatusIsSet()) {
        localVarQueryParams["job_status"] = parameterToString(request.getJobStatus());
    }
    if (request.userIdIsSet()) {
        localVarQueryParams["user_id"] = parameterToString(request.getUserId());
    }
    if (request.userNameIsSet()) {
        localVarQueryParams["user_name"] = parameterToString(request.getUserName());
    }
    if (request.assetIdIsSet()) {
        localVarQueryParams["asset_id"] = parameterToString(request.getAssetId());
    }
    if (request.assetCodeIsSet()) {
        localVarQueryParams["asset_code"] = parameterToString(request.getAssetCode());
    }
    if (request.isDeletedIsSet()) {
        localVarQueryParams["is_deleted"] = parameterToString(request.isIsDeleted());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListAssetOperationRecords());

    std::shared_ptr<ListAssetOperationRecordsResponse> localVarResult = std::make_shared<ListAssetOperationRecordsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListDevServerFlavorsResponse> ModelArtsClient::listDevServerFlavors(ListDevServerFlavorsRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/flavors";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.serverTypeIsSet()) {
        localVarQueryParams["server_type"] = parameterToString(request.getServerType());
    }
    if (request.archIsSet()) {
        localVarQueryParams["arch"] = parameterToString(request.getArch());
    }
    if (request.chargingModeIsSet()) {
        localVarQueryParams["charging_mode"] = parameterToString(request.getChargingMode());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListDevServerFlavors());

    std::shared_ptr<ListDevServerFlavorsResponse> localVarResult = std::make_shared<ListDevServerFlavorsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListDevServerImagesResponse> ModelArtsClient::listDevServerImages(ListDevServerImagesRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/images";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.serverTypeIsSet()) {
        localVarQueryParams["server_type"] = parameterToString(request.getServerType());
    }
    if (request.flavorNameIsSet()) {
        localVarQueryParams["flavor_name"] = parameterToString(request.getFlavorName());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListDevServerImages());

    std::shared_ptr<ListDevServerImagesResponse> localVarResult = std::make_shared<ListDevServerImagesResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListDevServerJobTemplatesResponse> ModelArtsClient::listDevServerJobTemplates(ListDevServerJobTemplatesRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/jobs/templates";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.idIsSet()) {
        localVarQueryParams["id"] = parameterToString(request.getId());
    }
    if (request.nameIsSet()) {
        localVarQueryParams["name"] = parameterToString(request.getName());
    }
    if (request.typeIsSet()) {
        localVarQueryParams["type"] = parameterToString(request.getType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListDevServerJobTemplates());

    std::shared_ptr<ListDevServerJobTemplatesResponse> localVarResult = std::make_shared<ListDevServerJobTemplatesResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListDevServerJobsResponse> ModelArtsClient::listDevServerJobs(ListDevServerJobsRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/jobs";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.idIsSet()) {
        localVarQueryParams["id"] = parameterToString(request.getId());
    }
    if (request.nameIsSet()) {
        localVarQueryParams["name"] = parameterToString(request.getName());
    }
    if (request.typeIsSet()) {
        localVarQueryParams["type"] = parameterToString(request.getType());
    }
    if (request.statusIsSet()) {
        localVarQueryParams["status"] = parameterToString(request.getStatus());
    }
    if (request.visibleIsSet()) {
        localVarQueryParams["visible"] = parameterToString(request.isVisible());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListDevServerJobs());

    std::shared_ptr<ListDevServerJobsResponse> localVarResult = std::make_shared<ListDevServerJobsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListDevServerPublicIPResponse> ModelArtsClient::listDevServerPublicIP(ListDevServerPublicIPRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/{id}/publicips";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListDevServerPublicIP());

    std::shared_ptr<ListDevServerPublicIPResponse> localVarResult = std::make_shared<ListDevServerPublicIPResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListDevServersResponse> ModelArtsClient::listDevServers(ListDevServersRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.ownerIsSet()) {
        localVarQueryParams["owner"] = parameterToString(request.getOwner());
    }
    if (request.sortDirIsSet()) {
        localVarQueryParams["sort_dir"] = parameterToString(request.getSortDir());
    }
    if (request.sortKeyIsSet()) {
        localVarQueryParams["sort_key"] = parameterToString(request.getSortKey());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListDevServers());

    std::shared_ptr<ListDevServersResponse> localVarResult = std::make_shared<ListDevServersResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListDynamicStoragesResponse> ModelArtsClient::listDynamicStorages(ListDynamicStoragesRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/notebooks/{instance_id}/storage";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["instance_id"] = parameterToString(request.getInstanceId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListDynamicStorages());

    std::shared_ptr<ListDynamicStoragesResponse> localVarResult = std::make_shared<ListDynamicStoragesResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListEventCategoriesResponse> ModelArtsClient::listEventCategories(ListEventCategoriesRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-event-categories";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.flavorTypeIsSet()) {
        localVarQueryParams["flavor_type"] = parameterToString(request.getFlavorType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListEventCategories());

    std::shared_ptr<ListEventCategoriesResponse> localVarResult = std::make_shared<ListEventCategoriesResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListEventsResponse> ModelArtsClient::listEvents(ListEventsRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/events";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.resourceIsSet()) {
        localVarQueryParams["resource"] = parameterToString(request.getResource());
    }
    if (request.nameIsSet()) {
        localVarQueryParams["name"] = parameterToString(request.getName());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.continueIsSet()) {
        localVarQueryParams["continue"] = parameterToString(request.getContinue());
    }
    if (request.sinceIsSet()) {
        localVarQueryParams["since"] = parameterToString(request.getSince());
    }
    if (request.untilIsSet()) {
        localVarQueryParams["until"] = parameterToString(request.getUntil());
    }
    if (request.typeIsSet()) {
        localVarQueryParams["type"] = parameterToString(request.getType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListEvents());

    std::shared_ptr<ListEventsResponse> localVarResult = std::make_shared<ListEventsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListFtArtifactsResponse> ModelArtsClient::listFtArtifacts(ListFtArtifactsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-jobs/{training_job_id}/ft-artifacts";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["training_job_id"] = parameterToString(request.getTrainingJobId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.stepsIsSet()) {
        localVarQueryParams["steps"] = parameterToString(request.getSteps());
    }
    if (request.epochIsSet()) {
        localVarQueryParams["epoch"] = parameterToString(request.getEpoch());
    }
    if (request.lossIsSet()) {
        localVarQueryParams["loss"] = parameterToString(request.getLoss());
    }
    if (request.statusIsSet()) {
        localVarQueryParams["status"] = parameterToString(request.getStatus());
    }
    if (request.orderByCreateTimeAscIsSet()) {
        localVarQueryParams["order_by_create_time_asc"] = parameterToString(request.isOrderByCreateTimeAsc());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListFtArtifacts());

    std::shared_ptr<ListFtArtifactsResponse> localVarResult = std::make_shared<ListFtArtifactsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListHyperClusterResponse> ModelArtsClient::listHyperCluster(ListHyperClusterRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/hyper-clusters";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.typeIsSet()) {
        localVarQueryParams["type"] = parameterToString(request.getType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListHyperCluster());

    std::shared_ptr<ListHyperClusterResponse> localVarResult = std::make_shared<ListHyperClusterResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListHyperinstanceClustersCapacityResponse> ModelArtsClient::listHyperinstanceClustersCapacity(ListHyperinstanceClustersCapacityRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/hyperinstance/cluster-capacity-evaluations";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListHyperinstanceClustersCapacity());

    std::shared_ptr<ListHyperinstanceClustersCapacityResponse> localVarResult = std::make_shared<ListHyperinstanceClustersCapacityResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<ListHyperinstanceGroupResponse> ModelArtsClient::listHyperinstanceGroup(ListHyperinstanceGroupRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/hyperinstance/groups";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.sortKeyIsSet()) {
        localVarQueryParams["sort_key"] = parameterToString(request.getSortKey());
    }
    if (request.sortDirIsSet()) {
        localVarQueryParams["sort_dir"] = parameterToString(request.getSortDir());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListHyperinstanceGroup());

    std::shared_ptr<ListHyperinstanceGroupResponse> localVarResult = std::make_shared<ListHyperinstanceGroupResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListHyperinstanceGroupsCapacityResponse> ModelArtsClient::listHyperinstanceGroupsCapacity(ListHyperinstanceGroupsCapacityRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/hyperinstance/group-capacity-evaluations";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListHyperinstanceGroupsCapacity());

    std::shared_ptr<ListHyperinstanceGroupsCapacityResponse> localVarResult = std::make_shared<ListHyperinstanceGroupsCapacityResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<ListHyperinstanceServersResponse> ModelArtsClient::listHyperinstanceServers(ListHyperinstanceServersRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/hyperinstance/{id}/servers";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.sortKeyIsSet()) {
        localVarQueryParams["sort_key"] = parameterToString(request.getSortKey());
    }
    if (request.sortDirIsSet()) {
        localVarQueryParams["sort_dir"] = parameterToString(request.getSortDir());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListHyperinstanceServers());

    std::shared_ptr<ListHyperinstanceServersResponse> localVarResult = std::make_shared<ListHyperinstanceServersResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListHyperinstancesResponse> ModelArtsClient::listHyperinstances(ListHyperinstancesRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/hyperinstance";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.sortDirIsSet()) {
        localVarQueryParams["sort_dir"] = parameterToString(request.getSortDir());
    }
    if (request.sortKeyIsSet()) {
        localVarQueryParams["sort_key"] = parameterToString(request.getSortKey());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListHyperinstances());

    std::shared_ptr<ListHyperinstancesResponse> localVarResult = std::make_shared<ListHyperinstancesResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListImageResponse> ModelArtsClient::listImage(ListImageRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/images";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.nameIsSet()) {
        localVarQueryParams["name"] = parameterToString(request.getName());
    }
    if (request.nameFuzzyMatchIsSet()) {
        localVarQueryParams["name_fuzzy_match"] = parameterToString(request.isNameFuzzyMatch());
    }
    if (request.namespaceIsSet()) {
        localVarQueryParams["namespace"] = parameterToString(request.getNamespace());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.serviceTypeIsSet()) {
        localVarQueryParams["service_type"] = parameterToString(request.getServiceType());
    }
    if (request.sortDirIsSet()) {
        localVarQueryParams["sort_dir"] = parameterToString(request.getSortDir());
    }
    if (request.sortKeyIsSet()) {
        localVarQueryParams["sort_key"] = parameterToString(request.getSortKey());
    }
    if (request.typeIsSet()) {
        localVarQueryParams["type"] = parameterToString(request.getType());
    }
    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }
    if (request.showNameIsSet()) {
        localVarQueryParams["show_name"] = parameterToString(request.getShowName());
    }
    if (request.showTagIsSet()) {
        localVarQueryParams["show_tag"] = parameterToString(request.getShowTag());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListImage());

    std::shared_ptr<ListImageResponse> localVarResult = std::make_shared<ListImageResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListImageGroupResponse> ModelArtsClient::listImageGroup(ListImageGroupRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/images/group";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.nameIsSet()) {
        localVarQueryParams["name"] = parameterToString(request.getName());
    }
    if (request.nameFuzzyMatchIsSet()) {
        localVarQueryParams["name_fuzzy_match"] = parameterToString(request.isNameFuzzyMatch());
    }
    if (request.namespaceIsSet()) {
        localVarQueryParams["namespace"] = parameterToString(request.getNamespace());
    }
    if (request.typeIsSet()) {
        localVarQueryParams["type"] = parameterToString(request.getType());
    }
    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.swrInstanceIdIsSet()) {
        localVarQueryParams["swr_instance_id"] = parameterToString(request.getSwrInstanceId());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListImageGroup());

    std::shared_ptr<ListImageGroupResponse> localVarResult = std::make_shared<ListImageGroupResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListInferApiKeysResponse> ModelArtsClient::listInferApiKeys(ListInferApiKeysRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/api-keys";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.scopeIsSet()) {
        localVarQueryParams["scope"] = parameterToString(request.getScope());
    }
    if (request.serviceIdIsSet()) {
        localVarQueryParams["service_id"] = parameterToString(request.getServiceId());
    }
    if (request.nameIsSet()) {
        localVarQueryParams["name"] = parameterToString(request.getName());
    }
    if (request.serviceNameIsSet()) {
        localVarQueryParams["service_name"] = parameterToString(request.getServiceName());
    }
    if (request.keyIdIsSet()) {
        localVarQueryParams["key_id"] = parameterToString(request.getKeyId());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }
    if (request.withUserScopeIsSet()) {
        localVarQueryParams["with_user_scope"] = parameterToString(request.isWithUserScope());
    }
    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListInferApiKeys());

    std::shared_ptr<ListInferApiKeysResponse> localVarResult = std::make_shared<ListInferApiKeysResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListInferClusterFlavorsResponse> ModelArtsClient::listInferClusterFlavors(ListInferClusterFlavorsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/flavors";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.flavorTypeIsSet()) {
        localVarQueryParams["flavor_type"] = parameterToString(request.getFlavorType());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListInferClusterFlavors());

    std::shared_ptr<ListInferClusterFlavorsResponse> localVarResult = std::make_shared<ListInferClusterFlavorsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListInferDeploymentInstancesResponse> ModelArtsClient::listInferDeploymentInstances(ListInferDeploymentInstancesRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/deployments/{deployment_id}/instances";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());
    localVarPathParams["deployment_id"] = parameterToString(request.getDeploymentId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.statusIsSet()) {
        localVarQueryParams["status"] = parameterToString(request.getStatus());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.instanceNameIsSet()) {
        localVarQueryParams["instance_name"] = parameterToString(request.getInstanceName());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListInferDeploymentInstances());

    std::shared_ptr<ListInferDeploymentInstancesResponse> localVarResult = std::make_shared<ListInferDeploymentInstancesResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListInferDeploymentPodEventsResponse> ModelArtsClient::listInferDeploymentPodEvents(ListInferDeploymentPodEventsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/deployments/{deployment_name}/instances/{instance_name}/pods/{name}/events";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());
    localVarPathParams["deployment_name"] = parameterToString(request.getDeploymentName());
    localVarPathParams["instance_name"] = parameterToString(request.getInstanceName());
    localVarPathParams["name"] = parameterToString(request.getName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.startTimeIsSet()) {
        localVarQueryParams["start_time"] = parameterToString(request.getStartTime());
    }
    if (request.endTimeIsSet()) {
        localVarQueryParams["end_time"] = parameterToString(request.getEndTime());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListInferDeploymentPodEvents());

    std::shared_ptr<ListInferDeploymentPodEventsResponse> localVarResult = std::make_shared<ListInferDeploymentPodEventsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListInferDeploymentPodsResponse> ModelArtsClient::listInferDeploymentPods(ListInferDeploymentPodsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/deployments/{deployment_id}/instances/{name}/pods";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());
    localVarPathParams["deployment_id"] = parameterToString(request.getDeploymentId());
    localVarPathParams["name"] = parameterToString(request.getName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.statusIsSet()) {
        localVarQueryParams["status"] = parameterToString(request.getStatus());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.podNameIsSet()) {
        localVarQueryParams["pod_name"] = parameterToString(request.getPodName());
    }
    if (request.podIdIsSet()) {
        localVarQueryParams["pod_id"] = parameterToString(request.getPodId());
    }
    if (request.podNodeIpIsSet()) {
        localVarQueryParams["pod_node_ip"] = parameterToString(request.getPodNodeIp());
    }
    if (request.podNodeNameIsSet()) {
        localVarQueryParams["pod_node_name"] = parameterToString(request.getPodNodeName());
    }
    if (request.podRoleNameIsSet()) {
        localVarQueryParams["pod_role_name"] = parameterToString(request.getPodRoleName());
    }
    if (request.podIpIsSet()) {
        localVarQueryParams["pod_ip"] = parameterToString(request.getPodIp());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListInferDeploymentPods());

    std::shared_ptr<ListInferDeploymentPodsResponse> localVarResult = std::make_shared<ListInferDeploymentPodsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListInferDeploymentVersionsResponse> ModelArtsClient::listInferDeploymentVersions(ListInferDeploymentVersionsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/deployments/{deployment_id}/versions";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());
    localVarPathParams["deployment_id"] = parameterToString(request.getDeploymentId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.sortKeyIsSet()) {
        localVarQueryParams["sort_key"] = parameterToString(request.getSortKey());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListInferDeploymentVersions());

    std::shared_ptr<ListInferDeploymentVersionsResponse> localVarResult = std::make_shared<ListInferDeploymentVersionsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListInferDeploymentsResponse> ModelArtsClient::listInferDeployments(ListInferDeploymentsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/deployments";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.sortKeyIsSet()) {
        localVarQueryParams["sort_key"] = parameterToString(request.getSortKey());
    }
    if (request.statusIsSet()) {
        localVarQueryParams["status"] = parameterToString(request.getStatus());
    }
    if (request.sortDirIsSet()) {
        localVarQueryParams["sort_dir"] = parameterToString(request.getSortDir());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.deleteAfterIsSet()) {
        localVarQueryParams["delete_after"] = parameterToString(request.getDeleteAfter());
    }
    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListInferDeployments());

    std::shared_ptr<ListInferDeploymentsResponse> localVarResult = std::make_shared<ListInferDeploymentsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListInferIntranetConnectionApplicationsResponse> ModelArtsClient::listInferIntranetConnectionApplications(ListInferIntranetConnectionApplicationsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/intranet-connection/requests";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.sceneIsSet()) {
        localVarQueryParams["scene"] = parameterToString(request.getScene());
    }
    if (request.statusIsSet()) {
        localVarQueryParams["status"] = parameterToString(request.getStatus());
    }
    if (request.idIsSet()) {
        localVarQueryParams["id"] = parameterToString(request.getId());
    }
    if (request.serviceIdIsSet()) {
        localVarQueryParams["service_id"] = parameterToString(request.getServiceId());
    }
    if (request.serviceNameIsSet()) {
        localVarQueryParams["service_name"] = parameterToString(request.getServiceName());
    }
    if (request.vpcIdIsSet()) {
        localVarQueryParams["vpc_id"] = parameterToString(request.getVpcId());
    }
    if (request.vpcNameIsSet()) {
        localVarQueryParams["vpc_name"] = parameterToString(request.getVpcName());
    }
    if (request.poolIdIsSet()) {
        localVarQueryParams["pool_id"] = parameterToString(request.getPoolId());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }
    if (request.sortDirIsSet()) {
        localVarQueryParams["sort_dir"] = parameterToString(request.getSortDir());
    }
    if (request.sortKeyIsSet()) {
        localVarQueryParams["sort_key"] = parameterToString(request.getSortKey());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListInferIntranetConnectionApplications());

    std::shared_ptr<ListInferIntranetConnectionApplicationsResponse> localVarResult = std::make_shared<ListInferIntranetConnectionApplicationsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListInferIntranetConnectionReviewsResponse> ModelArtsClient::listInferIntranetConnectionReviews(ListInferIntranetConnectionReviewsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/intranet-connection/reviews";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.sceneIsSet()) {
        localVarQueryParams["scene"] = parameterToString(request.getScene());
    }
    if (request.idIsSet()) {
        localVarQueryParams["id"] = parameterToString(request.getId());
    }
    if (request.applicantDomainIdIsSet()) {
        localVarQueryParams["applicant_domain_id"] = parameterToString(request.getApplicantDomainId());
    }
    if (request.serviceIdIsSet()) {
        localVarQueryParams["service_id"] = parameterToString(request.getServiceId());
    }
    if (request.applicantUserNameIsSet()) {
        localVarQueryParams["applicant_user_name"] = parameterToString(request.getApplicantUserName());
    }
    if (request.serviceNameIsSet()) {
        localVarQueryParams["service_name"] = parameterToString(request.getServiceName());
    }
    if (request.vpcNameIsSet()) {
        localVarQueryParams["vpc_name"] = parameterToString(request.getVpcName());
    }
    if (request.vpcIdIsSet()) {
        localVarQueryParams["vpc_id"] = parameterToString(request.getVpcId());
    }
    if (request.poolIdIsSet()) {
        localVarQueryParams["pool_id"] = parameterToString(request.getPoolId());
    }
    if (request.sortKeyIsSet()) {
        localVarQueryParams["sort_key"] = parameterToString(request.getSortKey());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.statusIsSet()) {
        localVarQueryParams["status"] = parameterToString(request.getStatus());
    }
    if (request.typeIsSet()) {
        localVarQueryParams["type"] = parameterToString(request.getType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListInferIntranetConnectionReviews());

    std::shared_ptr<ListInferIntranetConnectionReviewsResponse> localVarResult = std::make_shared<ListInferIntranetConnectionReviewsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListInferServiceEventsResponse> ModelArtsClient::listInferServiceEvents(ListInferServiceEventsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/events";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.eventTypeIsSet()) {
        localVarQueryParams["event_type"] = parameterToString(request.getEventType());
    }
    if (request.startTimeIsSet()) {
        localVarQueryParams["start_time"] = parameterToString(request.getStartTime());
    }
    if (request.endTimeIsSet()) {
        localVarQueryParams["end_time"] = parameterToString(request.getEndTime());
    }
    if (request.eventInfoKeyIsSet()) {
        localVarQueryParams["event_info_key"] = parameterToString(request.getEventInfoKey());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.sortKeyIsSet()) {
        localVarQueryParams["sort_key"] = parameterToString(request.getSortKey());
    }
    if (request.sortDirIsSet()) {
        localVarQueryParams["sort_dir"] = parameterToString(request.getSortDir());
    }
    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListInferServiceEvents());

    std::shared_ptr<ListInferServiceEventsResponse> localVarResult = std::make_shared<ListInferServiceEventsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListInferServiceTagsResponse> ModelArtsClient::listInferServiceTags(ListInferServiceTagsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/modelarts-service-v2/tags";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }
    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListInferServiceTags());

    std::shared_ptr<ListInferServiceTagsResponse> localVarResult = std::make_shared<ListInferServiceTagsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListInferServicesResponse> ModelArtsClient::listInferServices(ListInferServicesRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.idIsSet()) {
        localVarQueryParams["id"] = parameterToString(request.getId());
    }
    if (request.poolIdIsSet()) {
        localVarQueryParams["pool_id"] = parameterToString(request.getPoolId());
    }
    if (request.poolNameIsSet()) {
        localVarQueryParams["pool_name"] = parameterToString(request.getPoolName());
    }
    if (request.sortKeyIsSet()) {
        localVarQueryParams["sort_key"] = parameterToString(request.getSortKey());
    }
    if (request.statusIsSet()) {
        localVarQueryParams["status"] = parameterToString(request.getStatus());
    }
    if (request.nameIsSet()) {
        localVarQueryParams["name"] = parameterToString(request.getName());
    }
    if (request.authTypeIsSet()) {
        localVarQueryParams["auth_type"] = parameterToString(request.getAuthType());
    }
    if (request.typeIsSet()) {
        localVarQueryParams["type"] = parameterToString(request.getType());
    }
    if (request.descriptionIsSet()) {
        localVarQueryParams["description"] = parameterToString(request.getDescription());
    }
    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }
    if (request.userNameIsSet()) {
        localVarQueryParams["user_name"] = parameterToString(request.getUserName());
    }
    if (request.tagsIsSet()) {
        localVarQueryParams["tags"] = parameterToString(request.getTags());
    }
    if (request.assetIdIsSet()) {
        localVarQueryParams["asset_id"] = parameterToString(request.getAssetId());
    }
    if (request.nodeIpIsSet()) {
        localVarQueryParams["node_ip"] = parameterToString(request.getNodeIp());
    }
    if (request.osWarmUpTaskNameIsSet()) {
        localVarQueryParams["os_warm_up_task_name"] = parameterToString(request.getOsWarmUpTaskName());
    }
    if (request.serviceAccessTypeIsSet()) {
        localVarQueryParams["service_access_type"] = parameterToString(request.getServiceAccessType());
    }
    if (request.taskTypeIsSet()) {
        localVarQueryParams["task_type"] = parameterToString(request.getTaskType());
    }
    if (request.userIdIsSet()) {
        localVarQueryParams["user_id"] = parameterToString(request.getUserId());
    }
    if (request.deployStatusIsSet()) {
        localVarQueryParams["deploy_status"] = parameterToString(request.getDeployStatus());
    }
    if (request.sortDirIsSet()) {
        localVarQueryParams["sort_dir"] = parameterToString(request.getSortDir());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListInferServices());

    std::shared_ptr<ListInferServicesResponse> localVarResult = std::make_shared<ListInferServicesResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListInferServicesByTagsResponse> ModelArtsClient::listInferServicesByTags(ListInferServicesByTagsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/modelarts-service-v2/resource-instances/filter";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }
    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListInferServicesByTags());

    std::shared_ptr<ListInferServicesByTagsResponse> localVarResult = std::make_shared<ListInferServicesByTagsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<ListJobsResponse> ModelArtsClient::listJobs(ListJobsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/jobs";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.typeIsSet()) {
        localVarQueryParams["type"] = parameterToString(request.getType());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.sinceIsSet()) {
        localVarQueryParams["since"] = parameterToString(request.getSince());
    }
    if (request.untilIsSet()) {
        localVarQueryParams["until"] = parameterToString(request.getUntil());
    }
    if (request.resourceIsSet()) {
        localVarQueryParams["resource"] = parameterToString(request.getResource());
    }
    if (request.nameIsSet()) {
        localVarQueryParams["name"] = parameterToString(request.getName());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListJobs());

    std::shared_ptr<ListJobsResponse> localVarResult = std::make_shared<ListJobsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListNetworksResponse> ModelArtsClient::listNetworks(ListNetworksRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/networks";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.labelSelectorIsSet()) {
        localVarQueryParams["labelSelector"] = parameterToString(request.getLabelSelector());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.continueIsSet()) {
        localVarQueryParams["continue"] = parameterToString(request.getContinue());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListNetworks());

    std::shared_ptr<ListNetworksResponse> localVarResult = std::make_shared<ListNetworksResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListNodePoolNodesResponse> ModelArtsClient::listNodePoolNodes(ListNodePoolNodesRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/nodepools/{nodepool_name}/nodes";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());
    localVarPathParams["nodepool_name"] = parameterToString(request.getNodepoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.continueIsSet()) {
        localVarQueryParams["continue"] = parameterToString(request.getContinue());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListNodePoolNodes());

    std::shared_ptr<ListNodePoolNodesResponse> localVarResult = std::make_shared<ListNodePoolNodesResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListNodePoolsResponse> ModelArtsClient::listNodePools(ListNodePoolsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/nodepools";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListNodePools());

    std::shared_ptr<ListNodePoolsResponse> localVarResult = std::make_shared<ListNodePoolsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListPluginTemplatesResponse> ModelArtsClient::listPluginTemplates(ListPluginTemplatesRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/plugintemplates";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.templateNameIsSet()) {
        localVarQueryParams["templateName"] = parameterToString(request.getTemplateName());
    }
    if (request.poolNameIsSet()) {
        localVarQueryParams["poolName"] = parameterToString(request.getPoolName());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListPluginTemplates());

    std::shared_ptr<ListPluginTemplatesResponse> localVarResult = std::make_shared<ListPluginTemplatesResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListPoolNodesResponse> ModelArtsClient::listPoolNodes(ListPoolNodesRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/nodes";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.continueIsSet()) {
        localVarQueryParams["continue"] = parameterToString(request.getContinue());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListPoolNodes());

    std::shared_ptr<ListPoolNodesResponse> localVarResult = std::make_shared<ListPoolNodesResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListPoolPluginsResponse> ModelArtsClient::listPoolPlugins(ListPoolPluginsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/plugins";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListPoolPlugins());

    std::shared_ptr<ListPoolPluginsResponse> localVarResult = std::make_shared<ListPoolPluginsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListPoolTagsResponse> ModelArtsClient::listPoolTags(ListPoolTagsRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/pools/tags";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListPoolTags());

    std::shared_ptr<ListPoolTagsResponse> localVarResult = std::make_shared<ListPoolTagsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListPoolsResponse> ModelArtsClient::listPools(ListPoolsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspaceId"] = parameterToString(request.getWorkspaceId());
    }
    if (request.labelSelectorIsSet()) {
        localVarQueryParams["labelSelector"] = parameterToString(request.getLabelSelector());
    }
    if (request.statusIsSet()) {
        localVarQueryParams["status"] = parameterToString(request.getStatus());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListPools());

    std::shared_ptr<ListPoolsResponse> localVarResult = std::make_shared<ListPoolsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListResourceFlavorsResponse> ModelArtsClient::listResourceFlavors(ListResourceFlavorsRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/resourceflavors";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.continueIsSet()) {
        localVarQueryParams["continue"] = parameterToString(request.getContinue());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.labelSelectorIsSet()) {
        localVarQueryParams["labelSelector"] = parameterToString(request.getLabelSelector());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListResourceFlavors());

    std::shared_ptr<ListResourceFlavorsResponse> localVarResult = std::make_shared<ListResourceFlavorsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListScheduledEventsResponse> ModelArtsClient::listScheduledEvents(ListScheduledEventsRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/scheduled-events";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspaceId"] = parameterToString(request.getWorkspaceId());
    }
    if (request.stateIsSet()) {
        localVarQueryParams["state"] = parameterToString(request.getState());
    }
    if (request.typeIsSet()) {
        localVarQueryParams["type"] = parameterToString(request.getType());
    }
    if (request.idIsSet()) {
        localVarQueryParams["id"] = parameterToString(request.getId());
    }
    if (request.nodeNameIsSet()) {
        localVarQueryParams["nodeName"] = parameterToString(request.getNodeName());
    }
    if (request.poolNameIsSet()) {
        localVarQueryParams["poolName"] = parameterToString(request.getPoolName());
    }
    if (request.publishStartTimeIsSet()) {
        localVarQueryParams["publishStartTime"] = parameterToString(request.getPublishStartTime());
    }
    if (request.publishEndTimeIsSet()) {
        localVarQueryParams["publishEndTime"] = parameterToString(request.getPublishEndTime());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListScheduledEvents());

    std::shared_ptr<ListScheduledEventsResponse> localVarResult = std::make_shared<ListScheduledEventsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListServiceStatusesResponse> ModelArtsClient::listServiceStatuses(ListServiceStatusesRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/services/status";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.serviceCodesIsSet()) {
        localVarQueryParams["service_codes"] = parameterToString(request.getServiceCodes());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListServiceStatuses());

    std::shared_ptr<ListServiceStatusesResponse> localVarResult = std::make_shared<ListServiceStatusesResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListTrainingExperimentsResponse> ModelArtsClient::listTrainingExperiments(ListTrainingExperimentsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-experiments";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.sortByIsSet()) {
        localVarQueryParams["sort_by"] = parameterToString(request.getSortBy());
    }
    if (request.orderIsSet()) {
        localVarQueryParams["order"] = parameterToString(request.getOrder());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListTrainingExperiments());

    std::shared_ptr<ListTrainingExperimentsResponse> localVarResult = std::make_shared<ListTrainingExperimentsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListTrainingJobEventsResponse> ModelArtsClient::listTrainingJobEvents(ListTrainingJobEventsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-jobs/{training_job_id}/events";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["training_job_id"] = parameterToString(request.getTrainingJobId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.orderIsSet()) {
        localVarQueryParams["order"] = parameterToString(request.getOrder());
    }
    if (request.startTimeIsSet()) {
        localVarQueryParams["start_time"] = parameterToString(request.getStartTime());
    }
    if (request.endTimeIsSet()) {
        localVarQueryParams["end_time"] = parameterToString(request.getEndTime());
    }
    if (request.levelIsSet()) {
        localVarQueryParams["level"] = parameterToString(request.getLevel());
    }
    if (request.patternIsSet()) {
        localVarQueryParams["pattern"] = parameterToString(request.getPattern());
    }
    if (request.xLanguageIsSet()) {
        localVarHeaderParams["X-Language"] = parameterToString(request.getXLanguage());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListTrainingJobEvents());

    std::shared_ptr<ListTrainingJobEventsResponse> localVarResult = std::make_shared<ListTrainingJobEventsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListTrainingJobStagesResponse> ModelArtsClient::listTrainingJobStages(ListTrainingJobStagesRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-jobs/{training_job_id}/stages";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["training_job_id"] = parameterToString(request.getTrainingJobId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListTrainingJobStages());

    std::shared_ptr<ListTrainingJobStagesResponse> localVarResult = std::make_shared<ListTrainingJobStagesResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListTrainingJobTagsResponse> ModelArtsClient::listTrainingJobTags(ListTrainingJobTagsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/modelarts-training-job/tags";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListTrainingJobTags());

    std::shared_ptr<ListTrainingJobTagsResponse> localVarResult = std::make_shared<ListTrainingJobTagsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListTrainingJobTasksResponse> ModelArtsClient::listTrainingJobTasks(ListTrainingJobTasksRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-jobs/{training_job_id}/tasks";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["training_job_id"] = parameterToString(request.getTrainingJobId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.scheduleCountIsSet()) {
        localVarQueryParams["schedule_count"] = parameterToString(request.getScheduleCount());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListTrainingJobTasks());

    std::shared_ptr<ListTrainingJobTasksResponse> localVarResult = std::make_shared<ListTrainingJobTasksResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListTrainingJobsResponse> ModelArtsClient::listTrainingJobs(ListTrainingJobsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-job-searches";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListTrainingJobs());

    std::shared_ptr<ListTrainingJobsResponse> localVarResult = std::make_shared<ListTrainingJobsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<ListTrainingJobsByTagsResponse> ModelArtsClient::listTrainingJobsByTags(ListTrainingJobsByTagsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/modelarts-training-job/resource-instances/filter";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListTrainingJobsByTags());

    std::shared_ptr<ListTrainingJobsByTagsResponse> localVarResult = std::make_shared<ListTrainingJobsByTagsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<ListUsersResponse> ModelArtsClient::listUsers(ListUsersRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/workspaces/users/list";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListUsers());

    std::shared_ptr<ListUsersResponse> localVarResult = std::make_shared<ListUsersResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListWorkloadsResponse> ModelArtsClient::listWorkloads(ListWorkloadsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/workloads";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.hostipIsSet()) {
        localVarQueryParams["hostip"] = parameterToString(request.getHostip());
    }
    if (request.typeIsSet()) {
        localVarQueryParams["type"] = parameterToString(request.getType());
    }
    if (request.userNameIsSet()) {
        localVarQueryParams["userName"] = parameterToString(request.getUserName());
    }
    if (request.statusIsSet()) {
        localVarQueryParams["status"] = parameterToString(request.getStatus());
    }
    if (request.sortIsSet()) {
        localVarQueryParams["sort"] = parameterToString(request.getSort());
    }
    if (request.ascendIsSet()) {
        localVarQueryParams["ascend"] = parameterToString(request.isAscend());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListWorkloads());

    std::shared_ptr<ListWorkloadsResponse> localVarResult = std::make_shared<ListWorkloadsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListWorkspaceResponse> ModelArtsClient::listWorkspace(ListWorkspaceRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/workspaces";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.sortByIsSet()) {
        localVarQueryParams["sort_by"] = parameterToString(request.getSortBy());
    }
    if (request.orderIsSet()) {
        localVarQueryParams["order"] = parameterToString(request.getOrder());
    }
    if (request.enterpriseProjectIdIsSet()) {
        localVarQueryParams["enterprise_project_id"] = parameterToString(request.getEnterpriseProjectId());
    }
    if (request.nameIsSet()) {
        localVarQueryParams["name"] = parameterToString(request.getName());
    }
    if (request.filterAccessibleIsSet()) {
        localVarQueryParams["filter_accessible"] = parameterToString(request.isFilterAccessible());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListWorkspace());

    std::shared_ptr<ListWorkspaceResponse> localVarResult = std::make_shared<ListWorkspaceResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ModifyInferIntranetConnectionsResponse> ModelArtsClient::modifyInferIntranetConnections(ModifyInferIntranetConnectionsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/intranet-connection/{id}/modify";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForModifyInferIntranetConnections());

    std::shared_ptr<ModifyInferIntranetConnectionsResponse> localVarResult = std::make_shared<ModifyInferIntranetConnectionsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<ModifyTrainingQuotasResponse> ModelArtsClient::modifyTrainingQuotas(ModifyTrainingQuotasRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-quotas";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("PUT", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForModifyTrainingQuotas());

    std::shared_ptr<ModifyTrainingQuotasResponse> localVarResult = std::make_shared<ModifyTrainingQuotasResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<NotifyTrainingJobInformationResponse> ModelArtsClient::notifyTrainingJobInformation(NotifyTrainingJobInformationRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-jobs/{training_job_id}/tasks/{task_id}/reports/{report_type}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["training_job_id"] = parameterToString(request.getTrainingJobId());
    localVarPathParams["task_id"] = parameterToString(request.getTaskId());
    localVarPathParams["report_type"] = parameterToString(request.getReportType());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForNotifyTrainingJobInformation());

    std::shared_ptr<NotifyTrainingJobInformationResponse> localVarResult = std::make_shared<NotifyTrainingJobInformationResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<PatchNetworkResponse> ModelArtsClient::patchNetwork(PatchNetworkRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/networks/{network_name}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["network_name"] = parameterToString(request.getNetworkName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("PATCH", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForPatchNetwork());

    std::shared_ptr<PatchNetworkResponse> localVarResult = std::make_shared<PatchNetworkResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<PatchNodeConfigResponse> ModelArtsClient::patchNodeConfig(PatchNodeConfigRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/node-config";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("PATCH", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForPatchNodeConfig());

    std::shared_ptr<PatchNodeConfigResponse> localVarResult = std::make_shared<PatchNodeConfigResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<PatchNodePoolResponse> ModelArtsClient::patchNodePool(PatchNodePoolRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/nodepools/{nodepool_name}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());
    localVarPathParams["nodepool_name"] = parameterToString(request.getNodepoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("PATCH", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForPatchNodePool());

    std::shared_ptr<PatchNodePoolResponse> localVarResult = std::make_shared<PatchNodePoolResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<PatchPluginResponse> ModelArtsClient::patchPlugin(PatchPluginRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/plugins/{template_name}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());
    localVarPathParams["template_name"] = parameterToString(request.getTemplateName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("PATCH", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForPatchPlugin());

    std::shared_ptr<PatchPluginResponse> localVarResult = std::make_shared<PatchPluginResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<PatchPoolResponse> ModelArtsClient::patchPool(PatchPoolRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.xModelArtsUserIDIsSet()) {
        localVarHeaderParams["X-ModelArts-User-ID"] = parameterToString(request.getXModelArtsUserID());
    }
    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("PATCH", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForPatchPool());

    std::shared_ptr<PatchPoolResponse> localVarResult = std::make_shared<PatchPoolResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<PublishFtArtifactsResponse> ModelArtsClient::publishFtArtifacts(PublishFtArtifactsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-jobs/{training_job_id}/ft-artifacts/publish";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["training_job_id"] = parameterToString(request.getTrainingJobId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForPublishFtArtifacts());

    std::shared_ptr<PublishFtArtifactsResponse> localVarResult = std::make_shared<PublishFtArtifactsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<QueryHyperinstanceTagsResponse> ModelArtsClient::queryHyperinstanceTags(QueryHyperinstanceTagsRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/hyperinstance/{id}/tags";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForQueryHyperinstanceTags());

    std::shared_ptr<QueryHyperinstanceTagsResponse> localVarResult = std::make_shared<QueryHyperinstanceTagsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<RebootDevServerResponse> ModelArtsClient::rebootDevServer(RebootDevServerRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/{id}/reboot";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("PUT", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForRebootDevServer());

    std::shared_ptr<RebootDevServerResponse> localVarResult = std::make_shared<RebootDevServerResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<RegisterImageResponse> ModelArtsClient::registerImage(RegisterImageRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/images";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForRegisterImage());

    std::shared_ptr<RegisterImageResponse> localVarResult = std::make_shared<RegisterImageResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<ReinstallDevServerOSResponse> ModelArtsClient::reinstallDevServerOS(ReinstallDevServerOSRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/{id}/reinstallos";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForReinstallDevServerOS());

    std::shared_ptr<ReinstallDevServerOSResponse> localVarResult = std::make_shared<ReinstallDevServerOSResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<RetryEnablePoolScopeResponse> ModelArtsClient::retryEnablePoolScope(RetryEnablePoolScopeRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/retry-scope";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForRetryEnablePoolScope());

    std::shared_ptr<RetryEnablePoolScopeResponse> localVarResult = std::make_shared<RetryEnablePoolScopeResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<ScaleDownHyperinstanceResponse> ModelArtsClient::scaleDownHyperinstance(ScaleDownHyperinstanceRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/hyperinstance/{id}/live-scale-down";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForScaleDownHyperinstance());

    std::shared_ptr<ScaleDownHyperinstanceResponse> localVarResult = std::make_shared<ScaleDownHyperinstanceResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<ScaleUpHyperinstanceResponse> ModelArtsClient::scaleUpHyperinstance(ScaleUpHyperinstanceRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/hyperinstance/{id}/live-scale-up";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForScaleUpHyperinstance());

    std::shared_ptr<ScaleUpHyperinstanceResponse> localVarResult = std::make_shared<ScaleUpHyperinstanceResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<ShowAlgorithmByUuidResponse> ModelArtsClient::showAlgorithmByUuid(ShowAlgorithmByUuidRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/algorithms/{algorithm_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["algorithm_id"] = parameterToString(request.getAlgorithmId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowAlgorithmByUuid());

    std::shared_ptr<ShowAlgorithmByUuidResponse> localVarResult = std::make_shared<ShowAlgorithmByUuidResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowAssetResponse> ModelArtsClient::showAsset(ShowAssetRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/assets/{asset_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["asset_id"] = parameterToString(request.getAssetId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowAsset());

    std::shared_ptr<ShowAssetResponse> localVarResult = std::make_shared<ShowAssetResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowAssetByCodeAndVersionResponse> ModelArtsClient::showAssetByCodeAndVersion(ShowAssetByCodeAndVersionRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/assets/{asset_code}/{asset_version}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["asset_code"] = parameterToString(request.getAssetCode());
    localVarPathParams["asset_version"] = parameterToString(request.getAssetVersion());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }
    if (request.assetTypeIsSet()) {
        localVarQueryParams["asset_type"] = parameterToString(request.getAssetType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowAssetByCodeAndVersion());

    std::shared_ptr<ShowAssetByCodeAndVersionResponse> localVarResult = std::make_shared<ShowAssetByCodeAndVersionResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowAssetExtendMessageResponse> ModelArtsClient::showAssetExtendMessage(ShowAssetExtendMessageRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/assets/{asset_id}/extend-message";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["asset_id"] = parameterToString(request.getAssetId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowAssetExtendMessage());

    std::shared_ptr<ShowAssetExtendMessageResponse> localVarResult = std::make_shared<ShowAssetExtendMessageResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowAssetResourceResponse> ModelArtsClient::showAssetResource(ShowAssetResourceRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/assets/{asset_id}/resources";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["asset_id"] = parameterToString(request.getAssetId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }
    if (request.resourceNameIsSet()) {
        localVarQueryParams["resource_name"] = parameterToString(request.getResourceName());
    }
    if (request.checkLocaleIsSet()) {
        localVarQueryParams["check_locale"] = parameterToString(request.isCheckLocale());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowAssetResource());

    std::shared_ptr<ShowAssetResourceResponse> localVarResult = std::make_shared<ShowAssetResourceResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowAssetTagsInfoResponse> ModelArtsClient::showAssetTagsInfo(ShowAssetTagsInfoRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/assets/tags/{tag_category}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["tag_category"] = parameterToString(request.getTagCategory());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }
    if (request.xLanguageIsSet()) {
        localVarHeaderParams["X-Language"] = parameterToString(request.getXLanguage());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowAssetTagsInfo());

    std::shared_ptr<ShowAssetTagsInfoResponse> localVarResult = std::make_shared<ShowAssetTagsInfoResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowAuthGrantResponse> ModelArtsClient::showAuthGrant(ShowAuthGrantRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/auth/grant";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowAuthGrant());

    std::shared_ptr<ShowAuthGrantResponse> localVarResult = std::make_shared<ShowAuthGrantResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowAuthmodeDetailResponse> ModelArtsClient::showAuthmodeDetail(ShowAuthmodeDetailRequest &request)
{
    std::string localVarPath = "/v1/auth-mode";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowAuthmodeDetail());

    std::shared_ptr<ShowAuthmodeDetailResponse> localVarResult = std::make_shared<ShowAuthmodeDetailResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowAutoSearchParamAnalysisResultPathResponse> ModelArtsClient::showAutoSearchParamAnalysisResultPath(ShowAutoSearchParamAnalysisResultPathRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-jobs/{training_job_id}/autosearch-parameter-analysis/{parameter_name}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["parameter_name"] = parameterToString(request.getParameterName());
    localVarPathParams["training_job_id"] = parameterToString(request.getTrainingJobId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowAutoSearchParamAnalysisResultPath());

    std::shared_ptr<ShowAutoSearchParamAnalysisResultPathResponse> localVarResult = std::make_shared<ShowAutoSearchParamAnalysisResultPathResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowAutoSearchParamsAnalysisResponse> ModelArtsClient::showAutoSearchParamsAnalysis(ShowAutoSearchParamsAnalysisRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-jobs/{training_job_id}/autosearch-parameter-analysis";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["training_job_id"] = parameterToString(request.getTrainingJobId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowAutoSearchParamsAnalysis());

    std::shared_ptr<ShowAutoSearchParamsAnalysisResponse> localVarResult = std::make_shared<ShowAutoSearchParamsAnalysisResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowAutoSearchPerTrialResponse> ModelArtsClient::showAutoSearchPerTrial(ShowAutoSearchPerTrialRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-jobs/{training_job_id}/autosearch-trials/{trial_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["training_job_id"] = parameterToString(request.getTrainingJobId());
    localVarPathParams["trial_id"] = parameterToString(request.getTrialId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowAutoSearchPerTrial());

    std::shared_ptr<ShowAutoSearchPerTrialResponse> localVarResult = std::make_shared<ShowAutoSearchPerTrialResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowAutoSearchTrialEarlyStopResponse> ModelArtsClient::showAutoSearchTrialEarlyStop(ShowAutoSearchTrialEarlyStopRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-jobs/{training_job_id}/autosearch-trial-earlystop/{trial_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["training_job_id"] = parameterToString(request.getTrainingJobId());
    localVarPathParams["trial_id"] = parameterToString(request.getTrialId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowAutoSearchTrialEarlyStop());

    std::shared_ptr<ShowAutoSearchTrialEarlyStopResponse> localVarResult = std::make_shared<ShowAutoSearchTrialEarlyStopResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowAutoSearchTrialsResponse> ModelArtsClient::showAutoSearchTrials(ShowAutoSearchTrialsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-jobs/{training_job_id}/autosearch-trials";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["training_job_id"] = parameterToString(request.getTrainingJobId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowAutoSearchTrials());

    std::shared_ptr<ShowAutoSearchTrialsResponse> localVarResult = std::make_shared<ShowAutoSearchTrialsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowAutoSearchYamlTemplateContentResponse> ModelArtsClient::showAutoSearchYamlTemplateContent(ShowAutoSearchYamlTemplateContentRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-jobs/autosearch/yaml-templates/{algorithm_type}/{algorithm_name}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["algorithm_type"] = parameterToString(request.getAlgorithmType());
    localVarPathParams["algorithm_name"] = parameterToString(request.getAlgorithmName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowAutoSearchYamlTemplateContent());

    std::shared_ptr<ShowAutoSearchYamlTemplateContentResponse> localVarResult = std::make_shared<ShowAutoSearchYamlTemplateContentResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowAutoSearchYamlTemplatesInfoResponse> ModelArtsClient::showAutoSearchYamlTemplatesInfo(ShowAutoSearchYamlTemplatesInfoRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-jobs/autosearch/yaml-templates";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowAutoSearchYamlTemplatesInfo());

    std::shared_ptr<ShowAutoSearchYamlTemplatesInfoResponse> localVarResult = std::make_shared<ShowAutoSearchYamlTemplatesInfoResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowDevServerResponse> ModelArtsClient::showDevServer(ShowDevServerRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/{id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowDevServer());

    std::shared_ptr<ShowDevServerResponse> localVarResult = std::make_shared<ShowDevServerResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowDynamicStorageResponse> ModelArtsClient::showDynamicStorage(ShowDynamicStorageRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/notebooks/{instance_id}/storage/{storage_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["instance_id"] = parameterToString(request.getInstanceId());
    localVarPathParams["storage_id"] = parameterToString(request.getStorageId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowDynamicStorage());

    std::shared_ptr<ShowDynamicStorageResponse> localVarResult = std::make_shared<ShowDynamicStorageResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowFtDetailResponse> ModelArtsClient::showFtDetail(ShowFtDetailRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-jobs/{training_job_id}/ft-detail";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["training_job_id"] = parameterToString(request.getTrainingJobId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowFtDetail());

    std::shared_ptr<ShowFtDetailResponse> localVarResult = std::make_shared<ShowFtDetailResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowFtMetricsResponse> ModelArtsClient::showFtMetrics(ShowFtMetricsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-jobs/{training_job_id}/ft-metrics";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["training_job_id"] = parameterToString(request.getTrainingJobId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowFtMetrics());

    std::shared_ptr<ShowFtMetricsResponse> localVarResult = std::make_shared<ShowFtMetricsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowImageResponse> ModelArtsClient::showImage(ShowImageRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/images/{id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowImage());

    std::shared_ptr<ShowImageResponse> localVarResult = std::make_shared<ShowImageResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowInferDeploymentResponse> ModelArtsClient::showInferDeployment(ShowInferDeploymentRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/deployments/{deployment_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());
    localVarPathParams["deployment_id"] = parameterToString(request.getDeploymentId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowInferDeployment());

    std::shared_ptr<ShowInferDeploymentResponse> localVarResult = std::make_shared<ShowInferDeploymentResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowInferDeploymentVersionResponse> ModelArtsClient::showInferDeploymentVersion(ShowInferDeploymentVersionRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/deployments/{deployment_id}/versions/{version}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());
    localVarPathParams["version"] = parameterToString(request.getVersion());
    localVarPathParams["deployment_id"] = parameterToString(request.getDeploymentId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowInferDeploymentVersion());

    std::shared_ptr<ShowInferDeploymentVersionResponse> localVarResult = std::make_shared<ShowInferDeploymentVersionResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowInferServiceResponse> ModelArtsClient::showInferService(ShowInferServiceRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowInferService());

    std::shared_ptr<ShowInferServiceResponse> localVarResult = std::make_shared<ShowInferServiceResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowInferServiceClusterResponse> ModelArtsClient::showInferServiceCluster(ShowInferServiceClusterRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/clusters/{id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.xUserTokenIsSet()) {
        localVarHeaderParams["X-User-Token"] = parameterToString(request.getXUserToken());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowInferServiceCluster());

    std::shared_ptr<ShowInferServiceClusterResponse> localVarResult = std::make_shared<ShowInferServiceClusterResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowInferServiceExecutionResponse> ModelArtsClient::showInferServiceExecution(ShowInferServiceExecutionRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/exec";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.instanceGroupIsSet()) {
        localVarQueryParams["instance_group"] = parameterToString(request.getInstanceGroup());
    }
    if (request.instanceNameIsSet()) {
        localVarQueryParams["instance_name"] = parameterToString(request.getInstanceName());
    }
    if (request.podNameIsSet()) {
        localVarQueryParams["pod_name"] = parameterToString(request.getPodName());
    }
    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowInferServiceExecution());

    std::shared_ptr<ShowInferServiceExecutionResponse> localVarResult = std::make_shared<ShowInferServiceExecutionResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowInferServiceTagsResponse> ModelArtsClient::showInferServiceTags(ShowInferServiceTagsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/modelarts-service-v2/{resource_id}/tags";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["resource_id"] = parameterToString(request.getResourceId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }
    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowInferServiceTags());

    std::shared_ptr<ShowInferServiceTagsResponse> localVarResult = std::make_shared<ShowInferServiceTagsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowJobResponse> ModelArtsClient::showJob(ShowJobRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/jobs/{job_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["job_id"] = parameterToString(request.getJobId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowJob());

    std::shared_ptr<ShowJobResponse> localVarResult = std::make_shared<ShowJobResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowNetworkResponse> ModelArtsClient::showNetwork(ShowNetworkRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/networks/{network_name}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["network_name"] = parameterToString(request.getNetworkName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowNetwork());

    std::shared_ptr<ShowNetworkResponse> localVarResult = std::make_shared<ShowNetworkResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowNetworkAvailableIpResponse> ModelArtsClient::showNetworkAvailableIp(ShowNetworkAvailableIpRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/networks/{network_name}/network-ip-availabilities";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["network_name"] = parameterToString(request.getNetworkName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.networkIdIsSet()) {
        localVarQueryParams["network_id"] = parameterToString(request.getNetworkId());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowNetworkAvailableIp());

    std::shared_ptr<ShowNetworkAvailableIpResponse> localVarResult = std::make_shared<ShowNetworkAvailableIpResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowNodeConfigTemplateResponse> ModelArtsClient::showNodeConfigTemplate(ShowNodeConfigTemplateRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/nodeconfigtemplates/{nodeconfigtemplate_name}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["nodeconfigtemplate_name"] = parameterToString(request.getNodeconfigtemplateName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowNodeConfigTemplate());

    std::shared_ptr<ShowNodeConfigTemplateResponse> localVarResult = std::make_shared<ShowNodeConfigTemplateResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowNodePoolResponse> ModelArtsClient::showNodePool(ShowNodePoolRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/nodepools/{nodepool_name}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());
    localVarPathParams["nodepool_name"] = parameterToString(request.getNodepoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.continueIsSet()) {
        localVarQueryParams["continue"] = parameterToString(request.getContinue());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowNodePool());

    std::shared_ptr<ShowNodePoolResponse> localVarResult = std::make_shared<ShowNodePoolResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowOrderResponse> ModelArtsClient::showOrder(ShowOrderRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/orders/{order_name}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["order_name"] = parameterToString(request.getOrderName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowOrder());

    std::shared_ptr<ShowOrderResponse> localVarResult = std::make_shared<ShowOrderResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowOsConfigResponse> ModelArtsClient::showOsConfig(ShowOsConfigRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/os-user-config";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowOsConfig());

    std::shared_ptr<ShowOsConfigResponse> localVarResult = std::make_shared<ShowOsConfigResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowOsQuotaResponse> ModelArtsClient::showOsQuota(ShowOsQuotaRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/quotas";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowOsQuota());

    std::shared_ptr<ShowOsQuotaResponse> localVarResult = std::make_shared<ShowOsQuotaResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowPluginResponse> ModelArtsClient::showPlugin(ShowPluginRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/plugins/{template_name}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());
    localVarPathParams["template_name"] = parameterToString(request.getTemplateName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.detailIsSet()) {
        localVarQueryParams["detail"] = parameterToString(request.getDetail());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowPlugin());

    std::shared_ptr<ShowPluginResponse> localVarResult = std::make_shared<ShowPluginResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowPluginTemplateResponse> ModelArtsClient::showPluginTemplate(ShowPluginTemplateRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/plugintemplates/{plugintemplate_name}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["plugintemplate_name"] = parameterToString(request.getPlugintemplateName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowPluginTemplate());

    std::shared_ptr<ShowPluginTemplateResponse> localVarResult = std::make_shared<ShowPluginTemplateResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowPoolResponse> ModelArtsClient::showPool(ShowPoolRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.xModelArtsUserIDIsSet()) {
        localVarHeaderParams["X-ModelArts-User-ID"] = parameterToString(request.getXModelArtsUserID());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowPool());

    std::shared_ptr<ShowPoolResponse> localVarResult = std::make_shared<ShowPoolResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowPoolMonitorResponse> ModelArtsClient::showPoolMonitor(ShowPoolMonitorRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/monitor";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.timeRangeIsSet()) {
        localVarQueryParams["time_range"] = parameterToString(request.getTimeRange());
    }
    if (request.statisticsIsSet()) {
        localVarQueryParams["statistics"] = parameterToString(request.getStatistics());
    }
    if (request.periodIsSet()) {
        localVarQueryParams["period"] = parameterToString(request.getPeriod());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowPoolMonitor());

    std::shared_ptr<ShowPoolMonitorResponse> localVarResult = std::make_shared<ShowPoolMonitorResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowPoolNetworkTopologyResponse> ModelArtsClient::showPoolNetworkTopology(ShowPoolNetworkTopologyRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/networktopology";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowPoolNetworkTopology());

    std::shared_ptr<ShowPoolNetworkTopologyResponse> localVarResult = std::make_shared<ShowPoolNetworkTopologyResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowPoolNodeResponse> ModelArtsClient::showPoolNode(ShowPoolNodeRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/nodes/{node_name}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());
    localVarPathParams["node_name"] = parameterToString(request.getNodeName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowPoolNode());

    std::shared_ptr<ShowPoolNodeResponse> localVarResult = std::make_shared<ShowPoolNodeResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowPoolNodeConfigResponse> ModelArtsClient::showPoolNodeConfig(ShowPoolNodeConfigRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/node-config";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowPoolNodeConfig());

    std::shared_ptr<ShowPoolNodeConfigResponse> localVarResult = std::make_shared<ShowPoolNodeConfigResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowPoolNodeConfigTemplateResponse> ModelArtsClient::showPoolNodeConfigTemplate(ShowPoolNodeConfigTemplateRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/pools/{pool_name}/node-config-template";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowPoolNodeConfigTemplate());

    std::shared_ptr<ShowPoolNodeConfigTemplateResponse> localVarResult = std::make_shared<ShowPoolNodeConfigTemplateResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowPoolRuntimeMetricsResponse> ModelArtsClient::showPoolRuntimeMetrics(ShowPoolRuntimeMetricsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/metrics/runtime/pools";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowPoolRuntimeMetrics());

    std::shared_ptr<ShowPoolRuntimeMetricsResponse> localVarResult = std::make_shared<ShowPoolRuntimeMetricsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowPoolStatisticsResponse> ModelArtsClient::showPoolStatistics(ShowPoolStatisticsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/statistics/pools";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspaceId"] = parameterToString(request.getWorkspaceId());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowPoolStatistics());

    std::shared_ptr<ShowPoolStatisticsResponse> localVarResult = std::make_shared<ShowPoolStatisticsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowPoolTagsResponse> ModelArtsClient::showPoolTags(ShowPoolTagsRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/pools/{pool_name}/tags";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowPoolTags());

    std::shared_ptr<ShowPoolTagsResponse> localVarResult = std::make_shared<ShowPoolTagsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowResourceFlavorResponse> ModelArtsClient::showResourceFlavor(ShowResourceFlavorRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/resourceflavors/{resourceflavor_name}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["resourceflavor_name"] = parameterToString(request.getResourceflavorName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.poolIsSet()) {
        localVarQueryParams["pool"] = parameterToString(request.getPool());
    }
    if (request.nodePoolIsSet()) {
        localVarQueryParams["nodePool"] = parameterToString(request.getNodePool());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowResourceFlavor());

    std::shared_ptr<ShowResourceFlavorResponse> localVarResult = std::make_shared<ShowResourceFlavorResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowSaveImageJobResponse> ModelArtsClient::showSaveImageJob(ShowSaveImageJobRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-jobs/{training_job_id}/tasks/{task_id}/save-image-job";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["training_job_id"] = parameterToString(request.getTrainingJobId());
    localVarPathParams["task_id"] = parameterToString(request.getTaskId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowSaveImageJob());

    std::shared_ptr<ShowSaveImageJobResponse> localVarResult = std::make_shared<ShowSaveImageJobResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowSearchAlgorithmsResponse> ModelArtsClient::showSearchAlgorithms(ShowSearchAlgorithmsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/search-algorithms";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowSearchAlgorithms());

    std::shared_ptr<ShowSearchAlgorithmsResponse> localVarResult = std::make_shared<ShowSearchAlgorithmsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowTrainJobTagsResponse> ModelArtsClient::showTrainJobTags(ShowTrainJobTagsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/modelarts-training-job/{training_job_id}/tags";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["training_job_id"] = parameterToString(request.getTrainingJobId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowTrainJobTags());

    std::shared_ptr<ShowTrainJobTagsResponse> localVarResult = std::make_shared<ShowTrainJobTagsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowTrainingExperimentDetailsResponse> ModelArtsClient::showTrainingExperimentDetails(ShowTrainingExperimentDetailsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-experiments/{experiment_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["experiment_id"] = parameterToString(request.getExperimentId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowTrainingExperimentDetails());

    std::shared_ptr<ShowTrainingExperimentDetailsResponse> localVarResult = std::make_shared<ShowTrainingExperimentDetailsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowTrainingFlavorMaxAvailableResourceResponse> ModelArtsClient::showTrainingFlavorMaxAvailableResource(ShowTrainingFlavorMaxAvailableResourceRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-pool-flavors";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.flavorIdIsSet()) {
        localVarQueryParams["flavor_id"] = parameterToString(request.getFlavorId());
    }
    if (request.poolIdIsSet()) {
        localVarQueryParams["pool_id"] = parameterToString(request.getPoolId());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowTrainingFlavorMaxAvailableResource());

    std::shared_ptr<ShowTrainingFlavorMaxAvailableResourceResponse> localVarResult = std::make_shared<ShowTrainingFlavorMaxAvailableResourceResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowTrainingJobDetailsResponse> ModelArtsClient::showTrainingJobDetails(ShowTrainingJobDetailsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-jobs/{training_job_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["training_job_id"] = parameterToString(request.getTrainingJobId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowTrainingJobDetails());

    std::shared_ptr<ShowTrainingJobDetailsResponse> localVarResult = std::make_shared<ShowTrainingJobDetailsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowTrainingJobEnginesResponse> ModelArtsClient::showTrainingJobEngines(ShowTrainingJobEnginesRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-job-engines";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowTrainingJobEngines());

    std::shared_ptr<ShowTrainingJobEnginesResponse> localVarResult = std::make_shared<ShowTrainingJobEnginesResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowTrainingJobFlavorsResponse> ModelArtsClient::showTrainingJobFlavors(ShowTrainingJobFlavorsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-job-flavors";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.flavorTypeIsSet()) {
        localVarQueryParams["flavor_type"] = parameterToString(request.getFlavorType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowTrainingJobFlavors());

    std::shared_ptr<ShowTrainingJobFlavorsResponse> localVarResult = std::make_shared<ShowTrainingJobFlavorsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowTrainingJobLogsFromAomResponse> ModelArtsClient::showTrainingJobLogsFromAom(ShowTrainingJobLogsFromAomRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-jobs/{training_job_id}/logs/{task_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["training_job_id"] = parameterToString(request.getTrainingJobId());
    localVarPathParams["task_id"] = parameterToString(request.getTaskId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.baseLineIsSet()) {
        localVarQueryParams["base_line"] = parameterToString(request.getBaseLine());
    }
    if (request.linesIsSet()) {
        localVarQueryParams["lines"] = parameterToString(request.getLines());
    }
    if (request.orderIsSet()) {
        localVarQueryParams["order"] = parameterToString(request.getOrder());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowTrainingJobLogsFromAom());

    std::shared_ptr<ShowTrainingJobLogsFromAomResponse> localVarResult = std::make_shared<ShowTrainingJobLogsFromAomResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowTrainingJobLogsPreviewResponse> ModelArtsClient::showTrainingJobLogsPreview(ShowTrainingJobLogsPreviewRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-jobs/{training_job_id}/tasks/{task_id}/logs/preview";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["training_job_id"] = parameterToString(request.getTrainingJobId());
    localVarPathParams["task_id"] = parameterToString(request.getTaskId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowTrainingJobLogsPreview());

    std::shared_ptr<ShowTrainingJobLogsPreviewResponse> localVarResult = std::make_shared<ShowTrainingJobLogsPreviewResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowTrainingJobMetricsResponse> ModelArtsClient::showTrainingJobMetrics(ShowTrainingJobMetricsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-jobs/{training_job_id}/metrics/{task_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["training_job_id"] = parameterToString(request.getTrainingJobId());
    localVarPathParams["task_id"] = parameterToString(request.getTaskId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowTrainingJobMetrics());

    std::shared_ptr<ShowTrainingJobMetricsResponse> localVarResult = std::make_shared<ShowTrainingJobMetricsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowTrainingJobRoutePlanResponse> ModelArtsClient::showTrainingJobRoutePlan(ShowTrainingJobRoutePlanRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-jobs/{training_job_id}/route_plan";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["training_job_id"] = parameterToString(request.getTrainingJobId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowTrainingJobRoutePlan());

    std::shared_ptr<ShowTrainingJobRoutePlanResponse> localVarResult = std::make_shared<ShowTrainingJobRoutePlanResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowTrainingQuotasResponse> ModelArtsClient::showTrainingQuotas(ShowTrainingQuotasRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-quotas";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.userIdIsSet()) {
        localVarQueryParams["user_id"] = parameterToString(request.getUserId());
    }
    if (request.resourceIsSet()) {
        localVarQueryParams["resource"] = parameterToString(request.getResource());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowTrainingQuotas());

    std::shared_ptr<ShowTrainingQuotasResponse> localVarResult = std::make_shared<ShowTrainingQuotasResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowWorkloadStatisticsResponse> ModelArtsClient::showWorkloadStatistics(ShowWorkloadStatisticsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/statistics/pools/{pool_name}/workloads";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.hostipIsSet()) {
        localVarQueryParams["hostip"] = parameterToString(request.getHostip());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowWorkloadStatistics());

    std::shared_ptr<ShowWorkloadStatisticsResponse> localVarResult = std::make_shared<ShowWorkloadStatisticsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowWorkspaceResponse> ModelArtsClient::showWorkspace(ShowWorkspaceRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/workspaces/{workspace_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["workspace_id"] = parameterToString(request.getWorkspaceId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowWorkspace());

    std::shared_ptr<ShowWorkspaceResponse> localVarResult = std::make_shared<ShowWorkspaceResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowWorkspaceQuotasResponse> ModelArtsClient::showWorkspaceQuotas(ShowWorkspaceQuotasRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/workspaces/{workspace_id}/quotas";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["workspace_id"] = parameterToString(request.getWorkspaceId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowWorkspaceQuotas());

    std::shared_ptr<ShowWorkspaceQuotasResponse> localVarResult = std::make_shared<ShowWorkspaceQuotasResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowWorkspaceUserRolesDetailResponse> ModelArtsClient::showWorkspaceUserRolesDetail(ShowWorkspaceUserRolesDetailRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/workspaces/users/roles";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowWorkspaceUserRolesDetail());

    std::shared_ptr<ShowWorkspaceUserRolesDetailResponse> localVarResult = std::make_shared<ShowWorkspaceUserRolesDetailResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<StartDevServerResponse> ModelArtsClient::startDevServer(StartDevServerRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/{id}/start";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("PUT", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForStartDevServer());

    std::shared_ptr<StartDevServerResponse> localVarResult = std::make_shared<StartDevServerResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<StartHyperinstanceResponse> ModelArtsClient::startHyperinstance(StartHyperinstanceRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/hyperinstance/{id}/start";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("PUT", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForStartHyperinstance());

    std::shared_ptr<StartHyperinstanceResponse> localVarResult = std::make_shared<StartHyperinstanceResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<StartInferDeploymentResponse> ModelArtsClient::startInferDeployment(StartInferDeploymentRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/deployments/{deployment_id}/start";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());
    localVarPathParams["deployment_id"] = parameterToString(request.getDeploymentId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForStartInferDeployment());

    std::shared_ptr<StartInferDeploymentResponse> localVarResult = std::make_shared<StartInferDeploymentResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<StartInferServiceResponse> ModelArtsClient::startInferService(StartInferServiceRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/start";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForStartInferService());

    std::shared_ptr<StartInferServiceResponse> localVarResult = std::make_shared<StartInferServiceResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<StopDevServerResponse> ModelArtsClient::stopDevServer(StopDevServerRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/{id}/stop";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("PUT", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForStopDevServer());

    std::shared_ptr<StopDevServerResponse> localVarResult = std::make_shared<StopDevServerResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<StopHyperinstanceResponse> ModelArtsClient::stopHyperinstance(StopHyperinstanceRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/hyperinstance/{id}/stop";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("PUT", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForStopHyperinstance());

    std::shared_ptr<StopHyperinstanceResponse> localVarResult = std::make_shared<StopHyperinstanceResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<StopInferDeploymentResponse> ModelArtsClient::stopInferDeployment(StopInferDeploymentRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/deployments/{deployment_id}/stop";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());
    localVarPathParams["deployment_id"] = parameterToString(request.getDeploymentId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForStopInferDeployment());

    std::shared_ptr<StopInferDeploymentResponse> localVarResult = std::make_shared<StopInferDeploymentResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<StopInferServiceResponse> ModelArtsClient::stopInferService(StopInferServiceRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/stop";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForStopInferService());

    std::shared_ptr<StopInferServiceResponse> localVarResult = std::make_shared<StopInferServiceResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<StopTrainingJobResponse> ModelArtsClient::stopTrainingJob(StopTrainingJobRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-jobs/{training_job_id}/actions";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["training_job_id"] = parameterToString(request.getTrainingJobId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForStopTrainingJob());

    std::shared_ptr<StopTrainingJobResponse> localVarResult = std::make_shared<StopTrainingJobResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<SwitchInferDeploymentVersionResponse> ModelArtsClient::switchInferDeploymentVersion(SwitchInferDeploymentVersionRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/deployments/{deployment_id}/versions/{version}/switch";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());
    localVarPathParams["deployment_id"] = parameterToString(request.getDeploymentId());
    localVarPathParams["version"] = parameterToString(request.getVersion());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForSwitchInferDeploymentVersion());

    std::shared_ptr<SwitchInferDeploymentVersionResponse> localVarResult = std::make_shared<SwitchInferDeploymentVersionResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<SyncDevServersResponse> ModelArtsClient::syncDevServers(SyncDevServersRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/sync";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.ownerIsSet()) {
        localVarQueryParams["owner"] = parameterToString(request.getOwner());
    }
    if (request.sortDirIsSet()) {
        localVarQueryParams["sort_dir"] = parameterToString(request.getSortDir());
    }
    if (request.sortKeyIsSet()) {
        localVarQueryParams["sort_key"] = parameterToString(request.getSortKey());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("PUT", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForSyncDevServers());

    std::shared_ptr<SyncDevServersResponse> localVarResult = std::make_shared<SyncDevServersResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<SyncImageResponse> ModelArtsClient::syncImage(SyncImageRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/images/{image_id}/sync";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["image_id"] = parameterToString(request.getImageId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForSyncImage());

    std::shared_ptr<SyncImageResponse> localVarResult = std::make_shared<SyncImageResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<UnbindDevServerPublicIPResponse> ModelArtsClient::unbindDevServerPublicIP(UnbindDevServerPublicIPRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/{id}/publicips/{publicip_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());
    localVarPathParams["publicip_id"] = parameterToString(request.getPublicipId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForUnbindDevServerPublicIP());

    std::shared_ptr<UnbindDevServerPublicIPResponse> localVarResult = std::make_shared<UnbindDevServerPublicIPResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<UnbindInferApiKeyResponse> ModelArtsClient::unbindInferApiKey(UnbindInferApiKeyRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/api-keys/{key_id}/unbind";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());
    localVarPathParams["key_id"] = parameterToString(request.getKeyId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForUnbindInferApiKey());

    std::shared_ptr<UnbindInferApiKeyResponse> localVarResult = std::make_shared<UnbindInferApiKeyResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<UpdateAssetResponse> ModelArtsClient::updateAsset(UpdateAssetRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/assets/{asset_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["asset_id"] = parameterToString(request.getAssetId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("PUT", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForUpdateAsset());

    std::shared_ptr<UpdateAssetResponse> localVarResult = std::make_shared<UpdateAssetResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<UpdateAuthModeResponse> ModelArtsClient::updateAuthMode(UpdateAuthModeRequest &request)
{
    std::string localVarPath = "/v1/auth-mode";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("PUT", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForUpdateAuthMode());

    std::shared_ptr<UpdateAuthModeResponse> localVarResult = std::make_shared<UpdateAuthModeResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<UpdateDevServerResponse> ModelArtsClient::updateDevServer(UpdateDevServerRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/dev-servers/{id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("PUT", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForUpdateDevServer());

    std::shared_ptr<UpdateDevServerResponse> localVarResult = std::make_shared<UpdateDevServerResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<UpdateImageGroupResponse> ModelArtsClient::updateImageGroup(UpdateImageGroupRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/images/group/{id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("PUT", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForUpdateImageGroup());

    std::shared_ptr<UpdateImageGroupResponse> localVarResult = std::make_shared<UpdateImageGroupResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<UpdateInferDeploymentResponse> ModelArtsClient::updateInferDeployment(UpdateInferDeploymentRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/deployments/{deployment_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());
    localVarPathParams["deployment_id"] = parameterToString(request.getDeploymentId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("PUT", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForUpdateInferDeployment());

    std::shared_ptr<UpdateInferDeploymentResponse> localVarResult = std::make_shared<UpdateInferDeploymentResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<UpdateInferDeploymentScaleResponse> ModelArtsClient::updateInferDeploymentScale(UpdateInferDeploymentScaleRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/deployments/{deployment_name}/scale";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());
    localVarPathParams["deployment_name"] = parameterToString(request.getDeploymentName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("PUT", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForUpdateInferDeploymentScale());

    std::shared_ptr<UpdateInferDeploymentScaleResponse> localVarResult = std::make_shared<UpdateInferDeploymentScaleResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<UpdateInferIntranetConnectionResponse> ModelArtsClient::updateInferIntranetConnection(UpdateInferIntranetConnectionRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/intranet-connection/{id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("PUT", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForUpdateInferIntranetConnection());

    std::shared_ptr<UpdateInferIntranetConnectionResponse> localVarResult = std::make_shared<UpdateInferIntranetConnectionResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<UpdateInferServiceResponse> ModelArtsClient::updateInferService(UpdateInferServiceRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("PUT", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForUpdateInferService());

    std::shared_ptr<UpdateInferServiceResponse> localVarResult = std::make_shared<UpdateInferServiceResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<UpdatePoolTagsResponse> ModelArtsClient::updatePoolTags(UpdatePoolTagsRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/pools/{pool_name}/tags";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["pool_name"] = parameterToString(request.getPoolName());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForUpdatePoolTags());

    std::shared_ptr<UpdatePoolTagsResponse> localVarResult = std::make_shared<UpdatePoolTagsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<UpdateWorkspaceResponse> ModelArtsClient::updateWorkspace(UpdateWorkspaceRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/workspaces/{workspace_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["workspace_id"] = parameterToString(request.getWorkspaceId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("PUT", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForUpdateWorkspace());

    std::shared_ptr<UpdateWorkspaceResponse> localVarResult = std::make_shared<UpdateWorkspaceResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<UpdateWorkspaceQuotasResponse> ModelArtsClient::updateWorkspaceQuotas(UpdateWorkspaceQuotasRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/workspaces/{workspace_id}/quotas";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["workspace_id"] = parameterToString(request.getWorkspaceId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("PUT", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForUpdateWorkspaceQuotas());

    std::shared_ptr<UpdateWorkspaceQuotasResponse> localVarResult = std::make_shared<UpdateWorkspaceQuotasResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<ValidateAuthorizationResponse> ModelArtsClient::validateAuthorization(ValidateAuthorizationRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/workspaces/{workspace_id}/auth";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["workspace_id"] = parameterToString(request.getWorkspaceId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForValidateAuthorization());

    std::shared_ptr<ValidateAuthorizationResponse> localVarResult = std::make_shared<ValidateAuthorizationResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<ValidateTrainingJobNameResponse> ModelArtsClient::validateTrainingJobName(ValidateTrainingJobNameRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/training-job-names";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.jobNameIsSet()) {
        localVarQueryParams["job_name"] = parameterToString(request.getJobName());
    }
    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForValidateTrainingJobName());

    std::shared_ptr<ValidateTrainingJobNameResponse> localVarResult = std::make_shared<ValidateTrainingJobNameResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<VerifyAgencyResponse> ModelArtsClient::verifyAgency(VerifyAgencyRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/atelier/agency/verify";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForVerifyAgency());

    std::shared_ptr<VerifyAgencyResponse> localVarResult = std::make_shared<VerifyAgencyResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateInferDeploymentHpaResponse> ModelArtsClient::createInferDeploymentHpa(CreateInferDeploymentHpaRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/deployments/{deployment_id}/hpa";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());
    localVarPathParams["deployment_id"] = parameterToString(request.getDeploymentId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateInferDeploymentHpa());

    std::shared_ptr<CreateInferDeploymentHpaResponse> localVarResult = std::make_shared<CreateInferDeploymentHpaResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<DeleteInferDeploymentHpaResponse> ModelArtsClient::deleteInferDeploymentHpa(DeleteInferDeploymentHpaRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/deployments/{deployment_id}/hpa";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());
    localVarPathParams["deployment_id"] = parameterToString(request.getDeploymentId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteInferDeploymentHpa());

    std::shared_ptr<DeleteInferDeploymentHpaResponse> localVarResult = std::make_shared<DeleteInferDeploymentHpaResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListInferDeploymentHpaEventsResponse> ModelArtsClient::listInferDeploymentHpaEvents(ListInferDeploymentHpaEventsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/deployments/{deployment_id}/hpa/events";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());
    localVarPathParams["deployment_id"] = parameterToString(request.getDeploymentId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.sortKeyIsSet()) {
        localVarQueryParams["sort_key"] = parameterToString(request.getSortKey());
    }
    if (request.sortDirIsSet()) {
        localVarQueryParams["sort_dir"] = parameterToString(request.getSortDir());
    }
    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListInferDeploymentHpaEvents());

    std::shared_ptr<ListInferDeploymentHpaEventsResponse> localVarResult = std::make_shared<ListInferDeploymentHpaEventsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowInferDeploymentHpaResponse> ModelArtsClient::showInferDeploymentHpa(ShowInferDeploymentHpaRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/deployments/{deployment_id}/hpa";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());
    localVarPathParams["deployment_id"] = parameterToString(request.getDeploymentId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowInferDeploymentHpa());

    std::shared_ptr<ShowInferDeploymentHpaResponse> localVarResult = std::make_shared<ShowInferDeploymentHpaResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<UpdateInferDeploymentHpaResponse> ModelArtsClient::updateInferDeploymentHpa(UpdateInferDeploymentHpaRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/deployments/{deployment_id}/hpa";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());
    localVarPathParams["deployment_id"] = parameterToString(request.getDeploymentId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("PUT", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForUpdateInferDeploymentHpa());

    std::shared_ptr<UpdateInferDeploymentHpaResponse> localVarResult = std::make_shared<UpdateInferDeploymentHpaResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateInferHraResponse> ModelArtsClient::createInferHra(CreateInferHraRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/deployments/{deployment_id}/hra";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());
    localVarPathParams["deployment_id"] = parameterToString(request.getDeploymentId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateInferHra());

    std::shared_ptr<CreateInferHraResponse> localVarResult = std::make_shared<CreateInferHraResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<ShowInferHraResponse> ModelArtsClient::showInferHra(ShowInferHraRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/deployments/{deployment_id}/hra";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());
    localVarPathParams["deployment_id"] = parameterToString(request.getDeploymentId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowInferHra());

    std::shared_ptr<ShowInferHraResponse> localVarResult = std::make_shared<ShowInferHraResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<UpdateInferHraResponse> ModelArtsClient::updateInferHra(UpdateInferHraRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/services/{service_id}/deployments/{deployment_id}/hra";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["service_id"] = parameterToString(request.getServiceId());
    localVarPathParams["deployment_id"] = parameterToString(request.getDeploymentId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.contentTypeIsSet()) {
        localVarHeaderParams["Content-Type"] = parameterToString(request.getContentType());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("PUT", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForUpdateInferHra());

    std::shared_ptr<UpdateInferHraResponse> localVarResult = std::make_shared<UpdateInferHraResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateImageResponse> ModelArtsClient::createImage(CreateImageRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/notebooks/{id}/create-image";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateImage());

    std::shared_ptr<CreateImageResponse> localVarResult = std::make_shared<CreateImageResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateNotebookResponse> ModelArtsClient::createNotebook(CreateNotebookRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/notebooks";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateNotebook());

    std::shared_ptr<CreateNotebookResponse> localVarResult = std::make_shared<CreateNotebookResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateNotebookTagsResponse> ModelArtsClient::createNotebookTags(CreateNotebookTagsRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/notebooks/{resource_id}/tags/create";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["resource_id"] = parameterToString(request.getResourceId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateNotebookTags());

    std::shared_ptr<CreateNotebookTagsResponse> localVarResult = std::make_shared<CreateNotebookTagsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<DeleteNotebookResponse> ModelArtsClient::deleteNotebook(DeleteNotebookRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/notebooks/{id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteNotebook());

    std::shared_ptr<DeleteNotebookResponse> localVarResult = std::make_shared<DeleteNotebookResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<DeleteNotebookTagsResponse> ModelArtsClient::deleteNotebookTags(DeleteNotebookTagsRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/notebooks/{resource_id}/tags/delete";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["resource_id"] = parameterToString(request.getResourceId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteNotebookTags());

    std::shared_ptr<DeleteNotebookTagsResponse> localVarResult = std::make_shared<DeleteNotebookTagsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<ListAllNotebooksResponse> ModelArtsClient::listAllNotebooks(ListAllNotebooksRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/notebooks/all";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.featureIsSet()) {
        localVarQueryParams["feature"] = parameterToString(request.getFeature());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.nameIsSet()) {
        localVarQueryParams["name"] = parameterToString(request.getName());
    }
    if (request.poolIdIsSet()) {
        localVarQueryParams["pool_id"] = parameterToString(request.getPoolId());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.ownerIsSet()) {
        localVarQueryParams["owner"] = parameterToString(request.getOwner());
    }
    if (request.sortDirIsSet()) {
        localVarQueryParams["sort_dir"] = parameterToString(request.getSortDir());
    }
    if (request.sortKeyIsSet()) {
        localVarQueryParams["sort_key"] = parameterToString(request.getSortKey());
    }
    if (request.statusIsSet()) {
        localVarQueryParams["status"] = parameterToString(request.getStatus());
    }
    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }
    if (request.flavorIsSet()) {
        localVarQueryParams["flavor"] = parameterToString(request.getFlavor());
    }
    if (request.imageIdIsSet()) {
        localVarQueryParams["image_id"] = parameterToString(request.getImageId());
    }
    if (request.idIsSet()) {
        localVarQueryParams["id"] = parameterToString(request.getId());
    }
    if (request.billingIsSet()) {
        localVarQueryParams["billing"] = parameterToString(request.getBilling());
    }
    if (request.tagsIsSet()) {
        localVarQueryParams["tags"] = parameterToString(request.getTags());
    }
    if (request.swrPathIsSet()) {
        localVarQueryParams["swr_path"] = parameterToString(request.getSwrPath());
    }
    if (request.poolNameIsSet()) {
        localVarQueryParams["pool_name"] = parameterToString(request.getPoolName());
    }
    if (request.descriptionIsSet()) {
        localVarQueryParams["description"] = parameterToString(request.getDescription());
    }
    if (request.ipIsSet()) {
        localVarQueryParams["ip"] = parameterToString(request.getIp());
    }
    if (request.usernameIsSet()) {
        localVarQueryParams["username"] = parameterToString(request.getUsername());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListAllNotebooks());

    std::shared_ptr<ListAllNotebooksResponse> localVarResult = std::make_shared<ListAllNotebooksResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListAuthoringClustersResponse> ModelArtsClient::listAuthoringClusters(ListAuthoringClustersRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/authoring/clusters";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.typeIsSet()) {
        localVarQueryParams["type"] = parameterToString(request.getType());
    }
    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.scopeIsSet()) {
        localVarQueryParams["scope"] = parameterToString(request.getScope());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListAuthoringClusters());

    std::shared_ptr<ListAuthoringClustersResponse> localVarResult = std::make_shared<ListAuthoringClustersResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListFeaturesResponse> ModelArtsClient::listFeatures(ListFeaturesRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/authoring/features/{feature}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["feature"] = parameterToString(request.getFeature());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListFeatures());

    std::shared_ptr<ListFeaturesResponse> localVarResult = std::make_shared<ListFeaturesResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListFlavorsResponse> ModelArtsClient::listFlavors(ListFlavorsRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/notebooks/flavors";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.categoryIsSet()) {
        localVarQueryParams["category"] = parameterToString(request.getCategory());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.typeIsSet()) {
        localVarQueryParams["type"] = parameterToString(request.getType());
    }
    if (request.sortDirIsSet()) {
        localVarQueryParams["sort_dir"] = parameterToString(request.getSortDir());
    }
    if (request.sortKeyIsSet()) {
        localVarQueryParams["sort_key"] = parameterToString(request.getSortKey());
    }
    if (request.flavorTypeIsSet()) {
        localVarQueryParams["flavor_type"] = parameterToString(request.getFlavorType());
    }
    if (request.featureIsSet()) {
        localVarQueryParams["feature"] = parameterToString(request.getFeature());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListFlavors());

    std::shared_ptr<ListFlavorsResponse> localVarResult = std::make_shared<ListFlavorsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListNotebooksResponse> ModelArtsClient::listNotebooks(ListNotebooksRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/notebooks";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.featureIsSet()) {
        localVarQueryParams["feature"] = parameterToString(request.getFeature());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.nameIsSet()) {
        localVarQueryParams["name"] = parameterToString(request.getName());
    }
    if (request.poolIdIsSet()) {
        localVarQueryParams["pool_id"] = parameterToString(request.getPoolId());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.ownerIsSet()) {
        localVarQueryParams["owner"] = parameterToString(request.getOwner());
    }
    if (request.sortDirIsSet()) {
        localVarQueryParams["sort_dir"] = parameterToString(request.getSortDir());
    }
    if (request.sortKeyIsSet()) {
        localVarQueryParams["sort_key"] = parameterToString(request.getSortKey());
    }
    if (request.statusIsSet()) {
        localVarQueryParams["status"] = parameterToString(request.getStatus());
    }
    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }
    if (request.flavorIsSet()) {
        localVarQueryParams["flavor"] = parameterToString(request.getFlavor());
    }
    if (request.imageIdIsSet()) {
        localVarQueryParams["image_id"] = parameterToString(request.getImageId());
    }
    if (request.idIsSet()) {
        localVarQueryParams["id"] = parameterToString(request.getId());
    }
    if (request.billingIsSet()) {
        localVarQueryParams["billing"] = parameterToString(request.getBilling());
    }
    if (request.tagsIsSet()) {
        localVarQueryParams["tags"] = parameterToString(request.getTags());
    }
    if (request.swrPathIsSet()) {
        localVarQueryParams["swr_path"] = parameterToString(request.getSwrPath());
    }
    if (request.poolNameIsSet()) {
        localVarQueryParams["pool_name"] = parameterToString(request.getPoolName());
    }
    if (request.descriptionIsSet()) {
        localVarQueryParams["description"] = parameterToString(request.getDescription());
    }
    if (request.ipIsSet()) {
        localVarQueryParams["ip"] = parameterToString(request.getIp());
    }
    if (request.usernameIsSet()) {
        localVarQueryParams["username"] = parameterToString(request.getUsername());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListNotebooks());

    std::shared_ptr<ListNotebooksResponse> localVarResult = std::make_shared<ListNotebooksResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<RenewLeaseResponse> ModelArtsClient::renewLease(RenewLeaseRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/notebooks/{id}/lease";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.durationIsSet()) {
        localVarQueryParams["duration"] = parameterToString(request.getDuration());
    }

    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("PATCH", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForRenewLease());

    std::shared_ptr<RenewLeaseResponse> localVarResult = std::make_shared<RenewLeaseResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<ShowClusterResponse> ModelArtsClient::showCluster(ShowClusterRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/authoring/clusters/{cluster_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["cluster_id"] = parameterToString(request.getClusterId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowCluster());

    std::shared_ptr<ShowClusterResponse> localVarResult = std::make_shared<ShowClusterResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowLeaseResponse> ModelArtsClient::showLease(ShowLeaseRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/notebooks/{id}/lease";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowLease());

    std::shared_ptr<ShowLeaseResponse> localVarResult = std::make_shared<ShowLeaseResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowNotebookResponse> ModelArtsClient::showNotebook(ShowNotebookRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/notebooks/{id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowNotebook());

    std::shared_ptr<ShowNotebookResponse> localVarResult = std::make_shared<ShowNotebookResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowNotebookTagsResponse> ModelArtsClient::showNotebookTags(ShowNotebookTagsRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/notebooks/tags";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowNotebookTags());

    std::shared_ptr<ShowNotebookTagsResponse> localVarResult = std::make_shared<ShowNotebookTagsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowSwitchableFlavorsResponse> ModelArtsClient::showSwitchableFlavors(ShowSwitchableFlavorsRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/notebooks/{id}/flavors";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.sortKeyIsSet()) {
        localVarQueryParams["sort_key"] = parameterToString(request.getSortKey());
    }
    if (request.sortDirIsSet()) {
        localVarQueryParams["sort_dir"] = parameterToString(request.getSortDir());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowSwitchableFlavors());

    std::shared_ptr<ShowSwitchableFlavorsResponse> localVarResult = std::make_shared<ShowSwitchableFlavorsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<StartNotebookResponse> ModelArtsClient::startNotebook(StartNotebookRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/notebooks/{id}/start";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.durationIsSet()) {
        localVarQueryParams["duration"] = parameterToString(request.getDuration());
    }
    if (request.typeIsSet()) {
        localVarQueryParams["type"] = parameterToString(request.getType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForStartNotebook());

    std::shared_ptr<StartNotebookResponse> localVarResult = std::make_shared<StartNotebookResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<StopNotebookResponse> ModelArtsClient::stopNotebook(StopNotebookRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/notebooks/{id}/stop";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForStopNotebook());

    std::shared_ptr<StopNotebookResponse> localVarResult = std::make_shared<StopNotebookResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<UpdateNotebookResponse> ModelArtsClient::updateNotebook(UpdateNotebookRequest &request)
{
    std::string localVarPath = "/v1/{project_id}/notebooks/{id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["id"] = parameterToString(request.getId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("PUT", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForUpdateNotebook());

    std::shared_ptr<UpdateNotebookResponse> localVarResult = std::make_shared<UpdateNotebookResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateWorkflowResponse> ModelArtsClient::createWorkflow(CreateWorkflowRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateWorkflow());

    std::shared_ptr<CreateWorkflowResponse> localVarResult = std::make_shared<CreateWorkflowResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateWorkflowPurchasePoolResponse> ModelArtsClient::createWorkflowPurchasePool(CreateWorkflowPurchasePoolRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows/{workflow_id}/service/packages";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["workflow_id"] = parameterToString(request.getWorkflowId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateWorkflowPurchasePool());

    std::shared_ptr<CreateWorkflowPurchasePoolResponse> localVarResult = std::make_shared<CreateWorkflowPurchasePoolResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateWorkflowServiceAuthResponse> ModelArtsClient::createWorkflowServiceAuth(CreateWorkflowServiceAuthRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows/service/auth";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateWorkflowServiceAuth());

    std::shared_ptr<CreateWorkflowServiceAuthResponse> localVarResult = std::make_shared<CreateWorkflowServiceAuthResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<DeleteWorkflowResponse> ModelArtsClient::deleteWorkflow(DeleteWorkflowRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows/{workflow_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["workflow_id"] = parameterToString(request.getWorkflowId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteWorkflow());

    std::shared_ptr<DeleteWorkflowResponse> localVarResult = std::make_shared<DeleteWorkflowResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListWorkflowsResponse> ModelArtsClient::listWorkflows(ListWorkflowsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.nameIsSet()) {
        localVarQueryParams["name"] = parameterToString(request.getName());
    }
    if (request.descriptionIsSet()) {
        localVarQueryParams["description"] = parameterToString(request.getDescription());
    }
    if (request.statusIsSet()) {
        localVarQueryParams["status"] = parameterToString(request.getStatus());
    }
    if (request.labelsIsSet()) {
        localVarQueryParams["labels"] = parameterToString(request.getLabels());
    }
    if (request.templateIdIsSet()) {
        localVarQueryParams["template_id"] = parameterToString(request.getTemplateId());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.sortByIsSet()) {
        localVarQueryParams["sort_by"] = parameterToString(request.getSortBy());
    }
    if (request.searchTypeIsSet()) {
        localVarQueryParams["search_type"] = parameterToString(request.getSearchType());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListWorkflows());

    std::shared_ptr<ListWorkflowsResponse> localVarResult = std::make_shared<ListWorkflowsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowWorkflowResponse> ModelArtsClient::showWorkflow(ShowWorkflowRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows/{workflow_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["workflow_id"] = parameterToString(request.getWorkflowId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowWorkflow());

    std::shared_ptr<ShowWorkflowResponse> localVarResult = std::make_shared<ShowWorkflowResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowWorkflowLabelsResponse> ModelArtsClient::showWorkflowLabels(ShowWorkflowLabelsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows/labels";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.orderIsSet()) {
        localVarQueryParams["order"] = parameterToString(request.getOrder());
    }
    if (request.sortByIsSet()) {
        localVarQueryParams["sort_by"] = parameterToString(request.getSortBy());
    }
    if (request.templateIdIsSet()) {
        localVarQueryParams["template_id"] = parameterToString(request.getTemplateId());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowWorkflowLabels());

    std::shared_ptr<ShowWorkflowLabelsResponse> localVarResult = std::make_shared<ShowWorkflowLabelsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowWorkflowsOverviewResponse> ModelArtsClient::showWorkflowsOverview(ShowWorkflowsOverviewRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows/overview";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }
    if (request.searchTypeIsSet()) {
        localVarQueryParams["search_type"] = parameterToString(request.getSearchType());
    }
    if (request.nameIsSet()) {
        localVarQueryParams["name"] = parameterToString(request.getName());
    }
    if (request.descriptionIsSet()) {
        localVarQueryParams["description"] = parameterToString(request.getDescription());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowWorkflowsOverview());

    std::shared_ptr<ShowWorkflowsOverviewResponse> localVarResult = std::make_shared<ShowWorkflowsOverviewResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowWorkflowsTodolistResponse> ModelArtsClient::showWorkflowsTodolist(ShowWorkflowsTodolistRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows/todolist";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;


    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowWorkflowsTodolist());

    std::shared_ptr<ShowWorkflowsTodolistResponse> localVarResult = std::make_shared<ShowWorkflowsTodolistResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<UpdateWorkflowResponse> ModelArtsClient::updateWorkflow(UpdateWorkflowRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows/{workflow_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["workflow_id"] = parameterToString(request.getWorkflowId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("PUT", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForUpdateWorkflow());

    std::shared_ptr<UpdateWorkflowResponse> localVarResult = std::make_shared<UpdateWorkflowResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateWorkflowExecutionResponse> ModelArtsClient::createWorkflowExecution(CreateWorkflowExecutionRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows/{workflow_id}/executions";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["workflow_id"] = parameterToString(request.getWorkflowId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateWorkflowExecution());

    std::shared_ptr<CreateWorkflowExecutionResponse> localVarResult = std::make_shared<CreateWorkflowExecutionResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateWorkflowExecutionsActionsResponse> ModelArtsClient::createWorkflowExecutionsActions(CreateWorkflowExecutionsActionsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows/{workflow_id}/executions/{execution_id}/actions";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["workflow_id"] = parameterToString(request.getWorkflowId());
    localVarPathParams["execution_id"] = parameterToString(request.getExecutionId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateWorkflowExecutionsActions());

    std::shared_ptr<CreateWorkflowExecutionsActionsResponse> localVarResult = std::make_shared<CreateWorkflowExecutionsActionsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateWorkflowStepExecutionsActionsResponse> ModelArtsClient::createWorkflowStepExecutionsActions(CreateWorkflowStepExecutionsActionsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows/{workflow_id}/executions/{execution_id}/step-executions/{step_execution_id}/actions";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["workflow_id"] = parameterToString(request.getWorkflowId());
    localVarPathParams["execution_id"] = parameterToString(request.getExecutionId());
    localVarPathParams["step_execution_id"] = parameterToString(request.getStepExecutionId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateWorkflowStepExecutionsActions());

    std::shared_ptr<CreateWorkflowStepExecutionsActionsResponse> localVarResult = std::make_shared<CreateWorkflowStepExecutionsActionsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<DeleteWorkflowExecutionResponse> ModelArtsClient::deleteWorkflowExecution(DeleteWorkflowExecutionRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows/{workflow_id}/executions/{execution_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["workflow_id"] = parameterToString(request.getWorkflowId());
    localVarPathParams["execution_id"] = parameterToString(request.getExecutionId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteWorkflowExecution());

    std::shared_ptr<DeleteWorkflowExecutionResponse> localVarResult = std::make_shared<DeleteWorkflowExecutionResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListExecutionLabelsResponse> ModelArtsClient::listExecutionLabels(ListExecutionLabelsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows/{workflow_id}/executions/labels";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["workflow_id"] = parameterToString(request.getWorkflowId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListExecutionLabels());

    std::shared_ptr<ListExecutionLabelsResponse> localVarResult = std::make_shared<ListExecutionLabelsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListWorkflowExecutionsResponse> ModelArtsClient::listWorkflowExecutions(ListWorkflowExecutionsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows/{workflow_id}/executions";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["workflow_id"] = parameterToString(request.getWorkflowId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.workspaceIdIsSet()) {
        localVarQueryParams["workspace_id"] = parameterToString(request.getWorkspaceId());
    }
    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.sortByIsSet()) {
        localVarQueryParams["sort_by"] = parameterToString(request.getSortBy());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.labelsIsSet()) {
        localVarQueryParams["labels"] = parameterToString(request.getLabels());
    }
    if (request.statusIsSet()) {
        localVarQueryParams["status"] = parameterToString(request.getStatus());
    }
    if (request.sceneIdIsSet()) {
        localVarQueryParams["scene_id"] = parameterToString(request.getSceneId());
    }
    if (request.orderIsSet()) {
        localVarQueryParams["order"] = parameterToString(request.getOrder());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListWorkflowExecutions());

    std::shared_ptr<ListWorkflowExecutionsResponse> localVarResult = std::make_shared<ListWorkflowExecutionsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ListWorkflowStepExecutionResponse> ModelArtsClient::listWorkflowStepExecution(ListWorkflowStepExecutionRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows/{workflow_id}/step-executions";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["workflow_id"] = parameterToString(request.getWorkflowId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;

    if (request.limitIsSet()) {
        localVarQueryParams["limit"] = parameterToString(request.getLimit());
    }
    if (request.offsetIsSet()) {
        localVarQueryParams["offset"] = parameterToString(request.getOffset());
    }
    if (request.orderIsSet()) {
        localVarQueryParams["order"] = parameterToString(request.getOrder());
    }
    if (request.sortByIsSet()) {
        localVarQueryParams["sort_by"] = parameterToString(request.getSortBy());
    }

    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForListWorkflowStepExecution());

    std::shared_ptr<ListWorkflowStepExecutionResponse> localVarResult = std::make_shared<ListWorkflowStepExecutionResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowWorkflowExecutionResponse> ModelArtsClient::showWorkflowExecution(ShowWorkflowExecutionRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows/{workflow_id}/executions/{execution_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["workflow_id"] = parameterToString(request.getWorkflowId());
    localVarPathParams["execution_id"] = parameterToString(request.getExecutionId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowWorkflowExecution());

    std::shared_ptr<ShowWorkflowExecutionResponse> localVarResult = std::make_shared<ShowWorkflowExecutionResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowWorkflowStepExecutionMetricsResponse> ModelArtsClient::showWorkflowStepExecutionMetrics(ShowWorkflowStepExecutionMetricsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows/{workflow_id}/executions/{execution_id}/step-executions/{step_execution_id}/metrics";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["workflow_id"] = parameterToString(request.getWorkflowId());
    localVarPathParams["execution_id"] = parameterToString(request.getExecutionId());
    localVarPathParams["step_execution_id"] = parameterToString(request.getStepExecutionId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowWorkflowStepExecutionMetrics());

    std::shared_ptr<ShowWorkflowStepExecutionMetricsResponse> localVarResult = std::make_shared<ShowWorkflowStepExecutionMetricsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<UpdateWorkflowExecutionResponse> ModelArtsClient::updateWorkflowExecution(UpdateWorkflowExecutionRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows/{workflow_id}/executions/{execution_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["workflow_id"] = parameterToString(request.getWorkflowId());
    localVarPathParams["execution_id"] = parameterToString(request.getExecutionId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("PUT", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForUpdateWorkflowExecution());

    std::shared_ptr<UpdateWorkflowExecutionResponse> localVarResult = std::make_shared<UpdateWorkflowExecutionResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateWorkflowScheduleResponse> ModelArtsClient::createWorkflowSchedule(CreateWorkflowScheduleRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows/{workflow_id}/schedules";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["workflow_id"] = parameterToString(request.getWorkflowId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateWorkflowSchedule());

    std::shared_ptr<CreateWorkflowScheduleResponse> localVarResult = std::make_shared<CreateWorkflowScheduleResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<DeleteWorkflowScheduleIdResponse> ModelArtsClient::deleteWorkflowScheduleId(DeleteWorkflowScheduleIdRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows/{workflow_id}/schedules/{schedule_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["workflow_id"] = parameterToString(request.getWorkflowId());
    localVarPathParams["schedule_id"] = parameterToString(request.getScheduleId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteWorkflowScheduleId());

    std::shared_ptr<DeleteWorkflowScheduleIdResponse> localVarResult = std::make_shared<DeleteWorkflowScheduleIdResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowWorkflowScheduleResponse> ModelArtsClient::showWorkflowSchedule(ShowWorkflowScheduleRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows/{workflow_id}/schedules/{schedule_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["workflow_id"] = parameterToString(request.getWorkflowId());
    localVarPathParams["schedule_id"] = parameterToString(request.getScheduleId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowWorkflowSchedule());

    std::shared_ptr<ShowWorkflowScheduleResponse> localVarResult = std::make_shared<ShowWorkflowScheduleResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowWorkflowScheduleListResponse> ModelArtsClient::showWorkflowScheduleList(ShowWorkflowScheduleListRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows/{workflow_id}/schedules";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["workflow_id"] = parameterToString(request.getWorkflowId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowWorkflowScheduleList());

    std::shared_ptr<ShowWorkflowScheduleListResponse> localVarResult = std::make_shared<ShowWorkflowScheduleListResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<UpdateWorkflowScheduleResponse> ModelArtsClient::updateWorkflowSchedule(UpdateWorkflowScheduleRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows/{workflow_id}/schedules/{schedule_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["workflow_id"] = parameterToString(request.getWorkflowId());
    localVarPathParams["schedule_id"] = parameterToString(request.getScheduleId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("PUT", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForUpdateWorkflowSchedule());

    std::shared_ptr<UpdateWorkflowScheduleResponse> localVarResult = std::make_shared<UpdateWorkflowScheduleResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<CreateWorkflowSubscriptionsResponse> ModelArtsClient::createWorkflowSubscriptions(CreateWorkflowSubscriptionsRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows/{workflow_id}/subscriptions";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["workflow_id"] = parameterToString(request.getWorkflowId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("POST", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForCreateWorkflowSubscriptions());

    std::shared_ptr<CreateWorkflowSubscriptionsResponse> localVarResult = std::make_shared<CreateWorkflowSubscriptionsResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
std::shared_ptr<DeleteWorkflowSubscriptionResponse> ModelArtsClient::deleteWorkflowSubscription(DeleteWorkflowSubscriptionRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows/{workflow_id}/subscriptions/{subscription_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["workflow_id"] = parameterToString(request.getWorkflowId());
    localVarPathParams["subscription_id"] = parameterToString(request.getSubscriptionId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("DELETE", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForDeleteWorkflowSubscription());

    std::shared_ptr<DeleteWorkflowSubscriptionResponse> localVarResult = std::make_shared<DeleteWorkflowSubscriptionResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<ShowWorkflowSubscriptionResponse> ModelArtsClient::showWorkflowSubscription(ShowWorkflowSubscriptionRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows/{workflow_id}/subscriptions/{subscription_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["workflow_id"] = parameterToString(request.getWorkflowId());
    localVarPathParams["subscription_id"] = parameterToString(request.getSubscriptionId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;

    std::unique_ptr<HttpResponse> res = callApi("GET", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForShowWorkflowSubscription());

    std::shared_ptr<ShowWorkflowSubscriptionResponse> localVarResult = std::make_shared<ShowWorkflowSubscriptionResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());

    return localVarResult;
}
std::shared_ptr<UpdateWorkflowSubscriptionResponse> ModelArtsClient::updateWorkflowSubscription(UpdateWorkflowSubscriptionRequest &request)
{
    std::string localVarPath = "/v2/{project_id}/workflows/{workflow_id}/subscriptions/{subscription_id}";

    std::map<std::string, std::string> localVarQueryParams;
    std::map<std::string, std::string> localVarHeaderParams;
    std::map<std::string, std::string> localVarFormParams;
    std::map<std::string, std::string> localVarPathParams;

    localVarPathParams["subscription_id"] = parameterToString(request.getSubscriptionId());
    localVarPathParams["workflow_id"] = parameterToString(request.getWorkflowId());

    bool isJson = false;
    bool isMultiPart = false;
    bool isBson = false;
    std::string contentType = getContentType("application/json;charset=UTF-8", isJson, isMultiPart, isBson);
    localVarHeaderParams["Content-Type"] = contentType;


    std::string localVarHttpBody;
    if (isJson) {
        // handle json input
        web::json::value localVarJson;
        localVarJson = ModelBase::toJson(request.getBody());
        localVarHttpBody = utility::conversions::to_utf8string(localVarJson.serialize());
    }

    std::unique_ptr<HttpResponse> res = callApi("PUT", localVarPath, localVarPathParams, localVarQueryParams,
        localVarHeaderParams, localVarHttpBody, ModelArtsMeta::genRequestDefForUpdateWorkflowSubscription());

    std::shared_ptr<UpdateWorkflowSubscriptionResponse> localVarResult = std::make_shared<UpdateWorkflowSubscriptionResponse>();
    localVarResult->setStatusCode(res->getStatusCode());
    localVarResult->setHeaderParams(res->getHeaderParams());
    localVarResult->setHttpBody(res->getHttpBody());
    if (!res->getHttpBody().empty()) {
        spdlog::info("parse json format response");
        utility::string_t localVarResponse = utility::conversions::to_string_t(res->getHttpBody());
        web::json::value localVarJson = web::json::value::parse(localVarResponse);
        localVarResult->fromJson(localVarJson);
    }

    return localVarResult;
}
#if defined(WIN32) || defined(__WIN32__) || defined(_WIN32) || defined(_MSC_VER)
std::string ModelArtsClient::parameterToString(utility::string_t value)
{
    return utility::conversions::to_utf8string(value);
}
#endif
std::string ModelArtsClient::parameterToString(std::string value)
{
    return value;
}

std::string ModelArtsClient::parameterToString(int64_t value)
{
    std::stringstream valueAsStringStream;
    valueAsStringStream << value;
    return valueAsStringStream.str();
}

std::string ModelArtsClient::parameterToString(int32_t value)
{
    std::stringstream valueAsStringStream;
    valueAsStringStream << value;
    return valueAsStringStream.str();
}

std::string ModelArtsClient::parameterToString(float value)
{
    return toString(value);
}

std::string ModelArtsClient::parameterToString(double value)
{
    return toString(value);
}

std::string ModelArtsClient::parameterToString(const Object& obj)
{
    auto val = obj.toJson();
    std::string value;
    ModelBase::fromJson(val, value);
    return value;
}
std::string ModelArtsClient::parameterToString(const utility::datetime &value)
{
    return utility::conversions::to_utf8string(value.to_string(utility::datetime::ISO_8601));
}

}
}
}
}

