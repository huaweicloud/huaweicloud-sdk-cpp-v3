

#include "huaweicloud/aad/v2/model/CreateAdvancedAlarmConfigRequestBody.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {




CreateAdvancedAlarmConfigRequestBody::CreateAdvancedAlarmConfigRequestBody()
{
    isEnabled_ = false;
    isEnabledIsSet_ = false;
    enterpriseProjectId_ = "";
    enterpriseProjectIdIsSet_ = false;
    name_ = "";
    nameIsSet_ = false;
    topicUrn_ = "";
    topicUrnIsSet_ = false;
    isNotifyDdos_ = false;
    isNotifyDdosIsSet_ = false;
    isNotifyBlackhole_ = false;
    isNotifyBlackholeIsSet_ = false;
}

CreateAdvancedAlarmConfigRequestBody::~CreateAdvancedAlarmConfigRequestBody() = default;

void CreateAdvancedAlarmConfigRequestBody::validate()
{
}

web::json::value CreateAdvancedAlarmConfigRequestBody::toJson() const
{
    web::json::value val = web::json::value::object();

    if(isEnabledIsSet_) {
        val[utility::conversions::to_string_t("is_enabled")] = ModelBase::toJson(isEnabled_);
    }
    if(enterpriseProjectIdIsSet_) {
        val[utility::conversions::to_string_t("enterprise_project_id")] = ModelBase::toJson(enterpriseProjectId_);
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
bool CreateAdvancedAlarmConfigRequestBody::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("enterprise_project_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("enterprise_project_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setEnterpriseProjectId(refVal);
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


bool CreateAdvancedAlarmConfigRequestBody::isIsEnabled() const
{
    return isEnabled_;
}

void CreateAdvancedAlarmConfigRequestBody::setIsEnabled(bool value)
{
    isEnabled_ = value;
    isEnabledIsSet_ = true;
}

bool CreateAdvancedAlarmConfigRequestBody::isEnabledIsSet() const
{
    return isEnabledIsSet_;
}

void CreateAdvancedAlarmConfigRequestBody::unsetisEnabled()
{
    isEnabledIsSet_ = false;
}

std::string CreateAdvancedAlarmConfigRequestBody::getEnterpriseProjectId() const
{
    return enterpriseProjectId_;
}

void CreateAdvancedAlarmConfigRequestBody::setEnterpriseProjectId(const std::string& value)
{
    enterpriseProjectId_ = value;
    enterpriseProjectIdIsSet_ = true;
}

bool CreateAdvancedAlarmConfigRequestBody::enterpriseProjectIdIsSet() const
{
    return enterpriseProjectIdIsSet_;
}

void CreateAdvancedAlarmConfigRequestBody::unsetenterpriseProjectId()
{
    enterpriseProjectIdIsSet_ = false;
}

std::string CreateAdvancedAlarmConfigRequestBody::getName() const
{
    return name_;
}

void CreateAdvancedAlarmConfigRequestBody::setName(const std::string& value)
{
    name_ = value;
    nameIsSet_ = true;
}

bool CreateAdvancedAlarmConfigRequestBody::nameIsSet() const
{
    return nameIsSet_;
}

void CreateAdvancedAlarmConfigRequestBody::unsetname()
{
    nameIsSet_ = false;
}

std::string CreateAdvancedAlarmConfigRequestBody::getTopicUrn() const
{
    return topicUrn_;
}

void CreateAdvancedAlarmConfigRequestBody::setTopicUrn(const std::string& value)
{
    topicUrn_ = value;
    topicUrnIsSet_ = true;
}

bool CreateAdvancedAlarmConfigRequestBody::topicUrnIsSet() const
{
    return topicUrnIsSet_;
}

void CreateAdvancedAlarmConfigRequestBody::unsettopicUrn()
{
    topicUrnIsSet_ = false;
}

bool CreateAdvancedAlarmConfigRequestBody::isIsNotifyDdos() const
{
    return isNotifyDdos_;
}

void CreateAdvancedAlarmConfigRequestBody::setIsNotifyDdos(bool value)
{
    isNotifyDdos_ = value;
    isNotifyDdosIsSet_ = true;
}

bool CreateAdvancedAlarmConfigRequestBody::isNotifyDdosIsSet() const
{
    return isNotifyDdosIsSet_;
}

void CreateAdvancedAlarmConfigRequestBody::unsetisNotifyDdos()
{
    isNotifyDdosIsSet_ = false;
}

bool CreateAdvancedAlarmConfigRequestBody::isIsNotifyBlackhole() const
{
    return isNotifyBlackhole_;
}

void CreateAdvancedAlarmConfigRequestBody::setIsNotifyBlackhole(bool value)
{
    isNotifyBlackhole_ = value;
    isNotifyBlackholeIsSet_ = true;
}

bool CreateAdvancedAlarmConfigRequestBody::isNotifyBlackholeIsSet() const
{
    return isNotifyBlackholeIsSet_;
}

void CreateAdvancedAlarmConfigRequestBody::unsetisNotifyBlackhole()
{
    isNotifyBlackholeIsSet_ = false;
}

}
}
}
}
}


