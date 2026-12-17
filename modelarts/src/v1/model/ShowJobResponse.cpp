

#include "huaweicloud/modelarts/v1/model/ShowJobResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




ShowJobResponse::ShowJobResponse()
{
    count_ = 0;
    countIsSet_ = false;
    itemsIsSet_ = false;
}

ShowJobResponse::~ShowJobResponse() = default;

void ShowJobResponse::validate()
{
}

web::json::value ShowJobResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(countIsSet_) {
        val[utility::conversions::to_string_t("count")] = ModelBase::toJson(count_);
    }
    if(itemsIsSet_) {
        val[utility::conversions::to_string_t("items")] = ModelBase::toJson(items_);
    }

    return val;
}
bool ShowJobResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("count"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("count"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setCount(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("items"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("items"));
        if(!fieldValue.is_null())
        {
            std::vector<PoolJob> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setItems(refVal);
        }
    }
    return ok;
}


int32_t ShowJobResponse::getCount() const
{
    return count_;
}

void ShowJobResponse::setCount(int32_t value)
{
    count_ = value;
    countIsSet_ = true;
}

bool ShowJobResponse::countIsSet() const
{
    return countIsSet_;
}

void ShowJobResponse::unsetcount()
{
    countIsSet_ = false;
}

std::vector<PoolJob>& ShowJobResponse::getItems()
{
    return items_;
}

void ShowJobResponse::setItems(const std::vector<PoolJob>& value)
{
    items_ = value;
    itemsIsSet_ = true;
}

bool ShowJobResponse::itemsIsSet() const
{
    return itemsIsSet_;
}

void ShowJobResponse::unsetitems()
{
    itemsIsSet_ = false;
}

}
}
}
}
}


