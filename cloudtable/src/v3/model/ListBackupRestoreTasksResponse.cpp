

#include "huaweicloud/cloudtable/v3/model/ListBackupRestoreTasksResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ListBackupRestoreTasksResponse::ListBackupRestoreTasksResponse()
{
    totalCount_ = 0;
    totalCountIsSet_ = false;
    tasksIsSet_ = false;
    xRequestId_ = "";
    xRequestIdIsSet_ = false;
}

ListBackupRestoreTasksResponse::~ListBackupRestoreTasksResponse() = default;

void ListBackupRestoreTasksResponse::validate()
{
}

web::json::value ListBackupRestoreTasksResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(totalCountIsSet_) {
        val[utility::conversions::to_string_t("total_count")] = ModelBase::toJson(totalCount_);
    }
    if(tasksIsSet_) {
        val[utility::conversions::to_string_t("tasks")] = ModelBase::toJson(tasks_);
    }
    if(xRequestIdIsSet_) {
        val[utility::conversions::to_string_t("X-Request-Id")] = ModelBase::toJson(xRequestId_);
    }

    return val;
}
bool ListBackupRestoreTasksResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("total_count"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("total_count"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTotalCount(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("tasks"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("tasks"));
        if(!fieldValue.is_null())
        {
            std::vector<BackupRestoreTask> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTasks(refVal);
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


int32_t ListBackupRestoreTasksResponse::getTotalCount() const
{
    return totalCount_;
}

void ListBackupRestoreTasksResponse::setTotalCount(int32_t value)
{
    totalCount_ = value;
    totalCountIsSet_ = true;
}

bool ListBackupRestoreTasksResponse::totalCountIsSet() const
{
    return totalCountIsSet_;
}

void ListBackupRestoreTasksResponse::unsettotalCount()
{
    totalCountIsSet_ = false;
}

std::vector<BackupRestoreTask>& ListBackupRestoreTasksResponse::getTasks()
{
    return tasks_;
}

void ListBackupRestoreTasksResponse::setTasks(const std::vector<BackupRestoreTask>& value)
{
    tasks_ = value;
    tasksIsSet_ = true;
}

bool ListBackupRestoreTasksResponse::tasksIsSet() const
{
    return tasksIsSet_;
}

void ListBackupRestoreTasksResponse::unsettasks()
{
    tasksIsSet_ = false;
}

std::string ListBackupRestoreTasksResponse::getXRequestId() const
{
    return xRequestId_;
}

void ListBackupRestoreTasksResponse::setXRequestId(const std::string& value)
{
    xRequestId_ = value;
    xRequestIdIsSet_ = true;
}

bool ListBackupRestoreTasksResponse::xRequestIdIsSet() const
{
    return xRequestIdIsSet_;
}

void ListBackupRestoreTasksResponse::unsetxRequestId()
{
    xRequestIdIsSet_ = false;
}

}
}
}
}
}


