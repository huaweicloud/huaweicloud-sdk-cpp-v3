

#include "huaweicloud/modelarts/v1/model/UpdatePoolTagsRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




UpdatePoolTagsRequest::UpdatePoolTagsRequest()
{
    poolName_ = "";
    poolNameIsSet_ = false;
    bodyIsSet_ = false;
}

UpdatePoolTagsRequest::~UpdatePoolTagsRequest() = default;

void UpdatePoolTagsRequest::validate()
{
}

web::json::value UpdatePoolTagsRequest::toJson() const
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
bool UpdatePoolTagsRequest::fromJson(const web::json::value& val)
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
            UpdateResourceTagsRequest refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBody(refVal);
        }
    }
    return ok;
}


std::string UpdatePoolTagsRequest::getPoolName() const
{
    return poolName_;
}

void UpdatePoolTagsRequest::setPoolName(const std::string& value)
{
    poolName_ = value;
    poolNameIsSet_ = true;
}

bool UpdatePoolTagsRequest::poolNameIsSet() const
{
    return poolNameIsSet_;
}

void UpdatePoolTagsRequest::unsetpoolName()
{
    poolNameIsSet_ = false;
}

UpdateResourceTagsRequest UpdatePoolTagsRequest::getBody() const
{
    return body_;
}

void UpdatePoolTagsRequest::setBody(const UpdateResourceTagsRequest& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool UpdatePoolTagsRequest::bodyIsSet() const
{
    return bodyIsSet_;
}

void UpdatePoolTagsRequest::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


