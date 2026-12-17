

#include "huaweicloud/aad/v2/model/UpdateFrequencyControlRuleRequestBody.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {




UpdateFrequencyControlRuleRequestBody::UpdateFrequencyControlRuleRequestBody()
{
    name_ = "";
    nameIsSet_ = false;
    limitNum_ = 0;
    limitNumIsSet_ = false;
    limitPeriod_ = 0;
    limitPeriodIsSet_ = false;
    lockTime_ = 0;
    lockTimeIsSet_ = false;
    tagType_ = "";
    tagTypeIsSet_ = false;
    tagIndex_ = "";
    tagIndexIsSet_ = false;
    tagConditionIsSet_ = false;
    actionIsSet_ = false;
    conditionsIsSet_ = false;
    unlockNum_ = 0;
    unlockNumIsSet_ = false;
    domainAggregation_ = false;
    domainAggregationIsSet_ = false;
    regionAggregation_ = false;
    regionAggregationIsSet_ = false;
    captchaLockTime_ = 0;
    captchaLockTimeIsSet_ = false;
}

UpdateFrequencyControlRuleRequestBody::~UpdateFrequencyControlRuleRequestBody() = default;

void UpdateFrequencyControlRuleRequestBody::validate()
{
}

web::json::value UpdateFrequencyControlRuleRequestBody::toJson() const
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
    if(tagConditionIsSet_) {
        val[utility::conversions::to_string_t("tag_condition")] = ModelBase::toJson(tagCondition_);
    }
    if(actionIsSet_) {
        val[utility::conversions::to_string_t("action")] = ModelBase::toJson(action_);
    }
    if(conditionsIsSet_) {
        val[utility::conversions::to_string_t("conditions")] = ModelBase::toJson(conditions_);
    }
    if(unlockNumIsSet_) {
        val[utility::conversions::to_string_t("unlock_num")] = ModelBase::toJson(unlockNum_);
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

    return val;
}
bool UpdateFrequencyControlRuleRequestBody::fromJson(const web::json::value& val)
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
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setLimitNum(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("limit_period"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("limit_period"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setLimitPeriod(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("lock_time"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("lock_time"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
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
    if(val.has_field(utility::conversions::to_string_t("tag_condition"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("tag_condition"));
        if(!fieldValue.is_null())
        {
            TagCondition refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTagCondition(refVal);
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
    if(val.has_field(utility::conversions::to_string_t("conditions"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("conditions"));
        if(!fieldValue.is_null())
        {
            std::vector<FrequencyControlCondition> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setConditions(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("unlock_num"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("unlock_num"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setUnlockNum(refVal);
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
    return ok;
}


std::string UpdateFrequencyControlRuleRequestBody::getName() const
{
    return name_;
}

void UpdateFrequencyControlRuleRequestBody::setName(const std::string& value)
{
    name_ = value;
    nameIsSet_ = true;
}

bool UpdateFrequencyControlRuleRequestBody::nameIsSet() const
{
    return nameIsSet_;
}

void UpdateFrequencyControlRuleRequestBody::unsetname()
{
    nameIsSet_ = false;
}

int32_t UpdateFrequencyControlRuleRequestBody::getLimitNum() const
{
    return limitNum_;
}

void UpdateFrequencyControlRuleRequestBody::setLimitNum(int32_t value)
{
    limitNum_ = value;
    limitNumIsSet_ = true;
}

bool UpdateFrequencyControlRuleRequestBody::limitNumIsSet() const
{
    return limitNumIsSet_;
}

void UpdateFrequencyControlRuleRequestBody::unsetlimitNum()
{
    limitNumIsSet_ = false;
}

int32_t UpdateFrequencyControlRuleRequestBody::getLimitPeriod() const
{
    return limitPeriod_;
}

void UpdateFrequencyControlRuleRequestBody::setLimitPeriod(int32_t value)
{
    limitPeriod_ = value;
    limitPeriodIsSet_ = true;
}

bool UpdateFrequencyControlRuleRequestBody::limitPeriodIsSet() const
{
    return limitPeriodIsSet_;
}

void UpdateFrequencyControlRuleRequestBody::unsetlimitPeriod()
{
    limitPeriodIsSet_ = false;
}

int32_t UpdateFrequencyControlRuleRequestBody::getLockTime() const
{
    return lockTime_;
}

void UpdateFrequencyControlRuleRequestBody::setLockTime(int32_t value)
{
    lockTime_ = value;
    lockTimeIsSet_ = true;
}

bool UpdateFrequencyControlRuleRequestBody::lockTimeIsSet() const
{
    return lockTimeIsSet_;
}

void UpdateFrequencyControlRuleRequestBody::unsetlockTime()
{
    lockTimeIsSet_ = false;
}

std::string UpdateFrequencyControlRuleRequestBody::getTagType() const
{
    return tagType_;
}

void UpdateFrequencyControlRuleRequestBody::setTagType(const std::string& value)
{
    tagType_ = value;
    tagTypeIsSet_ = true;
}

bool UpdateFrequencyControlRuleRequestBody::tagTypeIsSet() const
{
    return tagTypeIsSet_;
}

void UpdateFrequencyControlRuleRequestBody::unsettagType()
{
    tagTypeIsSet_ = false;
}

std::string UpdateFrequencyControlRuleRequestBody::getTagIndex() const
{
    return tagIndex_;
}

void UpdateFrequencyControlRuleRequestBody::setTagIndex(const std::string& value)
{
    tagIndex_ = value;
    tagIndexIsSet_ = true;
}

bool UpdateFrequencyControlRuleRequestBody::tagIndexIsSet() const
{
    return tagIndexIsSet_;
}

void UpdateFrequencyControlRuleRequestBody::unsettagIndex()
{
    tagIndexIsSet_ = false;
}

TagCondition UpdateFrequencyControlRuleRequestBody::getTagCondition() const
{
    return tagCondition_;
}

void UpdateFrequencyControlRuleRequestBody::setTagCondition(const TagCondition& value)
{
    tagCondition_ = value;
    tagConditionIsSet_ = true;
}

bool UpdateFrequencyControlRuleRequestBody::tagConditionIsSet() const
{
    return tagConditionIsSet_;
}

void UpdateFrequencyControlRuleRequestBody::unsettagCondition()
{
    tagConditionIsSet_ = false;
}

ActionInfo UpdateFrequencyControlRuleRequestBody::getAction() const
{
    return action_;
}

void UpdateFrequencyControlRuleRequestBody::setAction(const ActionInfo& value)
{
    action_ = value;
    actionIsSet_ = true;
}

bool UpdateFrequencyControlRuleRequestBody::actionIsSet() const
{
    return actionIsSet_;
}

void UpdateFrequencyControlRuleRequestBody::unsetaction()
{
    actionIsSet_ = false;
}

std::vector<FrequencyControlCondition>& UpdateFrequencyControlRuleRequestBody::getConditions()
{
    return conditions_;
}

void UpdateFrequencyControlRuleRequestBody::setConditions(const std::vector<FrequencyControlCondition>& value)
{
    conditions_ = value;
    conditionsIsSet_ = true;
}

bool UpdateFrequencyControlRuleRequestBody::conditionsIsSet() const
{
    return conditionsIsSet_;
}

void UpdateFrequencyControlRuleRequestBody::unsetconditions()
{
    conditionsIsSet_ = false;
}

int32_t UpdateFrequencyControlRuleRequestBody::getUnlockNum() const
{
    return unlockNum_;
}

void UpdateFrequencyControlRuleRequestBody::setUnlockNum(int32_t value)
{
    unlockNum_ = value;
    unlockNumIsSet_ = true;
}

bool UpdateFrequencyControlRuleRequestBody::unlockNumIsSet() const
{
    return unlockNumIsSet_;
}

void UpdateFrequencyControlRuleRequestBody::unsetunlockNum()
{
    unlockNumIsSet_ = false;
}

bool UpdateFrequencyControlRuleRequestBody::isDomainAggregation() const
{
    return domainAggregation_;
}

void UpdateFrequencyControlRuleRequestBody::setDomainAggregation(bool value)
{
    domainAggregation_ = value;
    domainAggregationIsSet_ = true;
}

bool UpdateFrequencyControlRuleRequestBody::domainAggregationIsSet() const
{
    return domainAggregationIsSet_;
}

void UpdateFrequencyControlRuleRequestBody::unsetdomainAggregation()
{
    domainAggregationIsSet_ = false;
}

bool UpdateFrequencyControlRuleRequestBody::isRegionAggregation() const
{
    return regionAggregation_;
}

void UpdateFrequencyControlRuleRequestBody::setRegionAggregation(bool value)
{
    regionAggregation_ = value;
    regionAggregationIsSet_ = true;
}

bool UpdateFrequencyControlRuleRequestBody::regionAggregationIsSet() const
{
    return regionAggregationIsSet_;
}

void UpdateFrequencyControlRuleRequestBody::unsetregionAggregation()
{
    regionAggregationIsSet_ = false;
}

int32_t UpdateFrequencyControlRuleRequestBody::getCaptchaLockTime() const
{
    return captchaLockTime_;
}

void UpdateFrequencyControlRuleRequestBody::setCaptchaLockTime(int32_t value)
{
    captchaLockTime_ = value;
    captchaLockTimeIsSet_ = true;
}

bool UpdateFrequencyControlRuleRequestBody::captchaLockTimeIsSet() const
{
    return captchaLockTimeIsSet_;
}

void UpdateFrequencyControlRuleRequestBody::unsetcaptchaLockTime()
{
    captchaLockTimeIsSet_ = false;
}

}
}
}
}
}


