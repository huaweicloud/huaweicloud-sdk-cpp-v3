

#include "huaweicloud/cloudtable/v3/model/UpdateBackupJobResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




UpdateBackupJobResponse::UpdateBackupJobResponse()
{
    jobId_ = "";
    jobIdIsSet_ = false;
    xRequestId_ = "";
    xRequestIdIsSet_ = false;
}

UpdateBackupJobResponse::~UpdateBackupJobResponse() = default;

void UpdateBackupJobResponse::validate()
{
}

web::json::value UpdateBackupJobResponse::toJson() const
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
bool UpdateBackupJobResponse::fromJson(const web::json::value& val)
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


std::string UpdateBackupJobResponse::getJobId() const
{
    return jobId_;
}

void UpdateBackupJobResponse::setJobId(const std::string& value)
{
    jobId_ = value;
    jobIdIsSet_ = true;
}

bool UpdateBackupJobResponse::jobIdIsSet() const
{
    return jobIdIsSet_;
}

void UpdateBackupJobResponse::unsetjobId()
{
    jobIdIsSet_ = false;
}

std::string UpdateBackupJobResponse::getXRequestId() const
{
    return xRequestId_;
}

void UpdateBackupJobResponse::setXRequestId(const std::string& value)
{
    xRequestId_ = value;
    xRequestIdIsSet_ = true;
}

bool UpdateBackupJobResponse::xRequestIdIsSet() const
{
    return xRequestIdIsSet_;
}

void UpdateBackupJobResponse::unsetxRequestId()
{
    xRequestIdIsSet_ = false;
}

}
}
}
}
}


