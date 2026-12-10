

#include "huaweicloud/modelarts/v1/model/Extend.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




Extend::Extend()
{
    field_ = "";
    fieldIsSet_ = false;
    cn_ = "";
    cnIsSet_ = false;
    desCn_ = "";
    desCnIsSet_ = false;
    en_ = "";
    enIsSet_ = false;
    desEn_ = "";
    desEnIsSet_ = false;
    unit_ = "";
    unitIsSet_ = false;
}

Extend::~Extend() = default;

void Extend::validate()
{
}

web::json::value Extend::toJson() const
{
    web::json::value val = web::json::value::object();

    if(fieldIsSet_) {
        val[utility::conversions::to_string_t("field")] = ModelBase::toJson(field_);
    }
    if(cnIsSet_) {
        val[utility::conversions::to_string_t("cn")] = ModelBase::toJson(cn_);
    }
    if(desCnIsSet_) {
        val[utility::conversions::to_string_t("des_cn")] = ModelBase::toJson(desCn_);
    }
    if(enIsSet_) {
        val[utility::conversions::to_string_t("en")] = ModelBase::toJson(en_);
    }
    if(desEnIsSet_) {
        val[utility::conversions::to_string_t("des_en")] = ModelBase::toJson(desEn_);
    }
    if(unitIsSet_) {
        val[utility::conversions::to_string_t("unit")] = ModelBase::toJson(unit_);
    }

    return val;
}
bool Extend::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("field"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("field"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setField(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("cn"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("cn"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setCn(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("des_cn"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("des_cn"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDesCn(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("en"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("en"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setEn(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("des_en"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("des_en"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDesEn(refVal);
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


std::string Extend::getField() const
{
    return field_;
}

void Extend::setField(const std::string& value)
{
    field_ = value;
    fieldIsSet_ = true;
}

bool Extend::fieldIsSet() const
{
    return fieldIsSet_;
}

void Extend::unsetfield()
{
    fieldIsSet_ = false;
}

std::string Extend::getCn() const
{
    return cn_;
}

void Extend::setCn(const std::string& value)
{
    cn_ = value;
    cnIsSet_ = true;
}

bool Extend::cnIsSet() const
{
    return cnIsSet_;
}

void Extend::unsetcn()
{
    cnIsSet_ = false;
}

std::string Extend::getDesCn() const
{
    return desCn_;
}

void Extend::setDesCn(const std::string& value)
{
    desCn_ = value;
    desCnIsSet_ = true;
}

bool Extend::desCnIsSet() const
{
    return desCnIsSet_;
}

void Extend::unsetdesCn()
{
    desCnIsSet_ = false;
}

std::string Extend::getEn() const
{
    return en_;
}

void Extend::setEn(const std::string& value)
{
    en_ = value;
    enIsSet_ = true;
}

bool Extend::enIsSet() const
{
    return enIsSet_;
}

void Extend::unseten()
{
    enIsSet_ = false;
}

std::string Extend::getDesEn() const
{
    return desEn_;
}

void Extend::setDesEn(const std::string& value)
{
    desEn_ = value;
    desEnIsSet_ = true;
}

bool Extend::desEnIsSet() const
{
    return desEnIsSet_;
}

void Extend::unsetdesEn()
{
    desEnIsSet_ = false;
}

std::string Extend::getUnit() const
{
    return unit_;
}

void Extend::setUnit(const std::string& value)
{
    unit_ = value;
    unitIsSet_ = true;
}

bool Extend::unitIsSet() const
{
    return unitIsSet_;
}

void Extend::unsetunit()
{
    unitIsSet_ = false;
}

}
}
}
}
}


