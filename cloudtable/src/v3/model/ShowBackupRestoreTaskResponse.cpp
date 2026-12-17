

#include "huaweicloud/cloudtable/v3/model/ShowBackupRestoreTaskResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ShowBackupRestoreTaskResponse::ShowBackupRestoreTaskResponse()
{
    taskId_ = "";
    taskIdIsSet_ = false;
    taskType_ = "";
    taskTypeIsSet_ = false;
    taskStatus_ = "";
    taskStatusIsSet_ = false;
    taskProgress_ = "";
    taskProgressIsSet_ = false;
    targetClusterId_ = "";
    targetClusterIdIsSet_ = false;
    targetClusterName_ = "";
    targetClusterNameIsSet_ = false;
    backupId_ = "";
    backupIdIsSet_ = false;
    backupName_ = "";
    backupNameIsSet_ = false;
    backupJobId_ = "";
    backupJobIdIsSet_ = false;
    errorMsg_ = "";
    errorMsgIsSet_ = false;
    startTime_ = "";
    startTimeIsSet_ = false;
    endTime_ = "";
    endTimeIsSet_ = false;
    metadataIsSet_ = false;
    xRequestId_ = "";
    xRequestIdIsSet_ = false;
}

ShowBackupRestoreTaskResponse::~ShowBackupRestoreTaskResponse() = default;

void ShowBackupRestoreTaskResponse::validate()
{
}

web::json::value ShowBackupRestoreTaskResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(taskIdIsSet_) {
        val[utility::conversions::to_string_t("task_id")] = ModelBase::toJson(taskId_);
    }
    if(taskTypeIsSet_) {
        val[utility::conversions::to_string_t("task_type")] = ModelBase::toJson(taskType_);
    }
    if(taskStatusIsSet_) {
        val[utility::conversions::to_string_t("task_status")] = ModelBase::toJson(taskStatus_);
    }
    if(taskProgressIsSet_) {
        val[utility::conversions::to_string_t("task_progress")] = ModelBase::toJson(taskProgress_);
    }
    if(targetClusterIdIsSet_) {
        val[utility::conversions::to_string_t("target_cluster_id")] = ModelBase::toJson(targetClusterId_);
    }
    if(targetClusterNameIsSet_) {
        val[utility::conversions::to_string_t("target_cluster_name")] = ModelBase::toJson(targetClusterName_);
    }
    if(backupIdIsSet_) {
        val[utility::conversions::to_string_t("backup_id")] = ModelBase::toJson(backupId_);
    }
    if(backupNameIsSet_) {
        val[utility::conversions::to_string_t("backup_name")] = ModelBase::toJson(backupName_);
    }
    if(backupJobIdIsSet_) {
        val[utility::conversions::to_string_t("backup_job_id")] = ModelBase::toJson(backupJobId_);
    }
    if(errorMsgIsSet_) {
        val[utility::conversions::to_string_t("error_msg")] = ModelBase::toJson(errorMsg_);
    }
    if(startTimeIsSet_) {
        val[utility::conversions::to_string_t("start_time")] = ModelBase::toJson(startTime_);
    }
    if(endTimeIsSet_) {
        val[utility::conversions::to_string_t("end_time")] = ModelBase::toJson(endTime_);
    }
    if(metadataIsSet_) {
        val[utility::conversions::to_string_t("metadata")] = ModelBase::toJson(metadata_);
    }
    if(xRequestIdIsSet_) {
        val[utility::conversions::to_string_t("X-Request-Id")] = ModelBase::toJson(xRequestId_);
    }

    return val;
}
bool ShowBackupRestoreTaskResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("task_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("task_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTaskId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("task_type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("task_type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTaskType(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("task_status"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("task_status"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTaskStatus(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("task_progress"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("task_progress"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTaskProgress(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("target_cluster_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("target_cluster_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTargetClusterId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("target_cluster_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("target_cluster_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTargetClusterName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("backup_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("backup_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBackupId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("backup_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("backup_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBackupName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("backup_job_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("backup_job_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBackupJobId(refVal);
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
    if(val.has_field(utility::conversions::to_string_t("start_time"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("start_time"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setStartTime(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("end_time"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("end_time"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setEndTime(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("metadata"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("metadata"));
        if(!fieldValue.is_null())
        {
            std::vector<BackupDatabaseMapping> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setMetadata(refVal);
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


std::string ShowBackupRestoreTaskResponse::getTaskId() const
{
    return taskId_;
}

void ShowBackupRestoreTaskResponse::setTaskId(const std::string& value)
{
    taskId_ = value;
    taskIdIsSet_ = true;
}

bool ShowBackupRestoreTaskResponse::taskIdIsSet() const
{
    return taskIdIsSet_;
}

void ShowBackupRestoreTaskResponse::unsettaskId()
{
    taskIdIsSet_ = false;
}

std::string ShowBackupRestoreTaskResponse::getTaskType() const
{
    return taskType_;
}

void ShowBackupRestoreTaskResponse::setTaskType(const std::string& value)
{
    taskType_ = value;
    taskTypeIsSet_ = true;
}

bool ShowBackupRestoreTaskResponse::taskTypeIsSet() const
{
    return taskTypeIsSet_;
}

void ShowBackupRestoreTaskResponse::unsettaskType()
{
    taskTypeIsSet_ = false;
}

std::string ShowBackupRestoreTaskResponse::getTaskStatus() const
{
    return taskStatus_;
}

void ShowBackupRestoreTaskResponse::setTaskStatus(const std::string& value)
{
    taskStatus_ = value;
    taskStatusIsSet_ = true;
}

bool ShowBackupRestoreTaskResponse::taskStatusIsSet() const
{
    return taskStatusIsSet_;
}

void ShowBackupRestoreTaskResponse::unsettaskStatus()
{
    taskStatusIsSet_ = false;
}

std::string ShowBackupRestoreTaskResponse::getTaskProgress() const
{
    return taskProgress_;
}

void ShowBackupRestoreTaskResponse::setTaskProgress(const std::string& value)
{
    taskProgress_ = value;
    taskProgressIsSet_ = true;
}

bool ShowBackupRestoreTaskResponse::taskProgressIsSet() const
{
    return taskProgressIsSet_;
}

void ShowBackupRestoreTaskResponse::unsettaskProgress()
{
    taskProgressIsSet_ = false;
}

std::string ShowBackupRestoreTaskResponse::getTargetClusterId() const
{
    return targetClusterId_;
}

void ShowBackupRestoreTaskResponse::setTargetClusterId(const std::string& value)
{
    targetClusterId_ = value;
    targetClusterIdIsSet_ = true;
}

bool ShowBackupRestoreTaskResponse::targetClusterIdIsSet() const
{
    return targetClusterIdIsSet_;
}

void ShowBackupRestoreTaskResponse::unsettargetClusterId()
{
    targetClusterIdIsSet_ = false;
}

std::string ShowBackupRestoreTaskResponse::getTargetClusterName() const
{
    return targetClusterName_;
}

void ShowBackupRestoreTaskResponse::setTargetClusterName(const std::string& value)
{
    targetClusterName_ = value;
    targetClusterNameIsSet_ = true;
}

bool ShowBackupRestoreTaskResponse::targetClusterNameIsSet() const
{
    return targetClusterNameIsSet_;
}

void ShowBackupRestoreTaskResponse::unsettargetClusterName()
{
    targetClusterNameIsSet_ = false;
}

std::string ShowBackupRestoreTaskResponse::getBackupId() const
{
    return backupId_;
}

void ShowBackupRestoreTaskResponse::setBackupId(const std::string& value)
{
    backupId_ = value;
    backupIdIsSet_ = true;
}

bool ShowBackupRestoreTaskResponse::backupIdIsSet() const
{
    return backupIdIsSet_;
}

void ShowBackupRestoreTaskResponse::unsetbackupId()
{
    backupIdIsSet_ = false;
}

std::string ShowBackupRestoreTaskResponse::getBackupName() const
{
    return backupName_;
}

void ShowBackupRestoreTaskResponse::setBackupName(const std::string& value)
{
    backupName_ = value;
    backupNameIsSet_ = true;
}

bool ShowBackupRestoreTaskResponse::backupNameIsSet() const
{
    return backupNameIsSet_;
}

void ShowBackupRestoreTaskResponse::unsetbackupName()
{
    backupNameIsSet_ = false;
}

std::string ShowBackupRestoreTaskResponse::getBackupJobId() const
{
    return backupJobId_;
}

void ShowBackupRestoreTaskResponse::setBackupJobId(const std::string& value)
{
    backupJobId_ = value;
    backupJobIdIsSet_ = true;
}

bool ShowBackupRestoreTaskResponse::backupJobIdIsSet() const
{
    return backupJobIdIsSet_;
}

void ShowBackupRestoreTaskResponse::unsetbackupJobId()
{
    backupJobIdIsSet_ = false;
}

std::string ShowBackupRestoreTaskResponse::getErrorMsg() const
{
    return errorMsg_;
}

void ShowBackupRestoreTaskResponse::setErrorMsg(const std::string& value)
{
    errorMsg_ = value;
    errorMsgIsSet_ = true;
}

bool ShowBackupRestoreTaskResponse::errorMsgIsSet() const
{
    return errorMsgIsSet_;
}

void ShowBackupRestoreTaskResponse::unseterrorMsg()
{
    errorMsgIsSet_ = false;
}

std::string ShowBackupRestoreTaskResponse::getStartTime() const
{
    return startTime_;
}

void ShowBackupRestoreTaskResponse::setStartTime(const std::string& value)
{
    startTime_ = value;
    startTimeIsSet_ = true;
}

bool ShowBackupRestoreTaskResponse::startTimeIsSet() const
{
    return startTimeIsSet_;
}

void ShowBackupRestoreTaskResponse::unsetstartTime()
{
    startTimeIsSet_ = false;
}

std::string ShowBackupRestoreTaskResponse::getEndTime() const
{
    return endTime_;
}

void ShowBackupRestoreTaskResponse::setEndTime(const std::string& value)
{
    endTime_ = value;
    endTimeIsSet_ = true;
}

bool ShowBackupRestoreTaskResponse::endTimeIsSet() const
{
    return endTimeIsSet_;
}

void ShowBackupRestoreTaskResponse::unsetendTime()
{
    endTimeIsSet_ = false;
}

std::vector<BackupDatabaseMapping>& ShowBackupRestoreTaskResponse::getMetadata()
{
    return metadata_;
}

void ShowBackupRestoreTaskResponse::setMetadata(const std::vector<BackupDatabaseMapping>& value)
{
    metadata_ = value;
    metadataIsSet_ = true;
}

bool ShowBackupRestoreTaskResponse::metadataIsSet() const
{
    return metadataIsSet_;
}

void ShowBackupRestoreTaskResponse::unsetmetadata()
{
    metadataIsSet_ = false;
}

std::string ShowBackupRestoreTaskResponse::getXRequestId() const
{
    return xRequestId_;
}

void ShowBackupRestoreTaskResponse::setXRequestId(const std::string& value)
{
    xRequestId_ = value;
    xRequestIdIsSet_ = true;
}

bool ShowBackupRestoreTaskResponse::xRequestIdIsSet() const
{
    return xRequestIdIsSet_;
}

void ShowBackupRestoreTaskResponse::unsetxRequestId()
{
    xRequestIdIsSet_ = false;
}

}
}
}
}
}


