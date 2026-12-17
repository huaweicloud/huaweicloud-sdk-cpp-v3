

#include "huaweicloud/cloudtable/v3/model/BackupJob.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




BackupJob::BackupJob()
{
    jobId_ = "";
    jobIdIsSet_ = false;
    type_ = "";
    typeIsSet_ = false;
    jobName_ = "";
    jobNameIsSet_ = false;
    backupScope_ = "";
    backupScopeIsSet_ = false;
    startTime_ = "";
    startTimeIsSet_ = false;
    intervalDays_ = 0;
    intervalDaysIsSet_ = false;
    backupCount_ = 0;
    backupCountIsSet_ = false;
    retentionCount_ = 0;
    retentionCountIsSet_ = false;
    description_ = "";
    descriptionIsSet_ = false;
    isEnabled_ = false;
    isEnabledIsSet_ = false;
    createTime_ = "";
    createTimeIsSet_ = false;
    updateTime_ = "";
    updateTimeIsSet_ = false;
    errorMsg_ = "";
    errorMsgIsSet_ = false;
    lastTaskId_ = "";
    lastTaskIdIsSet_ = false;
    lastExecuteTime_ = "";
    lastExecuteTimeIsSet_ = false;
    nextExecuteTime_ = "";
    nextExecuteTimeIsSet_ = false;
}

BackupJob::~BackupJob() = default;

void BackupJob::validate()
{
}

