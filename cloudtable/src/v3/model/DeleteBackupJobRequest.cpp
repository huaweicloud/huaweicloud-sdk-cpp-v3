

#include "huaweicloud/cloudtable/v3/model/DeleteBackupJobRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




DeleteBackupJobRequest::DeleteBackupJobRequest()
{
    clusterId_ = "";
    clusterIdIsSet_ = false;
    jobId_ = "";
    jobIdIsSet_ = false;
    isDeleteBackups_ = false;
    isDeleteBackupsIsSet_ = false;
    xLanguage_ = "";
    xLanguageIsSet_ = false;
}

DeleteBackupJobRequest::~DeleteBackupJobRequest() = default;

void DeleteBackupJobRequest::validate()
{
}

web::json::value DeleteBackupJobRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(clusterIdIsSet_) {
        val[utility::conversions::to_string_t("cluster_id")] = ModelBase::toJson(clusterId_);
    }
    if(jobIdIsSet_) {
        val[utility::conversions::to_string_t("job_id")] = ModelBase::toJson(jobId_);
    }
    if(isDeleteBackupsIsSet_) {
        val[utility::conversions::to_string_t("is_delete_backups")] = ModelBase::toJson(isDeleteBackups_);
    }
    if(xLanguageIsSet_) {
        val[utility::conversions::to_string_t("X-Language")] = ModelBase::toJson(xLanguage_);
    }

    return val;
}
bool DeleteBackupJobRequest::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("cluster_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("cluster_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setClusterId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("job_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("job_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setJobId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("is_delete_backups"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("is_delete_backups"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setIsDeleteBackups(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("X-Language"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("X-Language"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setXLanguage(refVal);
        }
    }
    return ok;
}


std::string DeleteBackupJobRequest::getClusterId() const
{
    return clusterId_;
}

void DeleteBackupJobRequest::setClusterId(const std::string& value)
{
    clusterId_ = value;
    clusterIdIsSet_ = true;
}

bool DeleteBackupJobRequest::clusterIdIsSet() const
{
    return clusterIdIsSet_;
}

void DeleteBackupJobRequest::unsetclusterId()
{
    clusterIdIsSet_ = false;
}

std::string DeleteBackupJobRequest::getJobId() const
{
    return jobId_;
}

void DeleteBackupJobRequest::setJobId(const std::string& value)
{
    jobId_ = value;
    jobIdIsSet_ = true;
}

bool DeleteBackupJobRequest::jobIdIsSet() const
{
    return jobIdIsSet_;
}

void DeleteBackupJobRequest::unsetjobId()
{
    jobIdIsSet_ = false;
}

bool DeleteBackupJobRequest::isIsDeleteBackups() const
{
    return isDeleteBackups_;
}

void DeleteBackupJobRequest::setIsDeleteBackups(bool value)
{
    isDeleteBackups_ = value;
    isDeleteBackupsIsSet_ = true;
}

bool DeleteBackupJobRequest::isDeleteBackupsIsSet() const
{
    return isDeleteBackupsIsSet_;
}

void DeleteBackupJobRequest::unsetisDeleteBackups()
{
    isDeleteBackupsIsSet_ = false;
}

std::string DeleteBackupJobRequest::getXLanguage() const
{
    return xLanguage_;
}

void DeleteBackupJobRequest::setXLanguage(const std::string& value)
{
    xLanguage_ = value;
    xLanguageIsSet_ = true;
}

bool DeleteBackupJobRequest::xLanguageIsSet() const
{
    return xLanguageIsSet_;
}

void DeleteBackupJobRequest::unsetxLanguage()
{
    xLanguageIsSet_ = false;
}

}
}
}
}
}


