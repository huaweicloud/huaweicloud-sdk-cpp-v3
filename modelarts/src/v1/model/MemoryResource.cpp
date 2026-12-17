

#include "huaweicloud/modelarts/v1/model/MemoryResource.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




MemoryResource::MemoryResource()
{
    quantity_ = 0.0;
    quantityIsSet_ = false;
    unit_ = "";
    unitIsSet_ = false;
}

MemoryResource::~MemoryResource() = default;

void MemoryResource::validate()
{
}

web::json::value MemoryResource::toJson() const
{
    web::json::value val = web::json::value::object();

    if(quantityIsSet_) {
        val[utility::conversions::to_string_t("quantity")] = ModelBase::toJson(quantity_);
    }
    if(unitIsSet_) {
        val[utility::conversions::to_string_t("unit")] = ModelBase::toJson(unit_);
    }

    return val;
}
bool MemoryResource::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("unit"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("unit"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setUnit(refVal);
        }
    }
    return ok;
}


double MemoryResource::getQuantity() const
{
    return quantity_;
}

void MemoryResource::setQuantity(double value)
{
    quantity_ = value;
    quantityIsSet_ = true;
}

bool MemoryResource::quantityIsSet() const
{
    return quantityIsSet_;
}

void MemoryResource::unsetquantity()
{
    quantityIsSet_ = false;
}

std::string MemoryResource::getUnit() const
{
    return unit_;
}

void MemoryResource::setUnit(const std::string& value)
{
    unit_ = value;
    unitIsSet_ = true;
}

bool MemoryResource::unitIsSet() const
{
    return unitIsSet_;
}

void MemoryResource::unsetunit()
{
    unitIsSet_ = false;
}

}
}
}
}
}


