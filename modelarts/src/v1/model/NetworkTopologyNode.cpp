

#include "huaweicloud/modelarts/v1/model/NetworkTopologyNode.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




NetworkTopologyNode::NetworkTopologyNode()
{
    type_ = "";
    typeIsSet_ = false;
    count_ = 0;
    countIsSet_ = false;
    availableCount_ = 0;
    availableCountIsSet_ = false;
    resourceflavor_ = "";
    resourceflavorIsSet_ = false;
    labelkey_ = "";
    labelkeyIsSet_ = false;
    labelvalue_ = "";
    labelvalueIsSet_ = false;
    subsIsSet_ = false;
}

NetworkTopologyNode::~NetworkTopologyNode() = default;

void NetworkTopologyNode::validate()
{
}

web::json::value NetworkTopologyNode::toJson() const
{
    web::json::value val = web::json::value::object();

    if(typeIsSet_) {
        val[utility::conversions::to_string_t("type")] = ModelBase::toJson(type_);
    }
    if(countIsSet_) {
        val[utility::conversions::to_string_t("count")] = ModelBase::toJson(count_);
    }
    if(availableCountIsSet_) {
        val[utility::conversions::to_string_t("availableCount")] = ModelBase::toJson(availableCount_);
    }
    if(resourceflavorIsSet_) {
        val[utility::conversions::to_string_t("resourceflavor")] = ModelBase::toJson(resourceflavor_);
    }
    if(labelkeyIsSet_) {
        val[utility::conversions::to_string_t("labelkey")] = ModelBase::toJson(labelkey_);
    }
    if(labelvalueIsSet_) {
        val[utility::conversions::to_string_t("labelvalue")] = ModelBase::toJson(labelvalue_);
    }
    if(subsIsSet_) {
        val[utility::conversions::to_string_t("subs")] = ModelBase::toJson(*subs_);
    }

    return val;
}
bool NetworkTopologyNode::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setType(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("count"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("count"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setCount(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("availableCount"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("availableCount"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setAvailableCount(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("resourceflavor"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("resourceflavor"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setResourceflavor(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("labelkey"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("labelkey"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setLabelkey(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("labelvalue"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("labelvalue"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setLabelvalue(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("subs"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("subs"));
        if(!fieldValue.is_null())
        {
            std::vector<NetworkTopologyNode> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSubs(refVal);
        }
    }
    return ok;
}


std::string NetworkTopologyNode::getType() const
{
    return type_;
}

void NetworkTopologyNode::setType(const std::string& value)
{
    type_ = value;
    typeIsSet_ = true;
}

bool NetworkTopologyNode::typeIsSet() const
{
    return typeIsSet_;
}

void NetworkTopologyNode::unsettype()
{
    typeIsSet_ = false;
}

int32_t NetworkTopologyNode::getCount() const
{
    return count_;
}

void NetworkTopologyNode::setCount(int32_t value)
{
    count_ = value;
    countIsSet_ = true;
}

bool NetworkTopologyNode::countIsSet() const
{
    return countIsSet_;
}

void NetworkTopologyNode::unsetcount()
{
    countIsSet_ = false;
}

int32_t NetworkTopologyNode::getAvailableCount() const
{
    return availableCount_;
}

void NetworkTopologyNode::setAvailableCount(int32_t value)
{
    availableCount_ = value;
    availableCountIsSet_ = true;
}

bool NetworkTopologyNode::availableCountIsSet() const
{
    return availableCountIsSet_;
}

void NetworkTopologyNode::unsetavailableCount()
{
    availableCountIsSet_ = false;
}

std::string NetworkTopologyNode::getResourceflavor() const
{
    return resourceflavor_;
}

void NetworkTopologyNode::setResourceflavor(const std::string& value)
{
    resourceflavor_ = value;
    resourceflavorIsSet_ = true;
}

bool NetworkTopologyNode::resourceflavorIsSet() const
{
    return resourceflavorIsSet_;
}

void NetworkTopologyNode::unsetresourceflavor()
{
    resourceflavorIsSet_ = false;
}

std::string NetworkTopologyNode::getLabelkey() const
{
    return labelkey_;
}

void NetworkTopologyNode::setLabelkey(const std::string& value)
{
    labelkey_ = value;
    labelkeyIsSet_ = true;
}

bool NetworkTopologyNode::labelkeyIsSet() const
{
    return labelkeyIsSet_;
}

void NetworkTopologyNode::unsetlabelkey()
{
    labelkeyIsSet_ = false;
}

std::string NetworkTopologyNode::getLabelvalue() const
{
    return labelvalue_;
}

void NetworkTopologyNode::setLabelvalue(const std::string& value)
{
    labelvalue_ = value;
    labelvalueIsSet_ = true;
}

bool NetworkTopologyNode::labelvalueIsSet() const
{
    return labelvalueIsSet_;
}

void NetworkTopologyNode::unsetlabelvalue()
{
    labelvalueIsSet_ = false;
}

std::vector<NetworkTopologyNode>& NetworkTopologyNode::getSubs()
{
    return *subs_;
}

void NetworkTopologyNode::setSubs(const std::vector<NetworkTopologyNode>& value)
{
    *subs_ = value;
    subsIsSet_ = true;
}

bool NetworkTopologyNode::subsIsSet() const
{
    return subsIsSet_;
}

void NetworkTopologyNode::unsetsubs()
{
    subsIsSet_ = false;
}

}
}
}
}
}


