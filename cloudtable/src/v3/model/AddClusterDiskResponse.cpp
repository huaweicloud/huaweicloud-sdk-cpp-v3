

#include "huaweicloud/cloudtable/v3/model/AddClusterDiskResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




AddClusterDiskResponse::AddClusterDiskResponse()
{
    jobId_ = "";
    jobIdIsSet_ = false;
    xRequestId_ = "";
    xRequestIdIsSet_ = false;
}

AddClusterDiskResponse::~AddClusterDiskResponse() = default;

void AddClusterDiskResponse::validate()
{
}

web::json::value AddClusterDiskResponse::toJson() const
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
bool AddClusterDiskResponse::fromJson(const web::json::value& val)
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


std::string AddClusterDiskResponse::getJobId() const
{
    return jobId_;
}

void AddClusterDiskResponse::setJobId(const std::string& value)
{
    jobId_ = value;
    jobIdIsSet_ = true;
}

bool AddClusterDiskResponse::jobIdIsSet() const
{
    return jobIdIsSet_;
}

void AddClusterDiskResponse::unsetjobId()
{
    jobIdIsSet_ = false;
}

std::string AddClusterDiskResponse::getXRequestId() const
{
    return xRequestId_;
}

void AddClusterDiskResponse::setXRequestId(const std::string& value)
{
    xRequestId_ = value;
    xRequestIdIsSet_ = true;
}

bool AddClusterDiskResponse::xRequestIdIsSet() const
{
    return xRequestIdIsSet_;
}

void AddClusterDiskResponse::unsetxRequestId()
{
    xRequestIdIsSet_ = false;
}

}
}
}
}
}


