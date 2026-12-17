

#include "huaweicloud/aad/v2/model/FrequencyControlCondition.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {




FrequencyControlCondition::FrequencyControlCondition()
{
    category_ = "";
    categoryIsSet_ = false;
    index_ = "";
    indexIsSet_ = false;
    logicOperation_ = "";
    logicOperationIsSet_ = false;
    contentsIsSet_ = false;
}

FrequencyControlCondition::~FrequencyControlCondition() = default;

void FrequencyControlCondition::validate()
{
}

web::json::value FrequencyControlCondition::toJson() const
{
    web::json::value val = web::json::value::object();

    if(categoryIsSet_) {
        val[utility::conversions::to_string_t("category")] = ModelBase::toJson(category_);
    }
    if(indexIsSet_) {
        val[utility::conversions::to_string_t("index")] = ModelBase::toJson(index_);
    }
    if(logicOperationIsSet_) {
        val[utility::conversions::to_string_t("logic_operation")] = ModelBase::toJson(logicOperation_);
    }
    if(contentsIsSet_) {
        val[utility::conversions::to_string_t("contents")] = ModelBase::toJson(contents_);
    }

    return val;
}
bool FrequencyControlCondition::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("category"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("category"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setCategory(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("index"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("index"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setIndex(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("logic_operation"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("logic_operation"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setLogicOperation(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("contents"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("contents"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setContents(refVal);
        }
    }
    return ok;
}


std::string FrequencyControlCondition::getCategory() const
{
    return category_;
}

void FrequencyControlCondition::setCategory(const std::string& value)
{
    category_ = value;
    categoryIsSet_ = true;
}

bool FrequencyControlCondition::categoryIsSet() const
{
    return categoryIsSet_;
}

void FrequencyControlCondition::unsetcategory()
{
    categoryIsSet_ = false;
}

std::string FrequencyControlCondition::getIndex() const
{
    return index_;
}

void FrequencyControlCondition::setIndex(const std::string& value)
{
    index_ = value;
    indexIsSet_ = true;
}

bool FrequencyControlCondition::indexIsSet() const
{
    return indexIsSet_;
}

void FrequencyControlCondition::unsetindex()
{
    indexIsSet_ = false;
}

std::string FrequencyControlCondition::getLogicOperation() const
{
    return logicOperation_;
}

void FrequencyControlCondition::setLogicOperation(const std::string& value)
{
    logicOperation_ = value;
    logicOperationIsSet_ = true;
}

bool FrequencyControlCondition::logicOperationIsSet() const
{
    return logicOperationIsSet_;
}

void FrequencyControlCondition::unsetlogicOperation()
{
    logicOperationIsSet_ = false;
}

std::vector<std::string>& FrequencyControlCondition::getContents()
{
    return contents_;
}

void FrequencyControlCondition::setContents(const std::vector<std::string>& value)
{
    contents_ = value;
    contentsIsSet_ = true;
}

bool FrequencyControlCondition::contentsIsSet() const
{
    return contentsIsSet_;
}

void FrequencyControlCondition::unsetcontents()
{
    contentsIsSet_ = false;
}

}
}
}
}
}


