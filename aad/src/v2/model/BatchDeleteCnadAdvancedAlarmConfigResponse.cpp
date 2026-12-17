

#include "huaweicloud/aad/v2/model/BatchDeleteCnadAdvancedAlarmConfigResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {




BatchDeleteCnadAdvancedAlarmConfigResponse::BatchDeleteCnadAdvancedAlarmConfigResponse()
{
    succeedAlarmIdsIsSet_ = false;
}

BatchDeleteCnadAdvancedAlarmConfigResponse::~BatchDeleteCnadAdvancedAlarmConfigResponse() = default;

void BatchDeleteCnadAdvancedAlarmConfigResponse::validate()
{
}

web::json::value BatchDeleteCnadAdvancedAlarmConfigResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(succeedAlarmIdsIsSet_) {
        val[utility::conversions::to_string_t("succeed_alarm_ids")] = ModelBase::toJson(succeedAlarmIds_);
    }

    return val;
}
bool BatchDeleteCnadAdvancedAlarmConfigResponse::fromJson(const web::json::value& val)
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


std::vector<std::string>& BatchDeleteCnadAdvancedAlarmConfigResponse::getSucceedAlarmIds()
{
    return succeedAlarmIds_;
}

void BatchDeleteCnadAdvancedAlarmConfigResponse::setSucceedAlarmIds(const std::vector<std::string>& value)
{
    succeedAlarmIds_ = value;
    succeedAlarmIdsIsSet_ = true;
}

bool BatchDeleteCnadAdvancedAlarmConfigResponse::succeedAlarmIdsIsSet() const
{
    return succeedAlarmIdsIsSet_;
}

void BatchDeleteCnadAdvancedAlarmConfigResponse::unsetsucceedAlarmIds()
{
    succeedAlarmIdsIsSet_ = false;
}

}
}
}
}
}


