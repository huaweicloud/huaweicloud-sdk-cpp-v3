

#include "huaweicloud/modelarts/v1/model/DisplayInfo.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




DisplayInfo::DisplayInfo()
{
    zhCN_ = "";
    zhCNIsSet_ = false;
    enUS_ = "";
    enUSIsSet_ = false;
}

DisplayInfo::~DisplayInfo() = default;

void DisplayInfo::validate()
{
}

web::json::value DisplayInfo::toJson() const
{
    web::json::value val = web::json::value::object();

    if(zhCNIsSet_) {
        val[utility::conversions::to_string_t("zh_CN")] = ModelBase::toJson(zhCN_);
    }
    if(enUSIsSet_) {
        val[utility::conversions::to_string_t("en_US")] = ModelBase::toJson(enUS_);
    }

    return val;
}
bool DisplayInfo::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("zh_CN"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("zh_CN"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setZhCN(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("en_US"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("en_US"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setEnUS(refVal);
        }
    }
    return ok;
}


std::string DisplayInfo::getZhCN() const
{
    return zhCN_;
}

void DisplayInfo::setZhCN(const std::string& value)
{
    zhCN_ = value;
    zhCNIsSet_ = true;
}

bool DisplayInfo::zhCNIsSet() const
{
    return zhCNIsSet_;
}

void DisplayInfo::unsetzhCN()
{
    zhCNIsSet_ = false;
}

std::string DisplayInfo::getEnUS() const
{
    return enUS_;
}

void DisplayInfo::setEnUS(const std::string& value)
{
    enUS_ = value;
    enUSIsSet_ = true;
}

bool DisplayInfo::enUSIsSet() const
{
    return enUSIsSet_;
}

void DisplayInfo::unsetenUS()
{
    enUSIsSet_ = false;
}

}
}
}
}
}


