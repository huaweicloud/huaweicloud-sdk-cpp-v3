

#include "huaweicloud/aad/v2/model/BatchDeleteAdvancedAlarmConfigResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {




BatchDeleteAdvancedAlarmConfigResponse::BatchDeleteAdvancedAlarmConfigResponse()
{
    succeedAlarmIdsIsSet_ = false;
}

BatchDeleteAdvancedAlarmConfigResponse::~BatchDeleteAdvancedAlarmConfigResponse() = default;

void BatchDeleteAdvancedAlarmConfigResponse::validate()
{
}

web::json::value BatchDeleteAdvancedAlarmConfigResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(succeedAlarmIdsIsSet_) {
        val[utility::conversions::to_string_t("succeed_alarm_ids")] = ModelBase::toJson(succeedAlarmIds_);
    }

    return val;
}
bool BatchDeleteAdvancedAlarmConfigResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("succeed_alarm_ids"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("succeed_alarm_ids"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSucceedAlarmIds(refVal);
        }
    }
    return ok;
}


std::vector<std::string>& BatchDeleteAdvancedAlarmConfigResponse::getSucceedAlarmIds()
{
    return succeedAlarmIds_;
}

void BatchDeleteAdvancedAlarmConfigResponse::setSucceedAlarmIds(const std::vector<std::string>& value)
{
    succeedAlarmIds_ = value;
    succeedAlarmIdsIsSet_ = true;
}

bool BatchDeleteAdvancedAlarmConfigResponse::succeedAlarmIdsIsSet() const
{
    return succeedAlarmIdsIsSet_;
}

void BatchDeleteAdvancedAlarmConfigResponse::unsetsucceedAlarmIds()
{
    succeedAlarmIdsIsSet_ = false;
}

}
}
}
}
}


