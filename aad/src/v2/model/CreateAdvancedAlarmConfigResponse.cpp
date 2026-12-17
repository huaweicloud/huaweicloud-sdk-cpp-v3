

#include "huaweicloud/aad/v2/model/CreateAdvancedAlarmConfigResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {




CreateAdvancedAlarmConfigResponse::CreateAdvancedAlarmConfigResponse()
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

CreateAdvancedAlarmConfigResponse::~CreateAdvancedAlarmConfigResponse() = default;

void CreateAdvancedAlarmConfigResponse::validate()
{
}

web::json::value CreateAdvancedAlarmConfigResponse::toJson() const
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
bool CreateAdvancedAlarmConfigResponse::fromJson(const web::json::value& val)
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


std::string CreateAdvancedAlarmConfigResponse::getAlarmId() const
{
    return alarmId_;
}

void CreateAdvancedAlarmConfigResponse::setAlarmId(const std::string& value)
{
    alarmId_ = value;
    alarmIdIsSet_ = true;
}

bool CreateAdvancedAlarmConfigResponse::alarmIdIsSet() const
{
    return alarmIdIsSet_;
}

void CreateAdvancedAlarmConfigResponse::unsetalarmId()
{
    alarmIdIsSet_ = false;
}

std::string CreateAdvancedAlarmConfigResponse::getName() const
{
    return name_;
}

void CreateAdvancedAlarmConfigResponse::setName(const std::string& value)
{
    name_ = value;
    nameIsSet_ = true;
}

bool CreateAdvancedAlarmConfigResponse::nameIsSet() const
{
    return nameIsSet_;
}

void CreateAdvancedAlarmConfigResponse::unsetname()
{
    nameIsSet_ = false;
}

bool CreateAdvancedAlarmConfigResponse::isIsEnabled() const
{
    return isEnabled_;
}

void CreateAdvancedAlarmConfigResponse::setIsEnabled(bool value)
{
    isEnabled_ = value;
    isEnabledIsSet_ = true;
}

bool CreateAdvancedAlarmConfigResponse::isEnabledIsSet() const
{
    return isEnabledIsSet_;
}

void CreateAdvancedAlarmConfigResponse::unsetisEnabled()
{
    isEnabledIsSet_ = false;
}

std::string CreateAdvancedAlarmConfigResponse::getTopicUrn() const
{
    return topicUrn_;
}

void CreateAdvancedAlarmConfigResponse::setTopicUrn(const std::string& value)
{
    topicUrn_ = value;
    topicUrnIsSet_ = true;
}

bool CreateAdvancedAlarmConfigResponse::topicUrnIsSet() const
{
    return topicUrnIsSet_;
}

void CreateAdvancedAlarmConfigResponse::unsettopicUrn()
{
    topicUrnIsSet_ = false;
}

std::string CreateAdvancedAlarmConfigResponse::getEnterpriseProjectId() const
{
    return enterpriseProjectId_;
}

void CreateAdvancedAlarmConfigResponse::setEnterpriseProjectId(const std::string& value)
{
    enterpriseProjectId_ = value;
    enterpriseProjectIdIsSet_ = true;
}

bool CreateAdvancedAlarmConfigResponse::enterpriseProjectIdIsSet() const
{
    return enterpriseProjectIdIsSet_;
}

void CreateAdvancedAlarmConfigResponse::unsetenterpriseProjectId()
{
    enterpriseProjectIdIsSet_ = false;
}

int64_t CreateAdvancedAlarmConfigResponse::getUpdateTime() const
{
    return updateTime_;
}

void CreateAdvancedAlarmConfigResponse::setUpdateTime(int64_t value)
{
    updateTime_ = value;
    updateTimeIsSet_ = true;
}

bool CreateAdvancedAlarmConfigResponse::updateTimeIsSet() const
{
    return updateTimeIsSet_;
}

void CreateAdvancedAlarmConfigResponse::unsetupdateTime()
{
    updateTimeIsSet_ = false;
}

bool CreateAdvancedAlarmConfigResponse::isIsNotifyDdos() const
{
    return isNotifyDdos_;
}

void CreateAdvancedAlarmConfigResponse::setIsNotifyDdos(bool value)
{
    isNotifyDdos_ = value;
    isNotifyDdosIsSet_ = true;
}

bool CreateAdvancedAlarmConfigResponse::isNotifyDdosIsSet() const
{
    return isNotifyDdosIsSet_;
}

void CreateAdvancedAlarmConfigResponse::unsetisNotifyDdos()
{
    isNotifyDdosIsSet_ = false;
}

bool CreateAdvancedAlarmConfigResponse::isIsNotifyBlackhole() const
{
    return isNotifyBlackhole_;
}

void CreateAdvancedAlarmConfigResponse::setIsNotifyBlackhole(bool value)
{
    isNotifyBlackhole_ = value;
    isNotifyBlackholeIsSet_ = true;
}

bool CreateAdvancedAlarmConfigResponse::isNotifyBlackholeIsSet() const
{
    return isNotifyBlackholeIsSet_;
}

void CreateAdvancedAlarmConfigResponse::unsetisNotifyBlackhole()
{
    isNotifyBlackholeIsSet_ = false;
}

}
}
}
}
}


