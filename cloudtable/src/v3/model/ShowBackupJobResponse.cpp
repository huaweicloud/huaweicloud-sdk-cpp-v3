

#include "huaweicloud/cloudtable/v3/model/ShowBackupJobResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ShowBackupJobResponse::ShowBackupJobResponse()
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
    databaseObjectsIsSet_ = false;
    xRequestId_ = "";
    xRequestIdIsSet_ = false;
}

ShowBackupJobResponse::~ShowBackupJobResponse() = default;

void ShowBackupJobResponse::validate()
{
}

web::json::value ShowBackupJobResponse::toJson() const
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
    if(databaseObjectsIsSet_) {
        val[utility::conversions::to_string_t("database_objects")] = ModelBase::toJson(databaseObjects_);
    }
    if(xRequestIdIsSet_) {
        val[utility::conversions::to_string_t("X-Request-Id")] = ModelBase::toJson(xRequestId_);
    }

    return val;
}
bool ShowBackupJobResponse::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("database_objects"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("database_objects"));
        if(!fieldValue.is_null())
        {
            std::vector<BackupDatabaseObject> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDatabaseObjects(refVal);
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


std::string ShowBackupJobResponse::getJobId() const
{
    return jobId_;
}

void ShowBackupJobResponse::setJobId(const std::string& value)
{
    jobId_ = value;
    jobIdIsSet_ = true;
}

bool ShowBackupJobResponse::jobIdIsSet() const
{
    return jobIdIsSet_;
}

void ShowBackupJobResponse::unsetjobId()
{
    jobIdIsSet_ = false;
}

std::string ShowBackupJobResponse::getType() const
{
    return type_;
}

void ShowBackupJobResponse::setType(const std::string& value)
{
    type_ = value;
    typeIsSet_ = true;
}

bool ShowBackupJobResponse::typeIsSet() const
{
    return typeIsSet_;
}

void ShowBackupJobResponse::unsettype()
{
    typeIsSet_ = false;
}

std::string ShowBackupJobResponse::getJobName() const
{
    return jobName_;
}

void ShowBackupJobResponse::setJobName(const std::string& value)
{
    jobName_ = value;
    jobNameIsSet_ = true;
}

bool ShowBackupJobResponse::jobNameIsSet() const
{
    return jobNameIsSet_;
}

void ShowBackupJobResponse::unsetjobName()
{
    jobNameIsSet_ = false;
}

std::string ShowBackupJobResponse::getBackupScope() const
{
    return backupScope_;
}

void ShowBackupJobResponse::setBackupScope(const std::string& value)
{
    backupScope_ = value;
    backupScopeIsSet_ = true;
}

bool ShowBackupJobResponse::backupScopeIsSet() const
{
    return backupScopeIsSet_;
}

void ShowBackupJobResponse::unsetbackupScope()
{
    backupScopeIsSet_ = false;
}

std::string ShowBackupJobResponse::getStartTime() const
{
    return startTime_;
}

void ShowBackupJobResponse::setStartTime(const std::string& value)
{
    startTime_ = value;
    startTimeIsSet_ = true;
}

bool ShowBackupJobResponse::startTimeIsSet() const
{
    return startTimeIsSet_;
}

void ShowBackupJobResponse::unsetstartTime()
{
    startTimeIsSet_ = false;
}

int32_t ShowBackupJobResponse::getIntervalDays() const
{
    return intervalDays_;
}

void ShowBackupJobResponse::setIntervalDays(int32_t value)
{
    intervalDays_ = value;
    intervalDaysIsSet_ = true;
}

bool ShowBackupJobResponse::intervalDaysIsSet() const
{
    return intervalDaysIsSet_;
}

void ShowBackupJobResponse::unsetintervalDays()
{
    intervalDaysIsSet_ = false;
}

int32_t ShowBackupJobResponse::getBackupCount() const
{
    return backupCount_;
}

void ShowBackupJobResponse::setBackupCount(int32_t value)
{
    backupCount_ = value;
    backupCountIsSet_ = true;
}

bool ShowBackupJobResponse::backupCountIsSet() const
{
    return backupCountIsSet_;
}

void ShowBackupJobResponse::unsetbackupCount()
{
    backupCountIsSet_ = false;
}

int32_t ShowBackupJobResponse::getRetentionCount() const
{
    return retentionCount_;
}

void ShowBackupJobResponse::setRetentionCount(int32_t value)
{
    retentionCount_ = value;
    retentionCountIsSet_ = true;
}

bool ShowBackupJobResponse::retentionCountIsSet() const
{
    return retentionCountIsSet_;
}

void ShowBackupJobResponse::unsetretentionCount()
{
    retentionCountIsSet_ = false;
}

std::string ShowBackupJobResponse::getDescription() const
{
    return description_;
}

void ShowBackupJobResponse::setDescription(const std::string& value)
{
    description_ = value;
    descriptionIsSet_ = true;
}

bool ShowBackupJobResponse::descriptionIsSet() const
{
    return descriptionIsSet_;
}

void ShowBackupJobResponse::unsetdescription()
{
    descriptionIsSet_ = false;
}

bool ShowBackupJobResponse::isIsEnabled() const
{
    return isEnabled_;
}

void ShowBackupJobResponse::setIsEnabled(bool value)
{
    isEnabled_ = value;
    isEnabledIsSet_ = true;
}

bool ShowBackupJobResponse::isEnabledIsSet() const
{
    return isEnabledIsSet_;
}

void ShowBackupJobResponse::unsetisEnabled()
{
    isEnabledIsSet_ = false;
}

std::string ShowBackupJobResponse::getCreateTime() const
{
    return createTime_;
}

void ShowBackupJobResponse::setCreateTime(const std::string& value)
{
    createTime_ = value;
    createTimeIsSet_ = true;
}

bool ShowBackupJobResponse::createTimeIsSet() const
{
    return createTimeIsSet_;
}

void ShowBackupJobResponse::unsetcreateTime()
{
    createTimeIsSet_ = false;
}

std::string ShowBackupJobResponse::getUpdateTime() const
{
    return updateTime_;
}

void ShowBackupJobResponse::setUpdateTime(const std::string& value)
{
    updateTime_ = value;
    updateTimeIsSet_ = true;
}

bool ShowBackupJobResponse::updateTimeIsSet() const
{
    return updateTimeIsSet_;
}

void ShowBackupJobResponse::unsetupdateTime()
{
    updateTimeIsSet_ = false;
}

std::string ShowBackupJobResponse::getErrorMsg() const
{
    return errorMsg_;
}

void ShowBackupJobResponse::setErrorMsg(const std::string& value)
{
    errorMsg_ = value;
    errorMsgIsSet_ = true;
}

bool ShowBackupJobResponse::errorMsgIsSet() const
{
    return errorMsgIsSet_;
}

void ShowBackupJobResponse::unseterrorMsg()
{
    errorMsgIsSet_ = false;
}

std::string ShowBackupJobResponse::getLastTaskId() const
{
    return lastTaskId_;
}

void ShowBackupJobResponse::setLastTaskId(const std::string& value)
{
    lastTaskId_ = value;
    lastTaskIdIsSet_ = true;
}

bool ShowBackupJobResponse::lastTaskIdIsSet() const
{
    return lastTaskIdIsSet_;
}

void ShowBackupJobResponse::unsetlastTaskId()
{
    lastTaskIdIsSet_ = false;
}

std::string ShowBackupJobResponse::getLastExecuteTime() const
{
    return lastExecuteTime_;
}

void ShowBackupJobResponse::setLastExecuteTime(const std::string& value)
{
    lastExecuteTime_ = value;
    lastExecuteTimeIsSet_ = true;
}

bool ShowBackupJobResponse::lastExecuteTimeIsSet() const
{
    return lastExecuteTimeIsSet_;
}

void ShowBackupJobResponse::unsetlastExecuteTime()
{
    lastExecuteTimeIsSet_ = false;
}

std::string ShowBackupJobResponse::getNextExecuteTime() const
{
    return nextExecuteTime_;
}

void ShowBackupJobResponse::setNextExecuteTime(const std::string& value)
{
    nextExecuteTime_ = value;
    nextExecuteTimeIsSet_ = true;
}

bool ShowBackupJobResponse::nextExecuteTimeIsSet() const
{
    return nextExecuteTimeIsSet_;
}

void ShowBackupJobResponse::unsetnextExecuteTime()
{
    nextExecuteTimeIsSet_ = false;
}

std::vector<BackupDatabaseObject>& ShowBackupJobResponse::getDatabaseObjects()
{
    return databaseObjects_;
}

void ShowBackupJobResponse::setDatabaseObjects(const std::vector<BackupDatabaseObject>& value)
{
    databaseObjects_ = value;
    databaseObjectsIsSet_ = true;
}

bool ShowBackupJobResponse::databaseObjectsIsSet() const
{
    return databaseObjectsIsSet_;
}

void ShowBackupJobResponse::unsetdatabaseObjects()
{
    databaseObjectsIsSet_ = false;
}

std::string ShowBackupJobResponse::getXRequestId() const
{
    return xRequestId_;
}

void ShowBackupJobResponse::setXRequestId(const std::string& value)
{
    xRequestId_ = value;
    xRequestIdIsSet_ = true;
}

bool ShowBackupJobResponse::xRequestIdIsSet() const
{
    return xRequestIdIsSet_;
}

void ShowBackupJobResponse::unsetxRequestId()
{
    xRequestIdIsSet_ = false;
}

}
}
}
}
}


