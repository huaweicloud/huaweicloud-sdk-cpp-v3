

#include "huaweicloud/rds/v3/model/CloseAutoSqlLimitingResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Rds {
namespace V3 {
namespace Model {




CloseAutoSqlLimitingResponse::CloseAutoSqlLimitingResponse()
{
    resp_ = "";
    respIsSet_ = false;
}

CloseAutoSqlLimitingResponse::~CloseAutoSqlLimitingResponse() = default;

void CloseAutoSqlLimitingResponse::validate()
{
}

web::json::value CloseAutoSqlLimitingResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(respIsSet_) {
        val[utility::conversions::to_string_t("resp")] = ModelBase::toJson(resp_);
    }

    return val;
}
bool CloseAutoSqlLimitingResponse::fromJson(const web::json::value& val)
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


std::string CloseAutoSqlLimitingResponse::getResp() const
{
    return resp_;
}

void CloseAutoSqlLimitingResponse::setResp(const std::string& value)
{
    resp_ = value;
    respIsSet_ = true;
}

bool CloseAutoSqlLimitingResponse::respIsSet() const
{
    return respIsSet_;
}

void CloseAutoSqlLimitingResponse::unsetresp()
{
    respIsSet_ = false;
}

}
}
}
}
}


