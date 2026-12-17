

#include "huaweicloud/modelarts/v1/model/CpuResource.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




CpuResource::CpuResource()
{
    quantity_ = 0.0;
    quantityIsSet_ = false;
}

CpuResource::~CpuResource() = default;

void CpuResource::validate()
{
}

web::json::value CpuResource::toJson() const
{
    web::json::value val = web::json::value::object();

    if(quantityIsSet_) {
        val[utility::conversions::to_string_t("quantity")] = ModelBase::toJson(quantity_);
    }

    return val;
}
bool CpuResource::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("quantity"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("quantity"));
        if(!fieldValue.is_null())
        {
            double refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setQuantity(refVal);
        }
    }
    return ok;
}


double CpuResource::getQuantity() const
{
    return quantity_;
}

void CpuResource::setQuantity(double value)
{
    quantity_ = value;
    quantityIsSet_ = true;
}

bool CpuResource::quantityIsSet() const
{
    return quantityIsSet_;
}

void CpuResource::unsetquantity()
{
    quantityIsSet_ = false;
}

}
}
}
}
}


