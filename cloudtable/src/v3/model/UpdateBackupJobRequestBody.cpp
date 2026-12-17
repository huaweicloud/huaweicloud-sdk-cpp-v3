

#include "huaweicloud/cloudtable/v3/model/UpdateBackupJobRequestBody.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




UpdateBackupJobRequestBody::UpdateBackupJobRequestBody()
{
    jobName_ = "";
    jobNameIsSet_ = false;
    databaseObjectsIsSet_ = false;
    startTime_ = "";
    startTimeIsSet_ = false;
    intervalDays_ = 0;
    intervalDaysIsSet_ = false;
    retentionCount_ = 0;
    retentionCountIsSet_ = false;
    isEnabled_ = false;
    isEnabledIsSet_ = false;
    description_ = "";
    descriptionIsSet_ = false;
}

UpdateBackupJobRequestBody::~UpdateBackupJobRequestBody() = default;

void UpdateBackupJobRequestBody::validate()
{
}

web::json::value UpdateBackupJobRequestBody::toJson() const
{
    web::json::value val = web::json::value::object();

    if(jobNameIsSet_) {
        val[utility::conversions::to_string_t("job_name")] = ModelBase::toJson(jobName_);
    }
    if(databaseObjectsIsSet_) {
        val[utility::conversions::to_string_t("database_objects")] = ModelBase::toJson(databaseObjects_);
    }
    if(startTimeIsSet_) {
        val[utility::conversions::to_string_t("start_time")] = ModelBase::toJson(startTime_);
    }
    if(intervalDaysIsSet_) {
        val[utility::conversions::to_string_t("interval_days")] = ModelBase::toJson(intervalDays_);
    }
    if(retentionCountIsSet_) {
        val[utility::conversions::to_string_t("retention_count")] = ModelBase::toJson(retentionCount_);
    }
    if(isEnabledIsSet_) {
        val[utility::conversions::to_string_t("is_enabled")] = ModelBase::toJson(isEnabled_);
    }
    if(descriptionIsSet_) {
        val[utility::conversions::to_string_t("description")] = ModelBase::toJson(description_);
    }

    return val;
}
bool UpdateBackupJobRequestBody::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("job_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("job_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setJobName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("database_objects"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("database_objects"));
        if(!fieldValue.is_null())
        {
            std::vector<BackupDatabaseObject> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDatabaseObjects(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("start_time"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("start_time"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setStartTime(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("interval_days"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("interval_days"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setIntervalDays(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("retention_count"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("retention_count"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setRetentionCount(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("is_enabled"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("is_enabled"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setIsEnabled(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("description"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("description"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDescription(refVal);
        }
    }
    return ok;
}


std::string UpdateBackupJobRequestBody::getJobName() const
{
    return jobName_;
}

void UpdateBackupJobRequestBody::setJobName(const std::string& value)
{
    jobName_ = value;
    jobNameIsSet_ = true;
}

bool UpdateBackupJobRequestBody::jobNameIsSet() const
{
    return jobNameIsSet_;
}

void UpdateBackupJobRequestBody::unsetjobName()
{
    jobNameIsSet_ = false;
}

std::vector<BackupDatabaseObject>& UpdateBackupJobRequestBody::getDatabaseObjects()
{
    return databaseObjects_;
}

void UpdateBackupJobRequestBody::setDatabaseObjects(const std::vector<BackupDatabaseObject>& value)
{
    databaseObjects_ = value;
    databaseObjectsIsSet_ = true;
}

bool UpdateBackupJobRequestBody::databaseObjectsIsSet() const
{
    return databaseObjectsIsSet_;
}

void UpdateBackupJobRequestBody::unsetdatabaseObjects()
{
    databaseObjectsIsSet_ = false;
}

std::string UpdateBackupJobRequestBody::getStartTime() const
{
    return startTime_;
}

void UpdateBackupJobRequestBody::setStartTime(const std::string& value)
{
    startTime_ = value;
    startTimeIsSet_ = true;
}

bool UpdateBackupJobRequestBody::startTimeIsSet() const
{
    return startTimeIsSet_;
}

void UpdateBackupJobRequestBody::unsetstartTime()
{
    startTimeIsSet_ = false;
}

int32_t UpdateBackupJobRequestBody::getIntervalDays() const
{
    return intervalDays_;
}

void UpdateBackupJobRequestBody::setIntervalDays(int32_t value)
{
    intervalDays_ = value;
    intervalDaysIsSet_ = true;
}

bool UpdateBackupJobRequestBody::intervalDaysIsSet() const
{
    return intervalDaysIsSet_;
}

void UpdateBackupJobRequestBody::unsetintervalDays()
{
    intervalDaysIsSet_ = false;
}

int32_t UpdateBackupJobRequestBody::getRetentionCount() const
{
    return retentionCount_;
}

void UpdateBackupJobRequestBody::setRetentionCount(int32_t value)
{
    retentionCount_ = value;
    retentionCountIsSet_ = true;
}

bool UpdateBackupJobRequestBody::retentionCountIsSet() const
{
    return retentionCountIsSet_;
}

void UpdateBackupJobRequestBody::unsetretentionCount()
{
    retentionCountIsSet_ = false;
}

bool UpdateBackupJobRequestBody::isIsEnabled() const
{
    return isEnabled_;
}

void UpdateBackupJobRequestBody::setIsEnabled(bool value)
{
    isEnabled_ = value;
    isEnabledIsSet_ = true;
}

bool UpdateBackupJobRequestBody::isEnabledIsSet() const
{
    return isEnabledIsSet_;
}

void UpdateBackupJobRequestBody::unsetisEnabled()
{
    isEnabledIsSet_ = false;
}

std::string UpdateBackupJobRequestBody::getDescription() const
{
    return description_;
}

void UpdateBackupJobRequestBody::setDescription(const std::string& value)
{
    description_ = value;
    descriptionIsSet_ = true;
}

bool UpdateBackupJobRequestBody::descriptionIsSet() const
{
    return descriptionIsSet_;
}

void UpdateBackupJobRequestBody::unsetdescription()
{
    descriptionIsSet_ = false;
}

}
}
}
}
}


