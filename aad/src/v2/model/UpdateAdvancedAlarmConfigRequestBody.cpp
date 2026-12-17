

#include "huaweicloud/aad/v2/model/UpdateAdvancedAlarmConfigRequestBody.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {




UpdateAdvancedAlarmConfigRequestBody::UpdateAdvancedAlarmConfigRequestBody()
{
    isEnabled_ = false;
    isEnabledIsSet_ = false;
    name_ = "";
    nameIsSet_ = false;
    topicUrn_ = "";
    topicUrnIsSet_ = false;
    isNotifyDdos_ = false;
    isNotifyDdosIsSet_ = false;
    isNotifyBlackhole_ = false;
    isNotifyBlackholeIsSet_ = false;
}

UpdateAdvancedAlarmConfigRequestBody::~UpdateAdvancedAlarmConfigRequestBody() = default;

void UpdateAdvancedAlarmConfigRequestBody::validate()
{
}

web::json::value UpdateAdvancedAlarmConfigRequestBody::toJson() const
{
    web::json::value val = web::json::value::object();

    if(isEnabledIsSet_) {
        val[utility::conversions::to_string_t("is_enabled")] = ModelBase::toJson(isEnabled_);
    }
    if(nameIsSet_) {
        val[utility::conversions::to_string_t("name")] = ModelBase::toJson(name_);
    }
    if(topicUrnIsSet_) {
        val[utility::conversions::to_string_t("topic_urn")] = ModelBase::toJson(topicUrn_);
    }
    if(isNotifyDdosIsSet_) {
        val[utility::conversions::to_string_t("is_notify_ddos")] = ModelBase::toJson(isNotifyDdos_);
    }
    if(isNotifyBlackholeIsSet_) {
        val[utility::conversions::to_string_t("is_notify_blackhole")] = ModelBase::toJson(isNotifyBlackhole_);
    }

    return val;
}
bool UpdateAdvancedAlarmConfigRequestBody::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("is_enabled"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("is_enabled"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setIsEnabled(refVal);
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
    if(val.has_field(utility::conversions::to_string_t("topic_urn"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("topic_urn"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTopicUrn(refVal);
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


bool UpdateAdvancedAlarmConfigRequestBody::isIsEnabled() const
{
    return isEnabled_;
}

void UpdateAdvancedAlarmConfigRequestBody::setIsEnabled(bool value)
{
    isEnabled_ = value;
    isEnabledIsSet_ = true;
}

bool UpdateAdvancedAlarmConfigRequestBody::isEnabledIsSet() const
{
    return isEnabledIsSet_;
}

void UpdateAdvancedAlarmConfigRequestBody::unsetisEnabled()
{
    isEnabledIsSet_ = false;
}

std::string UpdateAdvancedAlarmConfigRequestBody::getName() const
{
    return name_;
}

void UpdateAdvancedAlarmConfigRequestBody::setName(const std::string& value)
{
    name_ = value;
    nameIsSet_ = true;
}

bool UpdateAdvancedAlarmConfigRequestBody::nameIsSet() const
{
    return nameIsSet_;
}

void UpdateAdvancedAlarmConfigRequestBody::unsetname()
{
    nameIsSet_ = false;
}

std::string UpdateAdvancedAlarmConfigRequestBody::getTopicUrn() const
{
    return topicUrn_;
}

void UpdateAdvancedAlarmConfigRequestBody::setTopicUrn(const std::string& value)
{
    topicUrn_ = value;
    topicUrnIsSet_ = true;
}

bool UpdateAdvancedAlarmConfigRequestBody::topicUrnIsSet() const
{
    return topicUrnIsSet_;
}

void UpdateAdvancedAlarmConfigRequestBody::unsettopicUrn()
{
    topicUrnIsSet_ = false;
}

bool UpdateAdvancedAlarmConfigRequestBody::isIsNotifyDdos() const
{
    return isNotifyDdos_;
}

void UpdateAdvancedAlarmConfigRequestBody::setIsNotifyDdos(bool value)
{
    isNotifyDdos_ = value;
    isNotifyDdosIsSet_ = true;
}

bool UpdateAdvancedAlarmConfigRequestBody::isNotifyDdosIsSet() const
{
    return isNotifyDdosIsSet_;
}

void UpdateAdvancedAlarmConfigRequestBody::unsetisNotifyDdos()
{
    isNotifyDdosIsSet_ = false;
}

bool UpdateAdvancedAlarmConfigRequestBody::isIsNotifyBlackhole() const
{
    return isNotifyBlackhole_;
}

void UpdateAdvancedAlarmConfigRequestBody::setIsNotifyBlackhole(bool value)
{
    isNotifyBlackhole_ = value;
    isNotifyBlackholeIsSet_ = true;
}

bool UpdateAdvancedAlarmConfigRequestBody::isNotifyBlackholeIsSet() const
{
    return isNotifyBlackholeIsSet_;
}

void UpdateAdvancedAlarmConfigRequestBody::unsetisNotifyBlackhole()
{
    isNotifyBlackholeIsSet_ = false;
}

}
}
}
}
}


