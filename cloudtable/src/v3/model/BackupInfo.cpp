

#include "huaweicloud/cloudtable/v3/model/BackupInfo.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




BackupInfo::BackupInfo()
{
    backupId_ = "";
    backupIdIsSet_ = false;
    backupName_ = "";
    backupNameIsSet_ = false;
    description_ = "";
    descriptionIsSet_ = false;
    backupStatus_ = "";
    backupStatusIsSet_ = false;
    backupSize_ = 0L;
    backupSizeIsSet_ = false;
    createTime_ = "";
    createTimeIsSet_ = false;
    endTime_ = "";
    endTimeIsSet_ = false;
    backupSource_ = "";
    backupSourceIsSet_ = false;
    taskId_ = "";
    taskIdIsSet_ = false;
}

BackupInfo::~BackupInfo() = default;

void BackupInfo::validate()
{
}

web::json::value BackupInfo::toJson() const
{
    web::json::value val = web::json::value::object();

    if(backupIdIsSet_) {
        val[utility::conversions::to_string_t("backup_id")] = ModelBase::toJson(backupId_);
    }
    if(backupNameIsSet_) {
        val[utility::conversions::to_string_t("backup_name")] = ModelBase::toJson(backupName_);
    }
    if(descriptionIsSet_) {
        val[utility::conversions::to_string_t("description")] = ModelBase::toJson(description_);
    }
    if(backupStatusIsSet_) {
        val[utility::conversions::to_string_t("backup_status")] = ModelBase::toJson(backupStatus_);
    }
    if(backupSizeIsSet_) {
        val[utility::conversions::to_string_t("backup_size")] = ModelBase::toJson(backupSize_);
    }
    if(createTimeIsSet_) {
        val[utility::conversions::to_string_t("create_time")] = ModelBase::toJson(createTime_);
    }
    if(endTimeIsSet_) {
        val[utility::conversions::to_string_t("end_time")] = ModelBase::toJson(endTime_);
    }
    if(backupSourceIsSet_) {
        val[utility::conversions::to_string_t("backup_source")] = ModelBase::toJson(backupSource_);
    }
    if(taskIdIsSet_) {
        val[utility::conversions::to_string_t("task_id")] = ModelBase::toJson(taskId_);
    }

    return val;
}
bool BackupInfo::fromJson(const web::json::value& val)
{
    bool ok = true;
    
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
    if(val.has_field(utility::conversions::to_string_t("description"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("description"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDescription(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("backup_status"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("backup_status"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBackupStatus(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("backup_size"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("backup_size"));
        if(!fieldValue.is_null())
        {
            int64_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBackupSize(refVal);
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
    if(val.has_field(utility::conversions::to_string_t("end_time"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("end_time"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setEndTime(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("backup_source"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("backup_source"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBackupSource(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("task_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("task_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTaskId(refVal);
        }
    }
    return ok;
}


std::string BackupInfo::getBackupId() const
{
    return backupId_;
}

void BackupInfo::setBackupId(const std::string& value)
{
    backupId_ = value;
    backupIdIsSet_ = true;
}

bool BackupInfo::backupIdIsSet() const
{
    return backupIdIsSet_;
}

void BackupInfo::unsetbackupId()
{
    backupIdIsSet_ = false;
}

std::string BackupInfo::getBackupName() const
{
    return backupName_;
}

void BackupInfo::setBackupName(const std::string& value)
{
    backupName_ = value;
    backupNameIsSet_ = true;
}

bool BackupInfo::backupNameIsSet() const
{
    return backupNameIsSet_;
}

void BackupInfo::unsetbackupName()
{
    backupNameIsSet_ = false;
}

std::string BackupInfo::getDescription() const
{
    return description_;
}

void BackupInfo::setDescription(const std::string& value)
{
    description_ = value;
    descriptionIsSet_ = true;
}

bool BackupInfo::descriptionIsSet() const
{
    return descriptionIsSet_;
}

void BackupInfo::unsetdescription()
{
    descriptionIsSet_ = false;
}

std::string BackupInfo::getBackupStatus() const
{
    return backupStatus_;
}

void BackupInfo::setBackupStatus(const std::string& value)
{
    backupStatus_ = value;
    backupStatusIsSet_ = true;
}

bool BackupInfo::backupStatusIsSet() const
{
    return backupStatusIsSet_;
}

void BackupInfo::unsetbackupStatus()
{
    backupStatusIsSet_ = false;
}

int64_t BackupInfo::getBackupSize() const
{
    return backupSize_;
}

void BackupInfo::setBackupSize(int64_t value)
{
    backupSize_ = value;
    backupSizeIsSet_ = true;
}

bool BackupInfo::backupSizeIsSet() const
{
    return backupSizeIsSet_;
}

void BackupInfo::unsetbackupSize()
{
    backupSizeIsSet_ = false;
}

std::string BackupInfo::getCreateTime() const
{
    return createTime_;
}

void BackupInfo::setCreateTime(const std::string& value)
{
    createTime_ = value;
    createTimeIsSet_ = true;
}

bool BackupInfo::createTimeIsSet() const
{
    return createTimeIsSet_;
}

void BackupInfo::unsetcreateTime()
{
    createTimeIsSet_ = false;
}

std::string BackupInfo::getEndTime() const
{
    return endTime_;
}

void BackupInfo::setEndTime(const std::string& value)
{
    endTime_ = value;
    endTimeIsSet_ = true;
}

bool BackupInfo::endTimeIsSet() const
{
    return endTimeIsSet_;
}

void BackupInfo::unsetendTime()
{
    endTimeIsSet_ = false;
}

std::string BackupInfo::getBackupSource() const
{
    return backupSource_;
}

void BackupInfo::setBackupSource(const std::string& value)
{
    backupSource_ = value;
    backupSourceIsSet_ = true;
}

bool BackupInfo::backupSourceIsSet() const
{
    return backupSourceIsSet_;
}

void BackupInfo::unsetbackupSource()
{
    backupSourceIsSet_ = false;
}

std::string BackupInfo::getTaskId() const
{
    return taskId_;
}

void BackupInfo::setTaskId(const std::string& value)
{
    taskId_ = value;
    taskIdIsSet_ = true;
}

bool BackupInfo::taskIdIsSet() const
{
    return taskIdIsSet_;
}

void BackupInfo::unsettaskId()
{
    taskIdIsSet_ = false;
}

}
}
}
}
}


