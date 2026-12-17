

#include "huaweicloud/aad/v2/model/UpdateCnadAdvancedAlarmConfigResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {




UpdateCnadAdvancedAlarmConfigResponse::UpdateCnadAdvancedAlarmConfigResponse()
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

UpdateCnadAdvancedAlarmConfigResponse::~UpdateCnadAdvancedAlarmConfigResponse() = default;

void UpdateCnadAdvancedAlarmConfigResponse::validate()
{
}

web::json::value UpdateCnadAdvancedAlarmConfigResponse::toJson() const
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
bool UpdateCnadAdvancedAlarmConfigResponse::fromJson(const web::json::value& val)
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


std::string UpdateCnadAdvancedAlarmConfigResponse::getAlarmId() const
{
    return alarmId_;
}

void UpdateCnadAdvancedAlarmConfigResponse::setAlarmId(const std::string& value)
{
    alarmId_ = value;
    alarmIdIsSet_ = true;
}

bool UpdateCnadAdvancedAlarmConfigResponse::alarmIdIsSet() const
{
    return alarmIdIsSet_;
}

void UpdateCnadAdvancedAlarmConfigResponse::unsetalarmId()
{
    alarmIdIsSet_ = false;
}

std::string UpdateCnadAdvancedAlarmConfigResponse::getName() const
{
    return name_;
}

void UpdateCnadAdvancedAlarmConfigResponse::setName(const std::string& value)
{
    name_ = value;
    nameIsSet_ = true;
}

bool UpdateCnadAdvancedAlarmConfigResponse::nameIsSet() const
{
    return nameIsSet_;
}

void UpdateCnadAdvancedAlarmConfigResponse::unsetname()
{
    nameIsSet_ = false;
}

bool UpdateCnadAdvancedAlarmConfigResponse::isIsEnabled() const
{
    return isEnabled_;
}

void UpdateCnadAdvancedAlarmConfigResponse::setIsEnabled(bool value)
{
    isEnabled_ = value;
    isEnabledIsSet_ = true;
}

bool UpdateCnadAdvancedAlarmConfigResponse::isEnabledIsSet() const
{
    return isEnabledIsSet_;
}

void UpdateCnadAdvancedAlarmConfigResponse::unsetisEnabled()
{
    isEnabledIsSet_ = false;
}

std::string UpdateCnadAdvancedAlarmConfigResponse::getTopicUrn() const
{
    return topicUrn_;
}

void UpdateCnadAdvancedAlarmConfigResponse::setTopicUrn(const std::string& value)
{
    topicUrn_ = value;
    topicUrnIsSet_ = true;
}

bool UpdateCnadAdvancedAlarmConfigResponse::topicUrnIsSet() const
{
    return topicUrnIsSet_;
}

void UpdateCnadAdvancedAlarmConfigResponse::unsettopicUrn()
{
    topicUrnIsSet_ = false;
}

std::string UpdateCnadAdvancedAlarmConfigResponse::getEnterpriseProjectId() const
{
    return enterpriseProjectId_;
}

void UpdateCnadAdvancedAlarmConfigResponse::setEnterpriseProjectId(const std::string& value)
{
    enterpriseProjectId_ = value;
    enterpriseProjectIdIsSet_ = true;
}

bool UpdateCnadAdvancedAlarmConfigResponse::enterpriseProjectIdIsSet() const
{
    return enterpriseProjectIdIsSet_;
}

void UpdateCnadAdvancedAlarmConfigResponse::unsetenterpriseProjectId()
{
    enterpriseProjectIdIsSet_ = false;
}

int64_t UpdateCnadAdvancedAlarmConfigResponse::getUpdateTime() const
{
    return updateTime_;
}

void UpdateCnadAdvancedAlarmConfigResponse::setUpdateTime(int64_t value)
{
    updateTime_ = value;
    updateTimeIsSet_ = true;
}

bool UpdateCnadAdvancedAlarmConfigResponse::updateTimeIsSet() const
{
    return updateTimeIsSet_;
}

void UpdateCnadAdvancedAlarmConfigResponse::unsetupdateTime()
{
    updateTimeIsSet_ = false;
}

bool UpdateCnadAdvancedAlarmConfigResponse::isIsNotifyDdos() const
{
    return isNotifyDdos_;
}

void UpdateCnadAdvancedAlarmConfigResponse::setIsNotifyDdos(bool value)
{
    isNotifyDdos_ = value;
    isNotifyDdosIsSet_ = true;
}

bool UpdateCnadAdvancedAlarmConfigResponse::isNotifyDdosIsSet() const
{
    return isNotifyDdosIsSet_;
}

void UpdateCnadAdvancedAlarmConfigResponse::unsetisNotifyDdos()
{
    isNotifyDdosIsSet_ = false;
}

bool UpdateCnadAdvancedAlarmConfigResponse::isIsNotifyBlackhole() const
{
    return isNotifyBlackhole_;
}

void UpdateCnadAdvancedAlarmConfigResponse::setIsNotifyBlackhole(bool value)
{
    isNotifyBlackhole_ = value;
    isNotifyBlackholeIsSet_ = true;
}

bool UpdateCnadAdvancedAlarmConfigResponse::isNotifyBlackholeIsSet() const
{
    return isNotifyBlackholeIsSet_;
}

void UpdateCnadAdvancedAlarmConfigResponse::unsetisNotifyBlackhole()
{
    isNotifyBlackholeIsSet_ = false;
}

}
}
}
}
}


