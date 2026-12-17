

#include "huaweicloud/cloudtable/v3/model/DeleteBackupResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




DeleteBackupResponse::DeleteBackupResponse()
{
    xRequestId_ = "";
    xRequestIdIsSet_ = false;
}

DeleteBackupResponse::~DeleteBackupResponse() = default;

void DeleteBackupResponse::validate()
{
}

web::json::value DeleteBackupResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(xRequestIdIsSet_) {
        val[utility::conversions::to_string_t("X-Request-Id")] = ModelBase::toJson(xRequestId_);
    }

    return val;
}
bool DeleteBackupResponse::fromJson(const web::json::value& val)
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


std::string DeleteBackupResponse::getXRequestId() const
{
    return xRequestId_;
}

void DeleteBackupResponse::setXRequestId(const std::string& value)
{
    xRequestId_ = value;
    xRequestIdIsSet_ = true;
}

bool DeleteBackupResponse::xRequestIdIsSet() const
{
    return xRequestIdIsSet_;
}

void DeleteBackupResponse::unsetxRequestId()
{
    xRequestIdIsSet_ = false;
}

}
}
}
}
}


