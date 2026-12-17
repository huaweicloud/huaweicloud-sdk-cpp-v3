

#include "huaweicloud/aad/v2/model/BatchDeleteAdvancedAlarmConfigRequestBody.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {




BatchDeleteAdvancedAlarmConfigRequestBody::BatchDeleteAdvancedAlarmConfigRequestBody()
{
    alarmIdsIsSet_ = false;
}

BatchDeleteAdvancedAlarmConfigRequestBody::~BatchDeleteAdvancedAlarmConfigRequestBody() = default;

void BatchDeleteAdvancedAlarmConfigRequestBody::validate()
{
}

web::json::value BatchDeleteAdvancedAlarmConfigRequestBody::toJson() const
{
    web::json::value val = web::json::value::object();

    if(alarmIdsIsSet_) {
        val[utility::conversions::to_string_t("alarm_ids")] = ModelBase::toJson(alarmIds_);
    }

    return val;
}
bool BatchDeleteAdvancedAlarmConfigRequestBody::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("alarm_ids"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("alarm_ids"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setAlarmIds(refVal);
        }
    }
    return ok;
}


std::vector<std::string>& BatchDeleteAdvancedAlarmConfigRequestBody::getAlarmIds()
{
    return alarmIds_;
}

void BatchDeleteAdvancedAlarmConfigRequestBody::setAlarmIds(const std::vector<std::string>& value)
{
    alarmIds_ = value;
    alarmIdsIsSet_ = true;
}

bool BatchDeleteAdvancedAlarmConfigRequestBody::alarmIdsIsSet() const
{
    return alarmIdsIsSet_;
}

void BatchDeleteAdvancedAlarmConfigRequestBody::unsetalarmIds()
{
    alarmIdsIsSet_ = false;
}

}
}
}
}
}


