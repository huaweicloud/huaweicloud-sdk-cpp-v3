

#include "huaweicloud/modelarts/v1/model/ResourceQuantity.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




ResourceQuantity::ResourceQuantity()
{
    quantity_ = 0.0;
    quantityIsSet_ = false;
    type_ = "";
    typeIsSet_ = false;
}

ResourceQuantity::~ResourceQuantity() = default;

void ResourceQuantity::validate()
{
}

web::json::value ResourceQuantity::toJson() const
{
    web::json::value val = web::json::value::object();

    if(quantityIsSet_) {
        val[utility::conversions::to_string_t("quantity")] = ModelBase::toJson(quantity_);
    }
    if(typeIsSet_) {
        val[utility::conversions::to_string_t("type")] = ModelBase::toJson(type_);
    }

    return val;
}
bool ResourceQuantity::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setType(refVal);
        }
    }
    return ok;
}


double ResourceQuantity::getQuantity() const
{
    return quantity_;
}

void ResourceQuantity::setQuantity(double value)
{
    quantity_ = value;
    quantityIsSet_ = true;
}

bool ResourceQuantity::quantityIsSet() const
{
    return quantityIsSet_;
}

void ResourceQuantity::unsetquantity()
{
    quantityIsSet_ = false;
}

std::string ResourceQuantity::getType() const
{
    return type_;
}

void ResourceQuantity::setType(const std::string& value)
{
    type_ = value;
    typeIsSet_ = true;
}

bool ResourceQuantity::typeIsSet() const
{
    return typeIsSet_;
}

void ResourceQuantity::unsettype()
{
    typeIsSet_ = false;
}

}
}
}
}
}


