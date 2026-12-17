

#include "huaweicloud/cloudtable/v3/model/ListBackupJobsResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ListBackupJobsResponse::ListBackupJobsResponse()
{
    totalCount_ = 0L;
    totalCountIsSet_ = false;
    backupJobsIsSet_ = false;
    xRequestId_ = "";
    xRequestIdIsSet_ = false;
}

ListBackupJobsResponse::~ListBackupJobsResponse() = default;

void ListBackupJobsResponse::validate()
{
}

web::json::value ListBackupJobsResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(totalCountIsSet_) {
        val[utility::conversions::to_string_t("total_count")] = ModelBase::toJson(totalCount_);
    }
    if(backupJobsIsSet_) {
        val[utility::conversions::to_string_t("backup_jobs")] = ModelBase::toJson(backupJobs_);
    }
    if(xRequestIdIsSet_) {
        val[utility::conversions::to_string_t("X-Request-Id")] = ModelBase::toJson(xRequestId_);
    }

    return val;
}
bool ListBackupJobsResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("total_count"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("total_count"));
        if(!fieldValue.is_null())
        {
            int64_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTotalCount(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("backup_jobs"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("backup_jobs"));
        if(!fieldValue.is_null())
        {
            std::vector<BackupJob> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBackupJobs(refVal);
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


int64_t ListBackupJobsResponse::getTotalCount() const
{
    return totalCount_;
}

void ListBackupJobsResponse::setTotalCount(int64_t value)
{
    totalCount_ = value;
    totalCountIsSet_ = true;
}

bool ListBackupJobsResponse::totalCountIsSet() const
{
    return totalCountIsSet_;
}

void ListBackupJobsResponse::unsettotalCount()
{
    totalCountIsSet_ = false;
}

std::vector<BackupJob>& ListBackupJobsResponse::getBackupJobs()
{
    return backupJobs_;
}

void ListBackupJobsResponse::setBackupJobs(const std::vector<BackupJob>& value)
{
    backupJobs_ = value;
    backupJobsIsSet_ = true;
}

bool ListBackupJobsResponse::backupJobsIsSet() const
{
    return backupJobsIsSet_;
}

void ListBackupJobsResponse::unsetbackupJobs()
{
    backupJobsIsSet_ = false;
}

std::string ListBackupJobsResponse::getXRequestId() const
{
    return xRequestId_;
}

void ListBackupJobsResponse::setXRequestId(const std::string& value)
{
    xRequestId_ = value;
    xRequestIdIsSet_ = true;
}

bool ListBackupJobsResponse::xRequestIdIsSet() const
{
    return xRequestIdIsSet_;
}

void ListBackupJobsResponse::unsetxRequestId()
{
    xRequestIdIsSet_ = false;
}

}
}
}
}
}


