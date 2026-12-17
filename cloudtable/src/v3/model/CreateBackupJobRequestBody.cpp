

#include "huaweicloud/cloudtable/v3/model/CreateBackupJobRequestBody.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




CreateBackupJobRequestBody::CreateBackupJobRequestBody()
{
    type_ = "";
    typeIsSet_ = false;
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

CreateBackupJobRequestBody::~CreateBackupJobRequestBody() = default;

void CreateBackupJobRequestBody::validate()
{
}

web::json::value CreateBackupJobRequestBody::toJson() const
{
    web::json::value val = web::json::value::object();

    if(typeIsSet_) {
        val[utility::conversions::to_string_t("type")] = ModelBase::toJson(type_);
    }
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
bool CreateBackupJobRequestBody::fromJson(const web::json::value& val)
{
    bool ok = true;
    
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


std::string CreateBackupJobRequestBody::getType() const
{
    return type_;
}

void CreateBackupJobRequestBody::setType(const std::string& value)
{
    type_ = value;
    typeIsSet_ = true;
}

bool CreateBackupJobRequestBody::typeIsSet() const
{
    return typeIsSet_;
}

void CreateBackupJobRequestBody::unsettype()
{
    typeIsSet_ = false;
}

std::string CreateBackupJobRequestBody::getJobName() const
{
    return jobName_;
}

void CreateBackupJobRequestBody::setJobName(const std::string& value)
{
    jobName_ = value;
    jobNameIsSet_ = true;
}

bool CreateBackupJobRequestBody::jobNameIsSet() const
{
    return jobNameIsSet_;
}

void CreateBackupJobRequestBody::unsetjobName()
{
    jobNameIsSet_ = false;
}

std::vector<BackupDatabaseObject>& CreateBackupJobRequestBody::getDatabaseObjects()
{
    return databaseObjects_;
}

void CreateBackupJobRequestBody::setDatabaseObjects(const std::vector<BackupDatabaseObject>& value)
{
    databaseObjects_ = value;
    databaseObjectsIsSet_ = true;
}

bool CreateBackupJobRequestBody::databaseObjectsIsSet() const
{
    return databaseObjectsIsSet_;
}

void CreateBackupJobRequestBody::unsetdatabaseObjects()
{
    databaseObjectsIsSet_ = false;
}

std::string CreateBackupJobRequestBody::getStartTime() const
{
    return startTime_;
}

void CreateBackupJobRequestBody::setStartTime(const std::string& value)
{
    startTime_ = value;
    startTimeIsSet_ = true;
}

bool CreateBackupJobRequestBody::startTimeIsSet() const
{
    return startTimeIsSet_;
}

void CreateBackupJobRequestBody::unsetstartTime()
{
    startTimeIsSet_ = false;
}

int32_t CreateBackupJobRequestBody::getIntervalDays() const
{
    return intervalDays_;
}

void CreateBackupJobRequestBody::setIntervalDays(int32_t value)
{
    intervalDays_ = value;
    intervalDaysIsSet_ = true;
}

bool CreateBackupJobRequestBody::intervalDaysIsSet() const
{
    return intervalDaysIsSet_;
}

void CreateBackupJobRequestBody::unsetintervalDays()
{
    intervalDaysIsSet_ = false;
}

int32_t CreateBackupJobRequestBody::getRetentionCount() const
{
    return retentionCount_;
}

void CreateBackupJobRequestBody::setRetentionCount(int32_t value)
{
    retentionCount_ = value;
    retentionCountIsSet_ = true;
}

bool CreateBackupJobRequestBody::retentionCountIsSet() const
{
    return retentionCountIsSet_;
}

void CreateBackupJobRequestBody::unsetretentionCount()
{
    retentionCountIsSet_ = false;
}

bool CreateBackupJobRequestBody::isIsEnabled() const
{
    return isEnabled_;
}

void CreateBackupJobRequestBody::setIsEnabled(bool value)
{
    isEnabled_ = value;
    isEnabledIsSet_ = true;
}

bool CreateBackupJobRequestBody::isEnabledIsSet() const
{
    return isEnabledIsSet_;
}

void CreateBackupJobRequestBody::unsetisEnabled()
{
    isEnabledIsSet_ = false;
}

std::string CreateBackupJobRequestBody::getDescription() const
{
    return description_;
}

void CreateBackupJobRequestBody::setDescription(const std::string& value)
{
    description_ = value;
    descriptionIsSet_ = true;
}

bool CreateBackupJobRequestBody::descriptionIsSet() const
{
    return descriptionIsSet_;
}

void CreateBackupJobRequestBody::unsetdescription()
{
    descriptionIsSet_ = false;
}

}
}
}
}
}


