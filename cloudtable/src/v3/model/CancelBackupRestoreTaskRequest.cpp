

#include "huaweicloud/cloudtable/v3/model/CancelBackupRestoreTaskRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




CancelBackupRestoreTaskRequest::CancelBackupRestoreTaskRequest()
{
    clusterId_ = "";
    clusterIdIsSet_ = false;
    taskId_ = "";
    taskIdIsSet_ = false;
    xLanguage_ = "";
    xLanguageIsSet_ = false;
}

CancelBackupRestoreTaskRequest::~CancelBackupRestoreTaskRequest() = default;

void CancelBackupRestoreTaskRequest::validate()
{
}

web::json::value CancelBackupRestoreTaskRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(clusterIdIsSet_) {
        val[utility::conversions::to_string_t("cluster_id")] = ModelBase::toJson(clusterId_);
    }
    if(taskIdIsSet_) {
        val[utility::conversions::to_string_t("task_id")] = ModelBase::toJson(taskId_);
    }
    if(xLanguageIsSet_) {
        val[utility::conversions::to_string_t("X-Language")] = ModelBase::toJson(xLanguage_);
    }

    return val;
}
bool CancelBackupRestoreTaskRequest::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("task_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("task_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTaskId(refVal);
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


std::string CancelBackupRestoreTaskRequest::getClusterId() const
{
    return clusterId_;
}

void CancelBackupRestoreTaskRequest::setClusterId(const std::string& value)
{
    clusterId_ = value;
    clusterIdIsSet_ = true;
}

bool CancelBackupRestoreTaskRequest::clusterIdIsSet() const
{
    return clusterIdIsSet_;
}

void CancelBackupRestoreTaskRequest::unsetclusterId()
{
    clusterIdIsSet_ = false;
}

std::string CancelBackupRestoreTaskRequest::getTaskId() const
{
    return taskId_;
}

void CancelBackupRestoreTaskRequest::setTaskId(const std::string& value)
{
    taskId_ = value;
    taskIdIsSet_ = true;
}

bool CancelBackupRestoreTaskRequest::taskIdIsSet() const
{
    return taskIdIsSet_;
}

void CancelBackupRestoreTaskRequest::unsettaskId()
{
    taskIdIsSet_ = false;
}

std::string CancelBackupRestoreTaskRequest::getXLanguage() const
{
    return xLanguage_;
}

void CancelBackupRestoreTaskRequest::setXLanguage(const std::string& value)
{
    xLanguage_ = value;
    xLanguageIsSet_ = true;
}

bool CancelBackupRestoreTaskRequest::xLanguageIsSet() const
{
    return xLanguageIsSet_;
}

void CancelBackupRestoreTaskRequest::unsetxLanguage()
{
    xLanguageIsSet_ = false;
}

}
}
}
}
}


