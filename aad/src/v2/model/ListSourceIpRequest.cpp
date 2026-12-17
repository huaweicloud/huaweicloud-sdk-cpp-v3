

#include "huaweicloud/aad/v2/model/ListSourceIpRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {




ListSourceIpRequest::ListSourceIpRequest()
{
    overseasType_ = 0;
    overseasTypeIsSet_ = false;
}

ListSourceIpRequest::~ListSourceIpRequest() = default;

void ListSourceIpRequest::validate()
{
}

web::json::value ListSourceIpRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(overseasTypeIsSet_) {
        val[utility::conversions::to_string_t("overseas_type")] = ModelBase::toJson(overseasType_);
    }

    return val;
}
bool ListSourceIpRequest::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("overseas_type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("overseas_type"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setOverseasType(refVal);
        }
    }
    return ok;
}


int32_t ListSourceIpRequest::getOverseasType() const
{
    return overseasType_;
}

void ListSourceIpRequest::setOverseasType(int32_t value)
{
    overseasType_ = value;
    overseasTypeIsSet_ = true;
}

bool ListSourceIpRequest::overseasTypeIsSet() const
{
    return overseasTypeIsSet_;
}

void ListSourceIpRequest::unsetoverseasType()
{
    overseasTypeIsSet_ = false;
}

}
}
}
}
}


