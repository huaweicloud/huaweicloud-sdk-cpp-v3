

#include "huaweicloud/modelarts/v1/model/IdleAutoRecoveryDefaults.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




IdleAutoRecoveryDefaults::IdleAutoRecoveryDefaults()
{
    namespaceBlackListIsSet_ = false;
    podBlackListIsSet_ = false;
    excludeDaemonSet_ = false;
    excludeDaemonSetIsSet_ = false;
    maxBlackListItems_ = 0;
    maxBlackListItemsIsSet_ = false;
}

IdleAutoRecoveryDefaults::~IdleAutoRecoveryDefaults() = default;

void IdleAutoRecoveryDefaults::validate()
{
}

web::json::value IdleAutoRecoveryDefaults::toJson() const
{
    web::json::value val = web::json::value::object();

    if(namespaceBlackListIsSet_) {
        val[utility::conversions::to_string_t("namespaceBlackList")] = ModelBase::toJson(namespaceBlackList_);
    }
    if(podBlackListIsSet_) {
        val[utility::conversions::to_string_t("podBlackList")] = ModelBase::toJson(podBlackList_);
    }
    if(excludeDaemonSetIsSet_) {
        val[utility::conversions::to_string_t("excludeDaemonSet")] = ModelBase::toJson(excludeDaemonSet_);
    }
    if(maxBlackListItemsIsSet_) {
        val[utility::conversions::to_string_t("maxBlackListItems")] = ModelBase::toJson(maxBlackListItems_);
    }

    return val;
}
bool IdleAutoRecoveryDefaults::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("namespaceBlackList"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("namespaceBlackList"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setNamespaceBlackList(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("podBlackList"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("podBlackList"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPodBlackList(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("excludeDaemonSet"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("excludeDaemonSet"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setExcludeDaemonSet(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("maxBlackListItems"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("maxBlackListItems"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setMaxBlackListItems(refVal);
        }
    }
    return ok;
}


std::vector<std::string>& IdleAutoRecoveryDefaults::getNamespaceBlackList()
{
    return namespaceBlackList_;
}

void IdleAutoRecoveryDefaults::setNamespaceBlackList(const std::vector<std::string>& value)
{
    namespaceBlackList_ = value;
    namespaceBlackListIsSet_ = true;
}

bool IdleAutoRecoveryDefaults::namespaceBlackListIsSet() const
{
    return namespaceBlackListIsSet_;
}

void IdleAutoRecoveryDefaults::unsetnamespaceBlackList()
{
    namespaceBlackListIsSet_ = false;
}

std::vector<std::string>& IdleAutoRecoveryDefaults::getPodBlackList()
{
    return podBlackList_;
}

void IdleAutoRecoveryDefaults::setPodBlackList(const std::vector<std::string>& value)
{
    podBlackList_ = value;
    podBlackListIsSet_ = true;
}

bool IdleAutoRecoveryDefaults::podBlackListIsSet() const
{
    return podBlackListIsSet_;
}

void IdleAutoRecoveryDefaults::unsetpodBlackList()
{
    podBlackListIsSet_ = false;
}

bool IdleAutoRecoveryDefaults::isExcludeDaemonSet() const
{
    return excludeDaemonSet_;
}

void IdleAutoRecoveryDefaults::setExcludeDaemonSet(bool value)
{
    excludeDaemonSet_ = value;
    excludeDaemonSetIsSet_ = true;
}

bool IdleAutoRecoveryDefaults::excludeDaemonSetIsSet() const
{
    return excludeDaemonSetIsSet_;
}

void IdleAutoRecoveryDefaults::unsetexcludeDaemonSet()
{
    excludeDaemonSetIsSet_ = false;
}

int32_t IdleAutoRecoveryDefaults::getMaxBlackListItems() const
{
    return maxBlackListItems_;
}

void IdleAutoRecoveryDefaults::setMaxBlackListItems(int32_t value)
{
    maxBlackListItems_ = value;
    maxBlackListItemsIsSet_ = true;
}

bool IdleAutoRecoveryDefaults::maxBlackListItemsIsSet() const
{
    return maxBlackListItemsIsSet_;
}

void IdleAutoRecoveryDefaults::unsetmaxBlackListItems()
{
    maxBlackListItemsIsSet_ = false;
}

}
}
}
}
}


