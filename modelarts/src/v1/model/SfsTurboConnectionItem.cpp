

#include "huaweicloud/modelarts/v1/model/SfsTurboConnectionItem.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




SfsTurboConnectionItem::SfsTurboConnectionItem()
{
    name_ = "";
    nameIsSet_ = false;
    sfsId_ = "";
    sfsIdIsSet_ = false;
}

SfsTurboConnectionItem::~SfsTurboConnectionItem() = default;

void SfsTurboConnectionItem::validate()
{
}

web::json::value SfsTurboConnectionItem::toJson() const
{
    web::json::value val = web::json::value::object();

    if(nameIsSet_) {
        val[utility::conversions::to_string_t("name")] = ModelBase::toJson(name_);
    }
    if(sfsIdIsSet_) {
        val[utility::conversions::to_string_t("sfsId")] = ModelBase::toJson(sfsId_);
    }

    return val;
}
bool SfsTurboConnectionItem::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("sfsId"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("sfsId"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSfsId(refVal);
        }
    }
    return ok;
}


std::string SfsTurboConnectionItem::getName() const
{
    return name_;
}

void SfsTurboConnectionItem::setName(const std::string& value)
{
    name_ = value;
    nameIsSet_ = true;
}

bool SfsTurboConnectionItem::nameIsSet() const
{
    return nameIsSet_;
}

void SfsTurboConnectionItem::unsetname()
{
    nameIsSet_ = false;
}

std::string SfsTurboConnectionItem::getSfsId() const
{
    return sfsId_;
}

void SfsTurboConnectionItem::setSfsId(const std::string& value)
{
    sfsId_ = value;
    sfsIdIsSet_ = true;
}

bool SfsTurboConnectionItem::sfsIdIsSet() const
{
    return sfsIdIsSet_;
}

void SfsTurboConnectionItem::unsetsfsId()
{
    sfsIdIsSet_ = false;
}

}
}
}
}
}


