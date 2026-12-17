

#include "huaweicloud/modelarts/v1/model/IdleAutoRecovery.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




IdleAutoRecovery::IdleAutoRecovery()
{
    actionsIsSet_ = false;
    mode_ = "";
    modeIsSet_ = false;
    podBlackListIsSet_ = false;
    namespaceBlackListIsSet_ = false;
}

IdleAutoRecovery::~IdleAutoRecovery() = default;

void IdleAutoRecovery::validate()
{
}

web::json::value IdleAutoRecovery::toJson() const
{
    web::json::value val = web::json::value::object();

    if(actionsIsSet_) {
        val[utility::conversions::to_string_t("actions")] = ModelBase::toJson(actions_);
    }
    if(modeIsSet_) {
        val[utility::conversions::to_string_t("mode")] = ModelBase::toJson(mode_);
    }
    if(podBlackListIsSet_) {
        val[utility::conversions::to_string_t("podBlackList")] = ModelBase::toJson(podBlackList_);
    }
    if(namespaceBlackListIsSet_) {
        val[utility::conversions::to_string_t("namespaceBlackList")] = ModelBase::toJson(namespaceBlackList_);
    }

    return val;
}
bool IdleAutoRecovery::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("actions"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("actions"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setActions(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("mode"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("mode"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setMode(refVal);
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
    if(val.has_field(utility::conversions::to_string_t("namespaceBlackList"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("namespaceBlackList"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setNamespaceBlackList(refVal);
        }
    }
    return ok;
}


std::vector<std::string>& IdleAutoRecovery::getActions()
{
    return actions_;
}

void IdleAutoRecovery::setActions(const std::vector<std::string>& value)
{
    actions_ = value;
    actionsIsSet_ = true;
}

bool IdleAutoRecovery::actionsIsSet() const
{
    return actionsIsSet_;
}

void IdleAutoRecovery::unsetactions()
{
    actionsIsSet_ = false;
}

std::string IdleAutoRecovery::getMode() const
{
    return mode_;
}

void IdleAutoRecovery::setMode(const std::string& value)
{
    mode_ = value;
    modeIsSet_ = true;
}

bool IdleAutoRecovery::modeIsSet() const
{
    return modeIsSet_;
}

void IdleAutoRecovery::unsetmode()
{
    modeIsSet_ = false;
}

std::vector<std::string>& IdleAutoRecovery::getPodBlackList()
{
    return podBlackList_;
}

void IdleAutoRecovery::setPodBlackList(const std::vector<std::string>& value)
{
    podBlackList_ = value;
    podBlackListIsSet_ = true;
}

bool IdleAutoRecovery::podBlackListIsSet() const
{
    return podBlackListIsSet_;
}

void IdleAutoRecovery::unsetpodBlackList()
{
    podBlackListIsSet_ = false;
}

std::vector<std::string>& IdleAutoRecovery::getNamespaceBlackList()
{
    return namespaceBlackList_;
}

void IdleAutoRecovery::setNamespaceBlackList(const std::vector<std::string>& value)
{
    namespaceBlackList_ = value;
    namespaceBlackListIsSet_ = true;
}

bool IdleAutoRecovery::namespaceBlackListIsSet() const
{
    return namespaceBlackListIsSet_;
}

void IdleAutoRecovery::unsetnamespaceBlackList()
{
    namespaceBlackListIsSet_ = false;
}

}
}
}
}
}


