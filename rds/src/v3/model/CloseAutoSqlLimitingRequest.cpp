

#include "huaweicloud/rds/v3/model/CloseAutoSqlLimitingRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Rds {
namespace V3 {
namespace Model {




CloseAutoSqlLimitingRequest::CloseAutoSqlLimitingRequest()
{
    xLanguage_ = "";
    xLanguageIsSet_ = false;
    instanceId_ = "";
    instanceIdIsSet_ = false;
}

CloseAutoSqlLimitingRequest::~CloseAutoSqlLimitingRequest() = default;

void CloseAutoSqlLimitingRequest::validate()
{
}

web::json::value CloseAutoSqlLimitingRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(xLanguageIsSet_) {
        val[utility::conversions::to_string_t("X-Language")] = ModelBase::toJson(xLanguage_);
    }
    if(instanceIdIsSet_) {
        val[utility::conversions::to_string_t("instance_id")] = ModelBase::toJson(instanceId_);
    }

    return val;
}
bool CloseAutoSqlLimitingRequest::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("X-Language"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("X-Language"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setXLanguage(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("instance_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("instance_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setInstanceId(refVal);
        }
    }
    return ok;
}


std::string CloseAutoSqlLimitingRequest::getXLanguage() const
{
    return xLanguage_;
}

void CloseAutoSqlLimitingRequest::setXLanguage(const std::string& value)
{
    xLanguage_ = value;
    xLanguageIsSet_ = true;
}

bool CloseAutoSqlLimitingRequest::xLanguageIsSet() const
{
    return xLanguageIsSet_;
}

void CloseAutoSqlLimitingRequest::unsetxLanguage()
{
    xLanguageIsSet_ = false;
}

std::string CloseAutoSqlLimitingRequest::getInstanceId() const
{
    return instanceId_;
}

void CloseAutoSqlLimitingRequest::setInstanceId(const std::string& value)
{
    instanceId_ = value;
    instanceIdIsSet_ = true;
}

bool CloseAutoSqlLimitingRequest::instanceIdIsSet() const
{
    return instanceIdIsSet_;
}

void CloseAutoSqlLimitingRequest::unsetinstanceId()
{
    instanceIdIsSet_ = false;
}

}
}
}
}
}


