

#include "huaweicloud/aad/v2/model/ShowAdvancedAlarmConfigResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {




ShowAdvancedAlarmConfigResponse::ShowAdvancedAlarmConfigResponse()
{
    total_ = 0;
    totalIsSet_ = false;
    itemsIsSet_ = false;
}

ShowAdvancedAlarmConfigResponse::~ShowAdvancedAlarmConfigResponse() = default;

void ShowAdvancedAlarmConfigResponse::validate()
{
}

web::json::value ShowAdvancedAlarmConfigResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(totalIsSet_) {
        val[utility::conversions::to_string_t("total")] = ModelBase::toJson(total_);
    }
    if(itemsIsSet_) {
        val[utility::conversions::to_string_t("items")] = ModelBase::toJson(items_);
    }

    return val;
}
bool ShowAdvancedAlarmConfigResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("total"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("total"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTotal(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("items"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("items"));
        if(!fieldValue.is_null())
        {
            std::vector<AlarmConfigItem> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setItems(refVal);
        }
    }
    return ok;
}


int32_t ShowAdvancedAlarmConfigResponse::getTotal() const
{
    return total_;
}

void ShowAdvancedAlarmConfigResponse::setTotal(int32_t value)
{
    total_ = value;
    totalIsSet_ = true;
}

bool ShowAdvancedAlarmConfigResponse::totalIsSet() const
{
    return totalIsSet_;
}

void ShowAdvancedAlarmConfigResponse::unsettotal()
{
    totalIsSet_ = false;
}

std::vector<AlarmConfigItem>& ShowAdvancedAlarmConfigResponse::getItems()
{
    return items_;
}

void ShowAdvancedAlarmConfigResponse::setItems(const std::vector<AlarmConfigItem>& value)
{
    items_ = value;
    itemsIsSet_ = true;
}

bool ShowAdvancedAlarmConfigResponse::itemsIsSet() const
{
    return itemsIsSet_;
}

void ShowAdvancedAlarmConfigResponse::unsetitems()
{
    itemsIsSet_ = false;
}

}
}
}
}
}


