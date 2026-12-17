

#include "huaweicloud/modelarts/v1/model/OSVO.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




OSVO::OSVO()
{
    name_ = "";
    nameIsSet_ = false;
}

OSVO::~OSVO() = default;

void OSVO::validate()
{
}

web::json::value OSVO::toJson() const
{
    web::json::value val = web::json::value::object();

    if(nameIsSet_) {
        val[utility::conversions::to_string_t("name")] = ModelBase::toJson(name_);
    }

    return val;
}
bool OSVO::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setName(refVal);
        }
    }
    return ok;
}


std::string OSVO::getName() const
{
    return name_;
}

void OSVO::setName(const std::string& value)
{
    name_ = value;
    nameIsSet_ = true;
}

bool OSVO::nameIsSet() const
{
    return nameIsSet_;
}

void OSVO::unsetname()
{
    nameIsSet_ = false;
}

}
}
}
}
}


