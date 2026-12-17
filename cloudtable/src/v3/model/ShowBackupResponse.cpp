

#include "huaweicloud/cloudtable/v3/model/ShowBackupResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ShowBackupResponse::ShowBackupResponse()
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
    databaseObjectsIsSet_ = false;
    xRequestId_ = "";
    xRequestIdIsSet_ = false;
}

ShowBackupResponse::~ShowBackupResponse() = default;

void ShowBackupResponse::validate()
{
}

web::json::value ShowBackupResponse::toJson() const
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
    if(databaseObjectsIsSet_) {
        val[utility::conversions::to_string_t("database_objects")] = ModelBase::toJson(databaseObjects_);
    }
    if(xRequestIdIsSet_) {
        val[utility::conversions::to_string_t("X-Request-Id")] = ModelBase::toJson(xRequestId_);
    }

    return val;
}
bool ShowBackupResponse::fromJson(const web::json::value& val)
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


std::string ShowBackupResponse::getBackupId() const
{
    return backupId_;
}

void ShowBackupResponse::setBackupId(const std::string& value)
{
    backupId_ = value;
    backupIdIsSet_ = true;
}

bool ShowBackupResponse::backupIdIsSet() const
{
    return backupIdIsSet_;
}

void ShowBackupResponse::unsetbackupId()
{
    backupIdIsSet_ = false;
}

std::string ShowBackupResponse::getBackupName() const
{
    return backupName_;
}

void ShowBackupResponse::setBackupName(const std::string& value)
{
    backupName_ = value;
    backupNameIsSet_ = true;
}

bool ShowBackupResponse::backupNameIsSet() const
{
    return backupNameIsSet_;
}

void ShowBackupResponse::unsetbackupName()
{
    backupNameIsSet_ = false;
}

std::string ShowBackupResponse::getDescription() const
{
    return description_;
}

void ShowBackupResponse::setDescription(const std::string& value)
{
    description_ = value;
    descriptionIsSet_ = true;
}

bool ShowBackupResponse::descriptionIsSet() const
{
    return descriptionIsSet_;
}

void ShowBackupResponse::unsetdescription()
{
    descriptionIsSet_ = false;
}

std::string ShowBackupResponse::getBackupStatus() const
{
    return backupStatus_;
}

void ShowBackupResponse::setBackupStatus(const std::string& value)
{
    backupStatus_ = value;
    backupStatusIsSet_ = true;
}

bool ShowBackupResponse::backupStatusIsSet() const
{
    return backupStatusIsSet_;
}

void ShowBackupResponse::unsetbackupStatus()
{
    backupStatusIsSet_ = false;
}

int64_t ShowBackupResponse::getBackupSize() const
{
    return backupSize_;
}

void ShowBackupResponse::setBackupSize(int64_t value)
{
    backupSize_ = value;
    backupSizeIsSet_ = true;
}

bool ShowBackupResponse::backupSizeIsSet() const
{
    return backupSizeIsSet_;
}

void ShowBackupResponse::unsetbackupSize()
{
    backupSizeIsSet_ = false;
}

std::string ShowBackupResponse::getCreateTime() const
{
    return createTime_;
}

void ShowBackupResponse::setCreateTime(const std::string& value)
{
    createTime_ = value;
    createTimeIsSet_ = true;
}

bool ShowBackupResponse::createTimeIsSet() const
{
    return createTimeIsSet_;
}

void ShowBackupResponse::unsetcreateTime()
{
    createTimeIsSet_ = false;
}

std::string ShowBackupResponse::getEndTime() const
{
    return endTime_;
}

void ShowBackupResponse::setEndTime(const std::string& value)
{
    endTime_ = value;
    endTimeIsSet_ = true;
}

bool ShowBackupResponse::endTimeIsSet() const
{
    return endTimeIsSet_;
}

void ShowBackupResponse::unsetendTime()
{
    endTimeIsSet_ = false;
}

std::string ShowBackupResponse::getBackupSource() const
{
    return backupSource_;
}

void ShowBackupResponse::setBackupSource(const std::string& value)
{
    backupSource_ = value;
    backupSourceIsSet_ = true;
}

bool ShowBackupResponse::backupSourceIsSet() const
{
    return backupSourceIsSet_;
}

void ShowBackupResponse::unsetbackupSource()
{
    backupSourceIsSet_ = false;
}

std::string ShowBackupResponse::getTaskId() const
{
    return taskId_;
}

void ShowBackupResponse::setTaskId(const std::string& value)
{
    taskId_ = value;
    taskIdIsSet_ = true;
}

bool ShowBackupResponse::taskIdIsSet() const
{
    return taskIdIsSet_;
}

void ShowBackupResponse::unsettaskId()
{
    taskIdIsSet_ = false;
}

std::vector<BackupDatabaseObject>& ShowBackupResponse::getDatabaseObjects()
{
    return databaseObjects_;
}

void ShowBackupResponse::setDatabaseObjects(const std::vector<BackupDatabaseObject>& value)
{
    databaseObjects_ = value;
    databaseObjectsIsSet_ = true;
}

bool ShowBackupResponse::databaseObjectsIsSet() const
{
    return databaseObjectsIsSet_;
}

void ShowBackupResponse::unsetdatabaseObjects()
{
    databaseObjectsIsSet_ = false;
}

std::string ShowBackupResponse::getXRequestId() const
{
    return xRequestId_;
}

void ShowBackupResponse::setXRequestId(const std::string& value)
{
    xRequestId_ = value;
    xRequestIdIsSet_ = true;
}

bool ShowBackupResponse::xRequestIdIsSet() const
{
    return xRequestIdIsSet_;
}

void ShowBackupResponse::unsetxRequestId()
{
    xRequestIdIsSet_ = false;
}

}
}
}
}
}


