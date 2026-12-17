

#include "huaweicloud/cloudtable/v3/model/CancelBackupRestoreTaskResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




CancelBackupRestoreTaskResponse::CancelBackupRestoreTaskResponse()
{
    xRequestId_ = "";
    xRequestIdIsSet_ = false;
}

CancelBackupRestoreTaskResponse::~CancelBackupRestoreTaskResponse() = default;

void CancelBackupRestoreTaskResponse::validate()
{
}

web::json::value CancelBackupRestoreTaskResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(xRequestIdIsSet_) {
        val[utility::conversions::to_string_t("X-Request-Id")] = ModelBase::toJson(xRequestId_);
    }

    return val;
}
bool CancelBackupRestoreTaskResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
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


std::string CancelBackupRestoreTaskResponse::getXRequestId() const
{
    return xRequestId_;
}

void CancelBackupRestoreTaskResponse::setXRequestId(const std::string& value)
{
    xRequestId_ = value;
    xRequestIdIsSet_ = true;
}

bool CancelBackupRestoreTaskResponse::xRequestIdIsSet() const
{
    return xRequestIdIsSet_;
}

void CancelBackupRestoreTaskResponse::unsetxRequestId()
{
    xRequestIdIsSet_ = false;
}

}
}
}
}
}


