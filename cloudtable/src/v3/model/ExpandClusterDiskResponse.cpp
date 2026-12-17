

#include "huaweicloud/cloudtable/v3/model/ExpandClusterDiskResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ExpandClusterDiskResponse::ExpandClusterDiskResponse()
{
    jobId_ = "";
    jobIdIsSet_ = false;
    xRequestId_ = "";
    xRequestIdIsSet_ = false;
}

ExpandClusterDiskResponse::~ExpandClusterDiskResponse() = default;

void ExpandClusterDiskResponse::validate()
{
}

web::json::value ExpandClusterDiskResponse::toJson() const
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
bool ExpandClusterDiskResponse::fromJson(const web::json::value& val)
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


std::string ExpandClusterDiskResponse::getJobId() const
{
    return jobId_;
}

void ExpandClusterDiskResponse::setJobId(const std::string& value)
{
    jobId_ = value;
    jobIdIsSet_ = true;
}

bool ExpandClusterDiskResponse::jobIdIsSet() const
{
    return jobIdIsSet_;
}

void ExpandClusterDiskResponse::unsetjobId()
{
    jobIdIsSet_ = false;
}

std::string ExpandClusterDiskResponse::getXRequestId() const
{
    return xRequestId_;
}

void ExpandClusterDiskResponse::setXRequestId(const std::string& value)
{
    xRequestId_ = value;
    xRequestIdIsSet_ = true;
}

bool ExpandClusterDiskResponse::xRequestIdIsSet() const
{
    return xRequestIdIsSet_;
}

void ExpandClusterDiskResponse::unsetxRequestId()
{
    xRequestIdIsSet_ = false;
}

}
}
}
}
}


