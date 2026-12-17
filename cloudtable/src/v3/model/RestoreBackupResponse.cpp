

#include "huaweicloud/cloudtable/v3/model/RestoreBackupResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




RestoreBackupResponse::RestoreBackupResponse()
{
    taskId_ = "";
    taskIdIsSet_ = false;
    xRequestId_ = "";
    xRequestIdIsSet_ = false;
}

RestoreBackupResponse::~RestoreBackupResponse() = default;

void RestoreBackupResponse::validate()
{
}

web::json::value RestoreBackupResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(taskIdIsSet_) {
        val[utility::conversions::to_string_t("task_id")] = ModelBase::toJson(taskId_);
    }
    if(xRequestIdIsSet_) {
        val[utility::conversions::to_string_t("X-Request-Id")] = ModelBase::toJson(xRequestId_);
    }

    return val;
}
bool RestoreBackupResponse::fromJson(const web::json::value& val)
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


std::string RestoreBackupResponse::getTaskId() const
{
    return taskId_;
}

void RestoreBackupResponse::setTaskId(const std::string& value)
{
    taskId_ = value;
    taskIdIsSet_ = true;
}

bool RestoreBackupResponse::taskIdIsSet() const
{
    return taskIdIsSet_;
}

void RestoreBackupResponse::unsettaskId()
{
    taskIdIsSet_ = false;
}

std::string RestoreBackupResponse::getXRequestId() const
{
    return xRequestId_;
}

void RestoreBackupResponse::setXRequestId(const std::string& value)
{
    xRequestId_ = value;
    xRequestIdIsSet_ = true;
}

bool RestoreBackupResponse::xRequestIdIsSet() const
{
    return xRequestIdIsSet_;
}

void RestoreBackupResponse::unsetxRequestId()
{
    xRequestIdIsSet_ = false;
}

}
}
}
}
}


