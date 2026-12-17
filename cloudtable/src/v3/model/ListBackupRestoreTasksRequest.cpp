

#include "huaweicloud/cloudtable/v3/model/ListBackupRestoreTasksRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ListBackupRestoreTasksRequest::ListBackupRestoreTasksRequest()
{
    clusterId_ = "";
    clusterIdIsSet_ = false;
    xLanguage_ = "";
    xLanguageIsSet_ = false;
    limit_ = 0;
    limitIsSet_ = false;
    offset_ = 0;
    offsetIsSet_ = false;
    taskType_ = "";
    taskTypeIsSet_ = false;
    taskId_ = "";
    taskIdIsSet_ = false;
    sortKey_ = "";
    sortKeyIsSet_ = false;
    sortDir_ = "";
    sortDirIsSet_ = false;
}

ListBackupRestoreTasksRequest::~ListBackupRestoreTasksRequest() = default;

void ListBackupRestoreTasksRequest::validate()
{
}

web::json::value ListBackupRestoreTasksRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(clusterIdIsSet_) {
        val[utility::conversions::to_string_t("cluster_id")] = ModelBase::toJson(clusterId_);
    }
    if(xLanguageIsSet_) {
        val[utility::conversions::to_string_t("X-Language")] = ModelBase::toJson(xLanguage_);
    }
    if(limitIsSet_) {
        val[utility::conversions::to_string_t("limit")] = ModelBase::toJson(limit_);
    }
    if(offsetIsSet_) {
        val[utility::conversions::to_string_t("offset")] = ModelBase::toJson(offset_);
    }
    if(taskTypeIsSet_) {
        val[utility::conversions::to_string_t("task_type")] = ModelBase::toJson(taskType_);
    }
    if(taskIdIsSet_) {
        val[utility::conversions::to_string_t("task_id")] = ModelBase::toJson(taskId_);
    }
    if(sortKeyIsSet_) {
        val[utility::conversions::to_string_t("sort_key")] = ModelBase::toJson(sortKey_);
    }
    if(sortDirIsSet_) {
        val[utility::conversions::to_string_t("sort_dir")] = ModelBase::toJson(sortDir_);
    }

    return val;
}
bool ListBackupRestoreTasksRequest::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("X-Language"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("X-Language"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setXLanguage(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("limit"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("limit"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setLimit(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("offset"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("offset"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setOffset(refVal);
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
    if(val.has_field(utility::conversions::to_string_t("task_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("task_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTaskId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("sort_key"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("sort_key"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSortKey(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("sort_dir"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("sort_dir"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSortDir(refVal);
        }
    }
    return ok;
}


std::string ListBackupRestoreTasksRequest::getClusterId() const
{
    return clusterId_;
}

void ListBackupRestoreTasksRequest::setClusterId(const std::string& value)
{
    clusterId_ = value;
    clusterIdIsSet_ = true;
}

bool ListBackupRestoreTasksRequest::clusterIdIsSet() const
{
    return clusterIdIsSet_;
}

void ListBackupRestoreTasksRequest::unsetclusterId()
{
    clusterIdIsSet_ = false;
}

std::string ListBackupRestoreTasksRequest::getXLanguage() const
{
    return xLanguage_;
}

void ListBackupRestoreTasksRequest::setXLanguage(const std::string& value)
{
    xLanguage_ = value;
    xLanguageIsSet_ = true;
}

bool ListBackupRestoreTasksRequest::xLanguageIsSet() const
{
    return xLanguageIsSet_;
}

void ListBackupRestoreTasksRequest::unsetxLanguage()
{
    xLanguageIsSet_ = false;
}

int32_t ListBackupRestoreTasksRequest::getLimit() const
{
    return limit_;
}

void ListBackupRestoreTasksRequest::setLimit(int32_t value)
{
    limit_ = value;
    limitIsSet_ = true;
}

bool ListBackupRestoreTasksRequest::limitIsSet() const
{
    return limitIsSet_;
}

void ListBackupRestoreTasksRequest::unsetlimit()
{
    limitIsSet_ = false;
}

int32_t ListBackupRestoreTasksRequest::getOffset() const
{
    return offset_;
}

void ListBackupRestoreTasksRequest::setOffset(int32_t value)
{
    offset_ = value;
    offsetIsSet_ = true;
}

bool ListBackupRestoreTasksRequest::offsetIsSet() const
{
    return offsetIsSet_;
}

void ListBackupRestoreTasksRequest::unsetoffset()
{
    offsetIsSet_ = false;
}

std::string ListBackupRestoreTasksRequest::getTaskType() const
{
    return taskType_;
}

void ListBackupRestoreTasksRequest::setTaskType(const std::string& value)
{
    taskType_ = value;
    taskTypeIsSet_ = true;
}

bool ListBackupRestoreTasksRequest::taskTypeIsSet() const
{
    return taskTypeIsSet_;
}

void ListBackupRestoreTasksRequest::unsettaskType()
{
    taskTypeIsSet_ = false;
}

std::string ListBackupRestoreTasksRequest::getTaskId() const
{
    return taskId_;
}

void ListBackupRestoreTasksRequest::setTaskId(const std::string& value)
{
    taskId_ = value;
    taskIdIsSet_ = true;
}

bool ListBackupRestoreTasksRequest::taskIdIsSet() const
{
    return taskIdIsSet_;
}

void ListBackupRestoreTasksRequest::unsettaskId()
{
    taskIdIsSet_ = false;
}

std::string ListBackupRestoreTasksRequest::getSortKey() const
{
    return sortKey_;
}

void ListBackupRestoreTasksRequest::setSortKey(const std::string& value)
{
    sortKey_ = value;
    sortKeyIsSet_ = true;
}

bool ListBackupRestoreTasksRequest::sortKeyIsSet() const
{
    return sortKeyIsSet_;
}

void ListBackupRestoreTasksRequest::unsetsortKey()
{
    sortKeyIsSet_ = false;
}

std::string ListBackupRestoreTasksRequest::getSortDir() const
{
    return sortDir_;
}

void ListBackupRestoreTasksRequest::setSortDir(const std::string& value)
{
    sortDir_ = value;
    sortDirIsSet_ = true;
}

bool ListBackupRestoreTasksRequest::sortDirIsSet() const
{
    return sortDirIsSet_;
}

void ListBackupRestoreTasksRequest::unsetsortDir()
{
    sortDirIsSet_ = false;
}

}
}
}
}
}


