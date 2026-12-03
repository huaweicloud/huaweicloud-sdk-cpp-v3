

#include "huaweicloud/gaussdbfornosql/v3/model/BatchDeleteEnlargeFailedNodesRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Gaussdbfornosql {
namespace V3 {
namespace Model {




BatchDeleteEnlargeFailedNodesRequest::BatchDeleteEnlargeFailedNodesRequest()
{
    instanceId_ = "";
    instanceIdIsSet_ = false;
    bodyIsSet_ = false;
}

BatchDeleteEnlargeFailedNodesRequest::~BatchDeleteEnlargeFailedNodesRequest() = default;

void BatchDeleteEnlargeFailedNodesRequest::validate()
{
}

web::json::value BatchDeleteEnlargeFailedNodesRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(instanceIdIsSet_) {
        val[utility::conversions::to_string_t("instance_id")] = ModelBase::toJson(instanceId_);
    }
    if(bodyIsSet_) {
        val[utility::conversions::to_string_t("body")] = ModelBase::toJson(body_);
    }

    return val;
}
bool BatchDeleteEnlargeFailedNodesRequest::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("instance_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("instance_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setInstanceId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("body"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("body"));
        if(!fieldValue.is_null())
        {
            BatchDeleteEnlargeFailedNodesRequestBody refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBody(refVal);
        }
    }
    return ok;
}


std::string BatchDeleteEnlargeFailedNodesRequest::getInstanceId() const
{
    return instanceId_;
}

void BatchDeleteEnlargeFailedNodesRequest::setInstanceId(const std::string& value)
{
    instanceId_ = value;
    instanceIdIsSet_ = true;
}

bool BatchDeleteEnlargeFailedNodesRequest::instanceIdIsSet() const
{
    return instanceIdIsSet_;
}

void BatchDeleteEnlargeFailedNodesRequest::unsetinstanceId()
{
    instanceIdIsSet_ = false;
}

BatchDeleteEnlargeFailedNodesRequestBody BatchDeleteEnlargeFailedNodesRequest::getBody() const
{
    return body_;
}

void BatchDeleteEnlargeFailedNodesRequest::setBody(const BatchDeleteEnlargeFailedNodesRequestBody& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool BatchDeleteEnlargeFailedNodesRequest::bodyIsSet() const
{
    return bodyIsSet_;
}

void BatchDeleteEnlargeFailedNodesRequest::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


