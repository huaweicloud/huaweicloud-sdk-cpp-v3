

#include "huaweicloud/cloudtable/v3/model/ExpandClusterNodesResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ExpandClusterNodesResponse::ExpandClusterNodesResponse()
{
    jobId_ = "";
    jobIdIsSet_ = false;
    xRequestId_ = "";
    xRequestIdIsSet_ = false;
}

ExpandClusterNodesResponse::~ExpandClusterNodesResponse() = default;

void ExpandClusterNodesResponse::validate()
{
}

web::json::value ExpandClusterNodesResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(jobIdIsSet_) {
        val[utility::conversions::to_string_t("job_id")] = ModelBase::toJson(jobId_);
    }
    if(xRequestIdIsSet_) {
        val[utility::conversions::to_string_t("X-Request-Id")] = ModelBase::toJson(xRequestId_);
    }

    return val;
}
bool ExpandClusterNodesResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("job_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("job_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setJobId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("X-Request-Id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("X-Request-Id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setXRequestId(refVal);
        }
    }
    return ok;
}


std::string ExpandClusterNodesResponse::getJobId() const
{
    return jobId_;
}

void ExpandClusterNodesResponse::setJobId(const std::string& value)
{
    jobId_ = value;
    jobIdIsSet_ = true;
}

bool ExpandClusterNodesResponse::jobIdIsSet() const
{
    return jobIdIsSet_;
}

void ExpandClusterNodesResponse::unsetjobId()
{
    jobIdIsSet_ = false;
}

std::string ExpandClusterNodesResponse::getXRequestId() const
{
    return xRequestId_;
}

void ExpandClusterNodesResponse::setXRequestId(const std::string& value)
{
    xRequestId_ = value;
    xRequestIdIsSet_ = true;
}

bool ExpandClusterNodesResponse::xRequestIdIsSet() const
{
    return xRequestIdIsSet_;
}

void ExpandClusterNodesResponse::unsetxRequestId()
{
    xRequestIdIsSet_ = false;
}

}
}
}
}
}


