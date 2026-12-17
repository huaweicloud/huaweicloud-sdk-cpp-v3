

#include "huaweicloud/modelarts/v1/model/RetryEnablePoolScopeRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




RetryEnablePoolScopeRequest::RetryEnablePoolScopeRequest()
{
    poolName_ = "";
    poolNameIsSet_ = false;
    bodyIsSet_ = false;
}

RetryEnablePoolScopeRequest::~RetryEnablePoolScopeRequest() = default;

void RetryEnablePoolScopeRequest::validate()
{
}

web::json::value RetryEnablePoolScopeRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(poolNameIsSet_) {
        val[utility::conversions::to_string_t("pool_name")] = ModelBase::toJson(poolName_);
    }
    if(bodyIsSet_) {
        val[utility::conversions::to_string_t("body")] = ModelBase::toJson(body_);
    }

    return val;
}
bool RetryEnablePoolScopeRequest::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("pool_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("pool_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPoolName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("body"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("body"));
        if(!fieldValue.is_null())
        {
            RetryScopeRequest refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBody(refVal);
        }
    }
    return ok;
}


std::string RetryEnablePoolScopeRequest::getPoolName() const
{
    return poolName_;
}

void RetryEnablePoolScopeRequest::setPoolName(const std::string& value)
{
    poolName_ = value;
    poolNameIsSet_ = true;
}

bool RetryEnablePoolScopeRequest::poolNameIsSet() const
{
    return poolNameIsSet_;
}

void RetryEnablePoolScopeRequest::unsetpoolName()
{
    poolNameIsSet_ = false;
}

RetryScopeRequest RetryEnablePoolScopeRequest::getBody() const
{
    return body_;
}

void RetryEnablePoolScopeRequest::setBody(const RetryScopeRequest& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool RetryEnablePoolScopeRequest::bodyIsSet() const
{
    return bodyIsSet_;
}

void RetryEnablePoolScopeRequest::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


