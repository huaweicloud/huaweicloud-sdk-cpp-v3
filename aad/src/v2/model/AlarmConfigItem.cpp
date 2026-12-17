

#include "huaweicloud/aad/v2/model/AlarmConfigItem.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {




AlarmConfigItem::AlarmConfigItem()
{
    alarmId_ = "";
    alarmIdIsSet_ = false;
    name_ = "";
    nameIsSet_ = false;
    isEnabled_ = false;
    isEnabledIsSet_ = false;
    topicUrn_ = "";
    topicUrnIsSet_ = false;
    enterpriseProjectId_ = "";
    enterpriseProjectIdIsSet_ = false;
    updateTime_ = 0L;
    updateTimeIsSet_ = false;
    isNotifyDdos_ = false;
    isNotifyDdosIsSet_ = false;
    isNotifyBlackhole_ = false;
    isNotifyBlackholeIsSet_ = false;
}

AlarmConfigItem::~AlarmConfigItem() = default;

void AlarmConfigItem::validate()
{
}

web::json::value AlarmConfigItem::toJson() const
{
    web::json::value val = web::json::value::object();

    if(alarmIdIsSet_) {
        val[utility::conversions::to_string_t("alarm_id")] = ModelBase::toJson(alarmId_);
    }
    if(nameIsSet_) {
        val[utility::conversions::to_string_t("name")] = ModelBase::toJson(name_);
    }
    if(isEnabledIsSet_) {
        val[utility::conversions::to_string_t("is_enabled")] = ModelBase::toJson(isEnabled_);
    }
    if(topicUrnIsSet_) {
        val[utility::conversions::to_string_t("topic_urn")] = ModelBase::toJson(topicUrn_);
    }
    if(enterpriseProjectIdIsSet_) {
        val[utility::conversions::to_string_t("enterprise_project_id")] = ModelBase::toJson(enterpriseProjectId_);
    }
    if(updateTimeIsSet_) {
        val[utility::conversions::to_string_t("update_time")] = ModelBase::toJson(updateTime_);
    }
    if(isNotifyDdosIsSet_) {
        val[utility::conversions::to_string_t("is_notify_ddos")] = ModelBase::toJson(isNotifyDdos_);
    }
    if(isNotifyBlackholeIsSet_) {
        val[utility::conversions::to_string_t("is_notify_blackhole")] = ModelBase::toJson(isNotifyBlackhole_);
    }

    return val;
}
bool AlarmConfigItem::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("alarm_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("alarm_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setAlarmId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("is_enabled"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("is_enabled"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setIsEnabled(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("topic_urn"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("topic_urn"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTopicUrn(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("enterprise_project_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("enterprise_project_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setEnterpriseProjectId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("update_time"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("update_time"));
        if(!fieldValue.is_null())
        {
            int64_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setUpdateTime(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("is_notify_ddos"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("is_notify_ddos"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setIsNotifyDdos(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("is_notify_blackhole"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("is_notify_blackhole"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setIsNotifyBlackhole(refVal);
        }
    }
    return ok;
}


std::string AlarmConfigItem::getAlarmId() const
{
    return alarmId_;
}

void AlarmConfigItem::setAlarmId(const std::string& value)
{
    alarmId_ = value;
    alarmIdIsSet_ = true;
}

bool AlarmConfigItem::alarmIdIsSet() const
{
    return alarmIdIsSet_;
}

void AlarmConfigItem::unsetalarmId()
{
    alarmIdIsSet_ = false;
}

std::string AlarmConfigItem::getName() const
{
    return name_;
}

void AlarmConfigItem::setName(const std::string& value)
{
    name_ = value;
    nameIsSet_ = true;
}

bool AlarmConfigItem::nameIsSet() const
{
    return nameIsSet_;
}

void AlarmConfigItem::unsetname()
{
    nameIsSet_ = false;
}

bool AlarmConfigItem::isIsEnabled() const
{
    return isEnabled_;
}

void AlarmConfigItem::setIsEnabled(bool value)
{
    isEnabled_ = value;
    isEnabledIsSet_ = true;
}

bool AlarmConfigItem::isEnabledIsSet() const
{
    return isEnabledIsSet_;
}

void AlarmConfigItem::unsetisEnabled()
{
    isEnabledIsSet_ = false;
}

std::string AlarmConfigItem::getTopicUrn() const
{
    return topicUrn_;
}

void AlarmConfigItem::setTopicUrn(const std::string& value)
{
    topicUrn_ = value;
    topicUrnIsSet_ = true;
}

bool AlarmConfigItem::topicUrnIsSet() const
{
    return topicUrnIsSet_;
}

void AlarmConfigItem::unsettopicUrn()
{
    topicUrnIsSet_ = false;
}

std::string AlarmConfigItem::getEnterpriseProjectId() const
{
    return enterpriseProjectId_;
}

void AlarmConfigItem::setEnterpriseProjectId(const std::string& value)
{
    enterpriseProjectId_ = value;
    enterpriseProjectIdIsSet_ = true;
}

bool AlarmConfigItem::enterpriseProjectIdIsSet() const
{
    return enterpriseProjectIdIsSet_;
}

void AlarmConfigItem::unsetenterpriseProjectId()
{
    enterpriseProjectIdIsSet_ = false;
}

int64_t AlarmConfigItem::getUpdateTime() const
{
    return updateTime_;
}

void AlarmConfigItem::setUpdateTime(int64_t value)
{
    updateTime_ = value;
    updateTimeIsSet_ = true;
}

bool AlarmConfigItem::updateTimeIsSet() const
{
    return updateTimeIsSet_;
}

void AlarmConfigItem::unsetupdateTime()
{
    updateTimeIsSet_ = false;
}

bool AlarmConfigItem::isIsNotifyDdos() const
{
    return isNotifyDdos_;
}

void AlarmConfigItem::setIsNotifyDdos(bool value)
{
    isNotifyDdos_ = value;
    isNotifyDdosIsSet_ = true;
}

bool AlarmConfigItem::isNotifyDdosIsSet() const
{
    return isNotifyDdosIsSet_;
}

void AlarmConfigItem::unsetisNotifyDdos()
{
    isNotifyDdosIsSet_ = false;
}

bool AlarmConfigItem::isIsNotifyBlackhole() const
{
    return isNotifyBlackhole_;
}

void AlarmConfigItem::setIsNotifyBlackhole(bool value)
{
    isNotifyBlackhole_ = value;
    isNotifyBlackholeIsSet_ = true;
}

bool AlarmConfigItem::isNotifyBlackholeIsSet() const
{
    return isNotifyBlackholeIsSet_;
}

void AlarmConfigItem::unsetisNotifyBlackhole()
{
    isNotifyBlackholeIsSet_ = false;
}

}
}
}
}
}


