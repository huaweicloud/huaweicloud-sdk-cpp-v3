

#include "huaweicloud/modelarts/v1/model/WorkloadResourceRequirement.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




WorkloadResourceRequirement::WorkloadResourceRequirement()
{
    cpu_ = "";
    cpuIsSet_ = false;
    memory_ = "";
    memoryIsSet_ = false;
    chip_ = "";
    chipIsSet_ = false;
    card_ = "";
    cardIsSet_ = false;
    variant_ = "";
    variantIsSet_ = false;
}

WorkloadResourceRequirement::~WorkloadResourceRequirement() = default;

void WorkloadResourceRequirement::validate()
{
}

web::json::value WorkloadResourceRequirement::toJson() const
{
    web::json::value val = web::json::value::object();

    if(cpuIsSet_) {
        val[utility::conversions::to_string_t("cpu")] = ModelBase::toJson(cpu_);
    }
    if(memoryIsSet_) {
        val[utility::conversions::to_string_t("memory")] = ModelBase::toJson(memory_);
    }
    if(chipIsSet_) {
        val[utility::conversions::to_string_t("chip")] = ModelBase::toJson(chip_);
    }
    if(cardIsSet_) {
        val[utility::conversions::to_string_t("card")] = ModelBase::toJson(card_);
    }
    if(variantIsSet_) {
        val[utility::conversions::to_string_t("variant")] = ModelBase::toJson(variant_);
    }

    return val;
}
bool WorkloadResourceRequirement::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("cpu"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("cpu"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setCpu(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("memory"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("memory"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setMemory(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("chip"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("chip"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setChip(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("card"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("card"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setCard(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("variant"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("variant"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setVariant(refVal);
        }
    }
    return ok;
}


std::string WorkloadResourceRequirement::getCpu() const
{
    return cpu_;
}

void WorkloadResourceRequirement::setCpu(const std::string& value)
{
    cpu_ = value;
    cpuIsSet_ = true;
}

bool WorkloadResourceRequirement::cpuIsSet() const
{
    return cpuIsSet_;
}

void WorkloadResourceRequirement::unsetcpu()
{
    cpuIsSet_ = false;
}

std::string WorkloadResourceRequirement::getMemory() const
{
    return memory_;
}

void WorkloadResourceRequirement::setMemory(const std::string& value)
{
    memory_ = value;
    memoryIsSet_ = true;
}

bool WorkloadResourceRequirement::memoryIsSet() const
{
    return memoryIsSet_;
}

void WorkloadResourceRequirement::unsetmemory()
{
    memoryIsSet_ = false;
}

std::string WorkloadResourceRequirement::getChip() const
{
    return chip_;
}

void WorkloadResourceRequirement::setChip(const std::string& value)
{
    chip_ = value;
    chipIsSet_ = true;
}

bool WorkloadResourceRequirement::chipIsSet() const
{
    return chipIsSet_;
}

void WorkloadResourceRequirement::unsetchip()
{
    chipIsSet_ = false;
}

std::string WorkloadResourceRequirement::getCard() const
{
    return card_;
}

void WorkloadResourceRequirement::setCard(const std::string& value)
{
    card_ = value;
    cardIsSet_ = true;
}

bool WorkloadResourceRequirement::cardIsSet() const
{
    return cardIsSet_;
}

void WorkloadResourceRequirement::unsetcard()
{
    cardIsSet_ = false;
}

std::string WorkloadResourceRequirement::getVariant() const
{
    return variant_;
}

void WorkloadResourceRequirement::setVariant(const std::string& value)
{
    variant_ = value;
    variantIsSet_ = true;
}

bool WorkloadResourceRequirement::variantIsSet() const
{
    return variantIsSet_;
}

void WorkloadResourceRequirement::unsetvariant()
{
    variantIsSet_ = false;
}

}
}
}
}
}


