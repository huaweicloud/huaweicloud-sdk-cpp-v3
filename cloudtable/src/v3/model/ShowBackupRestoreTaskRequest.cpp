

#include "huaweicloud/cloudtable/v3/model/ShowBackupRestoreTaskRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ShowBackupRestoreTaskRequest::ShowBackupRestoreTaskRequest()
{
    clusterId_ = "";
    clusterIdIsSet_ = false;
    taskId_ = "";
    taskIdIsSet_ = false;
    xLanguage_ = "";
    xLanguageIsSet_ = false;
}

ShowBackupRestoreTaskRequest::~ShowBackupRestoreTaskRequest() = default;

void ShowBackupRestoreTaskRequest::validate()
{
}

web::json::value ShowBackupRestoreTaskRequest::toJson() const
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
bool ShowBackupRestoreTaskRequest::fromJson(const web::json::value& val)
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


std::string ShowBackupRestoreTaskRequest::getClusterId() const
{
    return clusterId_;
}

void ShowBackupRestoreTaskRequest::setClusterId(const std::string& value)
{
    clusterId_ = value;
    clusterIdIsSet_ = true;
}

bool ShowBackupRestoreTaskRequest::clusterIdIsSet() const
{
    return clusterIdIsSet_;
}

void ShowBackupRestoreTaskRequest::unsetclusterId()
{
    clusterIdIsSet_ = false;
}

std::string ShowBackupRestoreTaskRequest::getTaskId() const
{
    return taskId_;
}

void ShowBackupRestoreTaskRequest::setTaskId(const std::string& value)
{
    taskId_ = value;
    taskIdIsSet_ = true;
}

bool ShowBackupRestoreTaskRequest::taskIdIsSet() const
{
    return taskIdIsSet_;
}

void ShowBackupRestoreTaskRequest::unsettaskId()
{
    taskIdIsSet_ = false;
}

std::string ShowBackupRestoreTaskRequest::getXLanguage() const
{
    return xLanguage_;
}

void ShowBackupRestoreTaskRequest::setXLanguage(const std::string& value)
{
    xLanguage_ = value;
    xLanguageIsSet_ = true;
}

bool ShowBackupRestoreTaskRequest::xLanguageIsSet() const
{
    return xLanguageIsSet_;
}

void ShowBackupRestoreTaskRequest::unsetxLanguage()
{
    xLanguageIsSet_ = false;
}

}
}
}
}
}


