

#include "huaweicloud/modelarts/v1/model/BatchDeleteInferDeploymentPodResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




BatchDeleteInferDeploymentPodResponse::BatchDeleteInferDeploymentPodResponse()
{
    total_ = 0;
    totalIsSet_ = false;
    successCount_ = 0;
    successCountIsSet_ = false;
    failureCount_ = 0;
    failureCountIsSet_ = false;
    successItemsIsSet_ = false;
    failureItemsIsSet_ = false;
}

BatchDeleteInferDeploymentPodResponse::~BatchDeleteInferDeploymentPodResponse() = default;

void BatchDeleteInferDeploymentPodResponse::validate()
{
}

web::json::value BatchDeleteInferDeploymentPodResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(totalIsSet_) {
        val[utility::conversions::to_string_t("total")] = ModelBase::toJson(total_);
    }
    if(successCountIsSet_) {
        val[utility::conversions::to_string_t("success_count")] = ModelBase::toJson(successCount_);
    }
    if(failureCountIsSet_) {
        val[utility::conversions::to_string_t("failure_count")] = ModelBase::toJson(failureCount_);
    }
    if(successItemsIsSet_) {
        val[utility::conversions::to_string_t("success_items")] = ModelBase::toJson(successItems_);
    }
    if(failureItemsIsSet_) {
        val[utility::conversions::to_string_t("failure_items")] = ModelBase::toJson(failureItems_);
    }

    return val;
}
bool BatchDeleteInferDeploymentPodResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("total"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("total"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTotal(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("success_count"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("success_count"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSuccessCount(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("failure_count"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("failure_count"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setFailureCount(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("success_items"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("success_items"));
        if(!fieldValue.is_null())
        {
            std::vector<BatchDeletePodSuccessItem> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSuccessItems(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("failure_items"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("failure_items"));
        if(!fieldValue.is_null())
        {
            std::vector<BatchDeletePodFailureItem> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setFailureItems(refVal);
        }
    }
    return ok;
}


int32_t BatchDeleteInferDeploymentPodResponse::getTotal() const
{
    return total_;
}

void BatchDeleteInferDeploymentPodResponse::setTotal(int32_t value)
{
    total_ = value;
    totalIsSet_ = true;
}

bool BatchDeleteInferDeploymentPodResponse::totalIsSet() const
{
    return totalIsSet_;
}

void BatchDeleteInferDeploymentPodResponse::unsettotal()
{
    totalIsSet_ = false;
}

int32_t BatchDeleteInferDeploymentPodResponse::getSuccessCount() const
{
    return successCount_;
}

void BatchDeleteInferDeploymentPodResponse::setSuccessCount(int32_t value)
{
    successCount_ = value;
    successCountIsSet_ = true;
}

bool BatchDeleteInferDeploymentPodResponse::successCountIsSet() const
{
    return successCountIsSet_;
}

void BatchDeleteInferDeploymentPodResponse::unsetsuccessCount()
{
    successCountIsSet_ = false;
}

int32_t BatchDeleteInferDeploymentPodResponse::getFailureCount() const
{
    return failureCount_;
}

void BatchDeleteInferDeploymentPodResponse::setFailureCount(int32_t value)
{
    failureCount_ = value;
    failureCountIsSet_ = true;
}

bool BatchDeleteInferDeploymentPodResponse::failureCountIsSet() const
{
    return failureCountIsSet_;
}

void BatchDeleteInferDeploymentPodResponse::unsetfailureCount()
{
    failureCountIsSet_ = false;
}

std::vector<BatchDeletePodSuccessItem>& BatchDeleteInferDeploymentPodResponse::getSuccessItems()
{
    return successItems_;
}

void BatchDeleteInferDeploymentPodResponse::setSuccessItems(const std::vector<BatchDeletePodSuccessItem>& value)
{
    successItems_ = value;
    successItemsIsSet_ = true;
}

bool BatchDeleteInferDeploymentPodResponse::successItemsIsSet() const
{
    return successItemsIsSet_;
}

void BatchDeleteInferDeploymentPodResponse::unsetsuccessItems()
{
    successItemsIsSet_ = false;
}

std::vector<BatchDeletePodFailureItem>& BatchDeleteInferDeploymentPodResponse::getFailureItems()
{
    return failureItems_;
}

void BatchDeleteInferDeploymentPodResponse::setFailureItems(const std::vector<BatchDeletePodFailureItem>& value)
{
    failureItems_ = value;
    failureItemsIsSet_ = true;
}

bool BatchDeleteInferDeploymentPodResponse::failureItemsIsSet() const
{
    return failureItemsIsSet_;
}

void BatchDeleteInferDeploymentPodResponse::unsetfailureItems()
{
    failureItemsIsSet_ = false;
}

}
}
}
}
}


