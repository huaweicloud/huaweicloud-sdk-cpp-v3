

#include "huaweicloud/rds/v3/model/OpenAutoSqlLimitingResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Rds {
namespace V3 {
namespace Model {




OpenAutoSqlLimitingResponse::OpenAutoSqlLimitingResponse()
{
    resp_ = "";
    respIsSet_ = false;
}

OpenAutoSqlLimitingResponse::~OpenAutoSqlLimitingResponse() = default;

void OpenAutoSqlLimitingResponse::validate()
{
}

web::json::value OpenAutoSqlLimitingResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(respIsSet_) {
        val[utility::conversions::to_string_t("resp")] = ModelBase::toJson(resp_);
    }

    return val;
}
bool OpenAutoSqlLimitingResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("resp"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("resp"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setResp(refVal);
        }
    }
    return ok;
}


std::string OpenAutoSqlLimitingResponse::getResp() const
{
    return resp_;
}

void OpenAutoSqlLimitingResponse::setResp(const std::string& value)
{
    resp_ = value;
    respIsSet_ = true;
}

bool OpenAutoSqlLimitingResponse::respIsSet() const
{
    return respIsSet_;
}

void OpenAutoSqlLimitingResponse::unsetresp()
{
    respIsSet_ = false;
}

}
}
}
}
}


