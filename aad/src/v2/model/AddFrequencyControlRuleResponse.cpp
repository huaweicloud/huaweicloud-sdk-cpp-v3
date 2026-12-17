

#include "huaweicloud/aad/v2/model/AddFrequencyControlRuleResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {




AddFrequencyControlRuleResponse::AddFrequencyControlRuleResponse()
{
    name_ = "";
    nameIsSet_ = false;
    limitNum_ = "";
    limitNumIsSet_ = false;
    limitPeriod_ = "";
    limitPeriodIsSet_ = false;
    lockTime_ = "";
    lockTimeIsSet_ = false;
    tagType_ = "";
    tagTypeIsSet_ = false;
    tagIndex_ = "";
    tagIndexIsSet_ = false;
    actionIsSet_ = false;
    tagConditionIsSet_ = false;
    id_ = "";
    idIsSet_ = false;
    conditionsIsSet_ = false;
    domainAggregation_ = false;
    domainAggregationIsSet_ = false;
    regionAggregation_ = false;
    regionAggregationIsSet_ = false;
    captchaLockTime_ = 0;
    captchaLockTimeIsSet_ = false;
    grayscaleTime_ = false;
    grayscaleTimeIsSet_ = false;
}

AddFrequencyControlRuleResponse::~AddFrequencyControlRuleResponse() = default;

void AddFrequencyControlRuleResponse::validate()
{
}

web::json::value AddFrequencyControlRuleResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(nameIsSet_) {
        val[utility::conversions::to_string_t("name")] = ModelBase::toJson(name_);
    }
    if(limitNumIsSet_) {
        val[utility::conversions::to_string_t("limit_num")] = ModelBase::toJson(limitNum_);
    }
    if(limitPeriodIsSet_) {
        val[utility::conversions::to_string_t("limit_period")] = ModelBase::toJson(limitPeriod_);
    }
    if(lockTimeIsSet_) {
        val[utility::conversions::to_string_t("lock_time")] = ModelBase::toJson(lockTime_);
    }
    if(tagTypeIsSet_) {
        val[utility::conversions::to_string_t("tag_type")] = ModelBase::toJson(tagType_);
    }
    if(tagIndexIsSet_) {
        val[utility::conversions::to_string_t("tag_index")] = ModelBase::toJson(tagIndex_);
    }
    if(actionIsSet_) {
        val[utility::conversions::to_string_t("action")] = ModelBase::toJson(action_);
    }
    if(tagConditionIsSet_) {
        val[utility::conversions::to_string_t("tag_condition")] = ModelBase::toJson(tagCondition_);
    }
    if(idIsSet_) {
        val[utility::conversions::to_string_t("id")] = ModelBase::toJson(id_);
    }
    if(conditionsIsSet_) {
        val[utility::conversions::to_string_t("conditions")] = ModelBase::toJson(conditions_);
    }
    if(domainAggregationIsSet_) {
        val[utility::conversions::to_string_t("domain_aggregation")] = ModelBase::toJson(domainAggregation_);
    }
    if(regionAggregationIsSet_) {
        val[utility::conversions::to_string_t("region_aggregation")] = ModelBase::toJson(regionAggregation_);
    }
    if(captchaLockTimeIsSet_) {
        val[utility::conversions::to_string_t("captcha_lock_time")] = ModelBase::toJson(captchaLockTime_);
    }
    if(grayscaleTimeIsSet_) {
        val[utility::conversions::to_string_t("grayscale_time")] = ModelBase::toJson(grayscaleTime_);
    }

    return val;
}
bool AddFrequencyControlRuleResponse::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("limit_num"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("limit_num"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setLimitNum(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("limit_period"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("limit_period"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setLimitPeriod(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("lock_time"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("lock_time"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setLockTime(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("tag_type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("tag_type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTagType(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("tag_index"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("tag_index"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTagIndex(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("action"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("action"));
        if(!fieldValue.is_null())
        {
            ActionInfo refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setAction(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("tag_condition"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("tag_condition"));
        if(!fieldValue.is_null())
        {
            TagCondition refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTagCondition(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("conditions"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("conditions"));
        if(!fieldValue.is_null())
        {
            std::vector<FrequencyControlCondition> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setConditions(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("domain_aggregation"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("domain_aggregation"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDomainAggregation(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("region_aggregation"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("region_aggregation"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setRegionAggregation(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("captcha_lock_time"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("captcha_lock_time"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setCaptchaLockTime(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("grayscale_time"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("grayscale_time"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setGrayscaleTime(refVal);
        }
    }
    return ok;
}


std::string AddFrequencyControlRuleResponse::getName() const
{
    return name_;
}

void AddFrequencyControlRuleResponse::setName(const std::string& value)
{
    name_ = value;
    nameIsSet_ = true;
}

bool AddFrequencyControlRuleResponse::nameIsSet() const
{
    return nameIsSet_;
}

void AddFrequencyControlRuleResponse::unsetname()
{
    nameIsSet_ = false;
}

std::string AddFrequencyControlRuleResponse::getLimitNum() const
{
    return limitNum_;
}

void AddFrequencyControlRuleResponse::setLimitNum(const std::string& value)
{
    limitNum_ = value;
    limitNumIsSet_ = true;
}

bool AddFrequencyControlRuleResponse::limitNumIsSet() const
{
    return limitNumIsSet_;
}

void AddFrequencyControlRuleResponse::unsetlimitNum()
{
    limitNumIsSet_ = false;
}

std::string AddFrequencyControlRuleResponse::getLimitPeriod() const
{
    return limitPeriod_;
}

void AddFrequencyControlRuleResponse::setLimitPeriod(const std::string& value)
{
    limitPeriod_ = value;
    limitPeriodIsSet_ = true;
}

bool AddFrequencyControlRuleResponse::limitPeriodIsSet() const
{
    return limitPeriodIsSet_;
}

void AddFrequencyControlRuleResponse::unsetlimitPeriod()
{
    limitPeriodIsSet_ = false;
}

std::string AddFrequencyControlRuleResponse::getLockTime() const
{
    return lockTime_;
}

void AddFrequencyControlRuleResponse::setLockTime(const std::string& value)
{
    lockTime_ = value;
    lockTimeIsSet_ = true;
}

bool AddFrequencyControlRuleResponse::lockTimeIsSet() const
{
    return lockTimeIsSet_;
}

void AddFrequencyControlRuleResponse::unsetlockTime()
{
    lockTimeIsSet_ = false;
}

std::string AddFrequencyControlRuleResponse::getTagType() const
{
    return tagType_;
}

void AddFrequencyControlRuleResponse::setTagType(const std::string& value)
{
    tagType_ = value;
    tagTypeIsSet_ = true;
}

bool AddFrequencyControlRuleResponse::tagTypeIsSet() const
{
    return tagTypeIsSet_;
}

void AddFrequencyControlRuleResponse::unsettagType()
{
    tagTypeIsSet_ = false;
}

std::string AddFrequencyControlRuleResponse::getTagIndex() const
{
    return tagIndex_;
}

void AddFrequencyControlRuleResponse::setTagIndex(const std::string& value)
{
    tagIndex_ = value;
    tagIndexIsSet_ = true;
}

bool AddFrequencyControlRuleResponse::tagIndexIsSet() const
{
    return tagIndexIsSet_;
}

void AddFrequencyControlRuleResponse::unsettagIndex()
{
    tagIndexIsSet_ = false;
}

ActionInfo AddFrequencyControlRuleResponse::getAction() const
{
    return action_;
}

void AddFrequencyControlRuleResponse::setAction(const ActionInfo& value)
{
    action_ = value;
    actionIsSet_ = true;
}

bool AddFrequencyControlRuleResponse::actionIsSet() const
{
    return actionIsSet_;
}

void AddFrequencyControlRuleResponse::unsetaction()
{
    actionIsSet_ = false;
}

TagCondition AddFrequencyControlRuleResponse::getTagCondition() const
{
    return tagCondition_;
}

void AddFrequencyControlRuleResponse::setTagCondition(const TagCondition& value)
{
    tagCondition_ = value;
    tagConditionIsSet_ = true;
}

bool AddFrequencyControlRuleResponse::tagConditionIsSet() const
{
    return tagConditionIsSet_;
}

void AddFrequencyControlRuleResponse::unsettagCondition()
{
    tagConditionIsSet_ = false;
}

std::string AddFrequencyControlRuleResponse::getId() const
{
    return id_;
}

void AddFrequencyControlRuleResponse::setId(const std::string& value)
{
    id_ = value;
    idIsSet_ = true;
}

bool AddFrequencyControlRuleResponse::idIsSet() const
{
    return idIsSet_;
}

void AddFrequencyControlRuleResponse::unsetid()
{
    idIsSet_ = false;
}

std::vector<FrequencyControlCondition>& AddFrequencyControlRuleResponse::getConditions()
{
    return conditions_;
}

void AddFrequencyControlRuleResponse::setConditions(const std::vector<FrequencyControlCondition>& value)
{
    conditions_ = value;
    conditionsIsSet_ = true;
}

bool AddFrequencyControlRuleResponse::conditionsIsSet() const
{
    return conditionsIsSet_;
}

void AddFrequencyControlRuleResponse::unsetconditions()
{
    conditionsIsSet_ = false;
}

bool AddFrequencyControlRuleResponse::isDomainAggregation() const
{
    return domainAggregation_;
}

void AddFrequencyControlRuleResponse::setDomainAggregation(bool value)
{
    domainAggregation_ = value;
    domainAggregationIsSet_ = true;
}

bool AddFrequencyControlRuleResponse::domainAggregationIsSet() const
{
    return domainAggregationIsSet_;
}

void AddFrequencyControlRuleResponse::unsetdomainAggregation()
{
    domainAggregationIsSet_ = false;
}

bool AddFrequencyControlRuleResponse::isRegionAggregation() const
{
    return regionAggregation_;
}

void AddFrequencyControlRuleResponse::setRegionAggregation(bool value)
{
    regionAggregation_ = value;
    regionAggregationIsSet_ = true;
}

bool AddFrequencyControlRuleResponse::regionAggregationIsSet() const
{
    return regionAggregationIsSet_;
}

void AddFrequencyControlRuleResponse::unsetregionAggregation()
{
    regionAggregationIsSet_ = false;
}

int32_t AddFrequencyControlRuleResponse::getCaptchaLockTime() const
{
    return captchaLockTime_;
}

void AddFrequencyControlRuleResponse::setCaptchaLockTime(int32_t value)
{
    captchaLockTime_ = value;
    captchaLockTimeIsSet_ = true;
}

bool AddFrequencyControlRuleResponse::captchaLockTimeIsSet() const
{
    return captchaLockTimeIsSet_;
}

void AddFrequencyControlRuleResponse::unsetcaptchaLockTime()
{
    captchaLockTimeIsSet_ = false;
}

bool AddFrequencyControlRuleResponse::isGrayscaleTime() const
{
    return grayscaleTime_;
}

void AddFrequencyControlRuleResponse::setGrayscaleTime(bool value)
{
    grayscaleTime_ = value;
    grayscaleTimeIsSet_ = true;
}

bool AddFrequencyControlRuleResponse::grayscaleTimeIsSet() const
{
    return grayscaleTimeIsSet_;
}

void AddFrequencyControlRuleResponse::unsetgrayscaleTime()
{
    grayscaleTimeIsSet_ = false;
}

}
}
}
}
}