web::json::value BackupJob::toJson() const
{
    web::json::value val = web::json::value::object();

    if(jobIdIsSet_) {
        val[utility::conversions::to_string_t("job_id")] = ModelBase::toJson(jobId_);
    }
    if(typeIsSet_) {
        val[utility::conversions::to_string_t("type")] = ModelBase::toJson(type_);
    }
    if(jobNameIsSet_) {
        val[utility::conversions::to_string_t("job_name")] = ModelBase::toJson(jobName_);
    }
    if(backupScopeIsSet_) {
        val[utility::conversions::to_string_t("backup_scope")] = ModelBase::toJson(backupScope_);
    }
    if(startTimeIsSet_) {
        val[utility::conversions::to_string_t("start_time")] = ModelBase::toJson(startTime_);
    }
    if(intervalDaysIsSet_) {
        val[utility::conversions::to_string_t("interval_days")] = ModelBase::toJson(intervalDays_);
    }
    if(backupCountIsSet_) {
        val[utility::conversions::to_string_t("backup_count")] = ModelBase::toJson(backupCount_);
    }
    if(retentionCountIsSet_) {
        val[utility::conversions::to_string_t("retention_count")] = ModelBase::toJson(retentionCount_);
    }
    if(descriptionIsSet_) {
        val[utility::conversions::to_string_t("description")] = ModelBase::toJson(description_);
    }
    if(isEnabledIsSet_) {
        val[utility::conversions::to_string_t("is_enabled")] = ModelBase::toJson(isEnabled_);
    }
    if(createTimeIsSet_) {
        val[utility::conversions::to_string_t("create_time")] = ModelBase::toJson(createTime_);
    }
    if(updateTimeIsSet_) {
        val[utility::conversions::to_string_t("update_time")] = ModelBase::toJson(updateTime_);
    }
    if(errorMsgIsSet_) {
        val[utility::conversions::to_string_t("error_msg")] = ModelBase::toJson(errorMsg_);
    }
    if(lastTaskIdIsSet_) {
        val[utility::conversions::to_string_t("last_task_id")] = ModelBase::toJson(lastTaskId_);
    }
    if(lastExecuteTimeIsSet_) {
        val[utility::conversions::to_string_t("last_execute_time")] = ModelBase::toJson(lastExecuteTime_);
    }
    if(nextExecuteTimeIsSet_) {
        val[utility::conversions::to_string_t("next_execute_time")] = ModelBase::toJson(nextExecuteTime_);
    }

    return val;
}
bool BackupJob::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setType(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("job_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("job_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setJobName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("backup_scope"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("backup_scope"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBackupScope(refVal);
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
    if(val.has_field(utility::conversions::to_string_t("backup_count"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("backup_count"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBackupCount(refVal);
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
    if(val.has_field(utility::conversions::to_string_t("description"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("description"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDescription(refVal);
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
    if(val.has_field(utility::conversions::to_string_t("create_time"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("create_time"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setCreateTime(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("update_time"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("update_time"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setUpdateTime(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("error_msg"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("error_msg"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setErrorMsg(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("last_task_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("last_task_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setLastTaskId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("last_execute_time"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("last_execute_time"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setLastExecuteTime(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("next_execute_time"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("next_execute_time"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setNextExecuteTime(refVal);
        }
    }
    return ok;
}


std::string BackupJob::getJobId() const
{
    return jobId_;
}

void BackupJob::setJobId(const std::string& value)
{
    jobId_ = value;
    jobIdIsSet_ = true;
}

bool BackupJob::jobIdIsSet() const
{
    return jobIdIsSet_;
}

void BackupJob::unsetjobId()
{
    jobIdIsSet_ = false;
}

std::string BackupJob::getType() const
{
    return type_;
}

void BackupJob::setType(const std::string& value)
{
    type_ = value;
    typeIsSet_ = true;
}

bool BackupJob::typeIsSet() const
{
    return typeIsSet_;
}

void BackupJob::unsettype()
{
    typeIsSet_ = false;
}

std::string BackupJob::getJobName() const
{
    return jobName_;
}

void BackupJob::setJobName(const std::string& value)
{
    jobName_ = value;
    jobNameIsSet_ = true;
}

bool BackupJob::jobNameIsSet() const
{
    return jobNameIsSet_;
}

void BackupJob::unsetjobName()
{
    jobNameIsSet_ = false;
}

std::string BackupJob::getBackupScope() const
{
    return backupScope_;
}

void BackupJob::setBackupScope(const std::string& value)
{
    backupScope_ = value;
    backupScopeIsSet_ = true;
}

bool BackupJob::backupScopeIsSet() const
{
    return backupScopeIsSet_;
}

void BackupJob::unsetbackupScope()
{
    backupScopeIsSet_ = false;
}

std::string BackupJob::getStartTime() const
{
    return startTime_;
}

void BackupJob::setStartTime(const std::string& value)
{
    startTime_ = value;
    startTimeIsSet_ = true;
}

bool BackupJob::startTimeIsSet() const
{
    return startTimeIsSet_;
}

void BackupJob::unsetstartTime()
{
    startTimeIsSet_ = false;
}

int32_t BackupJob::getIntervalDays() const
{
    return intervalDays_;
}

void BackupJob::setIntervalDays(int32_t value)
{
    intervalDays_ = value;
    intervalDaysIsSet_ = true;
}

bool BackupJob::intervalDaysIsSet() const
{
    return intervalDaysIsSet_;
}

void BackupJob::unsetintervalDays()
{
    intervalDaysIsSet_ = false;
}

int32_t BackupJob::getBackupCount() const
{
    return backupCount_;
}

void BackupJob::setBackupCount(int32_t value)
{
    backupCount_ = value;
    backupCountIsSet_ = true;
}

bool BackupJob::backupCountIsSet() const
{
    return backupCountIsSet_;
}

void BackupJob::unsetbackupCount()
{
    backupCountIsSet_ = false;
}

int32_t BackupJob::getRetentionCount() const
{
    return retentionCount_;
}

void BackupJob::setRetentionCount(int32_t value)
{
    retentionCount_ = value;
    retentionCountIsSet_ = true;
}

bool BackupJob::retentionCountIsSet() const
{
    return retentionCountIsSet_;
}

void BackupJob::unsetretentionCount()
{
    retentionCountIsSet_ = false;
}

std::string BackupJob::getDescription() const
{
    return description_;
}

void BackupJob::setDescription(const std::string& value)
{
    description_ = value;
    descriptionIsSet_ = true;
}

bool BackupJob::descriptionIsSet() const
{
    return descriptionIsSet_;
}

void BackupJob::unsetdescription()
{
    descriptionIsSet_ = false;
}

bool BackupJob::isIsEnabled() const
{
    return isEnabled_;
}

void BackupJob::setIsEnabled(bool value)
{
    isEnabled_ = value;
    isEnabledIsSet_ = true;
}

bool BackupJob::isEnabledIsSet() const
{
    return isEnabledIsSet_;
}

void BackupJob::unsetisEnabled()
{
    isEnabledIsSet_ = false;
}

std::string BackupJob::getCreateTime() const
{
    return createTime_;
}

void BackupJob::setCreateTime(const std::string& value)
{
    createTime_ = value;
    createTimeIsSet_ = true;
}

bool BackupJob::createTimeIsSet() const
{
    return createTimeIsSet_;
}

void BackupJob::unsetcreateTime()
{
    createTimeIsSet_ = false;
}

std::string BackupJob::getUpdateTime() const
{
    return updateTime_;
}

void BackupJob::setUpdateTime(const std::string& value)
{
    updateTime_ = value;
    updateTimeIsSet_ = true;
}

bool BackupJob::updateTimeIsSet() const
{
    return updateTimeIsSet_;
}

void BackupJob::unsetupdateTime()
{
    updateTimeIsSet_ = false;
}

std::string BackupJob::getErrorMsg() const
{
    return errorMsg_;
}

void BackupJob::setErrorMsg(const std::string& value)
{
    errorMsg_ = value;
    errorMsgIsSet_ = true;
}

bool BackupJob::errorMsgIsSet() const
{
    return errorMsgIsSet_;
}

void BackupJob::unseterrorMsg()
{
    errorMsgIsSet_ = false;
}

std::string BackupJob::getLastTaskId() const
{
    return lastTaskId_;
}

void BackupJob::setLastTaskId(const std::string& value)
{
    lastTaskId_ = value;
    lastTaskIdIsSet_ = true;
}

bool BackupJob::lastTaskIdIsSet() const
{
    return lastTaskIdIsSet_;
}

void BackupJob::unsetlastTaskId()
{
    lastTaskIdIsSet_ = false;
}

std::string BackupJob::getLastExecuteTime() const
{
    return lastExecuteTime_;
}

void BackupJob::setLastExecuteTime(const std::string& value)
{
    lastExecuteTime_ = value;
    lastExecuteTimeIsSet_ = true;
}

bool BackupJob::lastExecuteTimeIsSet() const
{
    return lastExecuteTimeIsSet_;
}

void BackupJob::unsetlastExecuteTime()
{
    lastExecuteTimeIsSet_ = false;
}

std::string BackupJob::getNextExecuteTime() const
{
    return nextExecuteTime_;
}

void BackupJob::setNextExecuteTime(const std::string& value)
{
    nextExecuteTime_ = value;
    nextExecuteTimeIsSet_ = true;
}

bool BackupJob::nextExecuteTimeIsSet() const
{
    return nextExecuteTimeIsSet_;
}

void BackupJob::unsetnextExecuteTime()
{
    nextExecuteTimeIsSet_ = false;
}

}
}
}
}
}


