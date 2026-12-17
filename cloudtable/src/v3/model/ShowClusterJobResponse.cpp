

#include "huaweicloud/cloudtable/v3/model/ShowClusterJobResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ShowClusterJobResponse::ShowClusterJobResponse()
{
    jobId_ = "";
    jobIdIsSet_ = false;
    status_ = "";
    statusIsSet_ = false;
    xRequestId_ = "";
    xRequestIdIsSet_ = false;
}

ShowClusterJobResponse::~ShowClusterJobResponse() = default;

void ShowClusterJobResponse::validate()
{
}

web::json::value ShowClusterJobResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(jobIdIsSet_) {
        val[utility::conversions::to_string_t("job_id")] = ModelBase::toJson(jobId_);
    }
    if(statusIsSet_) {
        val[utility::conversions::to_string_t("status")] = ModelBase::toJson(status_);
    }
    if(xRequestIdIsSet_) {
        val[utility::conversions::to_string_t("X-Request-Id")] = ModelBase::toJson(xRequestId_);
    }

    return val;
}
bool ShowClusterJobResponse::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("status"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("status"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setStatus(refVal);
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


std::string ShowClusterJobResponse::getJobId() const
{
    return jobId_;
}

void ShowClusterJobResponse::setJobId(const std::string& value)
{
    jobId_ = value;
    jobIdIsSet_ = true;
}

bool ShowClusterJobResponse::jobIdIsSet() const
{
    return jobIdIsSet_;
}

void ShowClusterJobResponse::unsetjobId()
{
    jobIdIsSet_ = false;
}

std::string ShowClusterJobResponse::getStatus() const
{
    return status_;
}

void ShowClusterJobResponse::setStatus(const std::string& value)
{
    status_ = value;
    statusIsSet_ = true;
}

bool ShowClusterJobResponse::statusIsSet() const
{
    return statusIsSet_;
}

void ShowClusterJobResponse::unsetstatus()
{
    statusIsSet_ = false;
}

std::string ShowClusterJobResponse::getXRequestId() const
{
    return xRequestId_;
}

void ShowClusterJobResponse::setXRequestId(const std::string& value)
{
    xRequestId_ = value;
    xRequestIdIsSet_ = true;
}

bool ShowClusterJobResponse::xRequestIdIsSet() const
{
    return xRequestIdIsSet_;
}

void ShowClusterJobResponse::unsetxRequestId()
{
    xRequestIdIsSet_ = false;
}

}
}
}
}
}


