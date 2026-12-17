

#include "huaweicloud/modelarts/v1/model/NodeFragmentation.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




NodeFragmentation::NodeFragmentation()
{
    totalNodes_ = 0;
    totalNodesIsSet_ = false;
    partiallyAllocatedNodes_ = 0;
    partiallyAllocatedNodesIsSet_ = false;
    idleNodes_ = 0;
    idleNodesIsSet_ = false;
    fullyAllocatedNodes_ = 0;
    fullyAllocatedNodesIsSet_ = false;
    totalCards_ = "";
    totalCardsIsSet_ = false;
    usedCards_ = "";
    usedCardsIsSet_ = false;
    fragmentCards_ = "";
    fragmentCardsIsSet_ = false;
    idleNodeCards_ = "";
    idleNodeCardsIsSet_ = false;
    nodePool_ = "";
    nodePoolIsSet_ = false;
}

NodeFragmentation::~NodeFragmentation() = default;

void NodeFragmentation::validate()
{
}

web::json::value NodeFragmentation::toJson() const
{
    web::json::value val = web::json::value::object();

    if(totalNodesIsSet_) {
        val[utility::conversions::to_string_t("totalNodes")] = ModelBase::toJson(totalNodes_);
    }
    if(partiallyAllocatedNodesIsSet_) {
        val[utility::conversions::to_string_t("partiallyAllocatedNodes")] = ModelBase::toJson(partiallyAllocatedNodes_);
    }
    if(idleNodesIsSet_) {
        val[utility::conversions::to_string_t("idleNodes")] = ModelBase::toJson(idleNodes_);
    }
    if(fullyAllocatedNodesIsSet_) {
        val[utility::conversions::to_string_t("fullyAllocatedNodes")] = ModelBase::toJson(fullyAllocatedNodes_);
    }
    if(totalCardsIsSet_) {
        val[utility::conversions::to_string_t("totalCards")] = ModelBase::toJson(totalCards_);
    }
    if(usedCardsIsSet_) {
        val[utility::conversions::to_string_t("usedCards")] = ModelBase::toJson(usedCards_);
    }
    if(fragmentCardsIsSet_) {
        val[utility::conversions::to_string_t("fragmentCards")] = ModelBase::toJson(fragmentCards_);
    }
    if(idleNodeCardsIsSet_) {
        val[utility::conversions::to_string_t("idleNodeCards")] = ModelBase::toJson(idleNodeCards_);
    }
    if(nodePoolIsSet_) {
        val[utility::conversions::to_string_t("nodePool")] = ModelBase::toJson(nodePool_);
    }

    return val;
}
bool NodeFragmentation::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("totalNodes"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("totalNodes"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTotalNodes(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("partiallyAllocatedNodes"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("partiallyAllocatedNodes"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPartiallyAllocatedNodes(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("idleNodes"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("idleNodes"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setIdleNodes(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("fullyAllocatedNodes"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("fullyAllocatedNodes"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setFullyAllocatedNodes(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("totalCards"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("totalCards"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTotalCards(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("usedCards"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("usedCards"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setUsedCards(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("fragmentCards"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("fragmentCards"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setFragmentCards(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("idleNodeCards"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("idleNodeCards"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setIdleNodeCards(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("nodePool"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("nodePool"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setNodePool(refVal);
        }
    }
    return ok;
}


int32_t NodeFragmentation::getTotalNodes() const
{
    return totalNodes_;
}

void NodeFragmentation::setTotalNodes(int32_t value)
{
    totalNodes_ = value;
    totalNodesIsSet_ = true;
}

bool NodeFragmentation::totalNodesIsSet() const
{
    return totalNodesIsSet_;
}

void NodeFragmentation::unsettotalNodes()
{
    totalNodesIsSet_ = false;
}

int32_t NodeFragmentation::getPartiallyAllocatedNodes() const
{
    return partiallyAllocatedNodes_;
}

void NodeFragmentation::setPartiallyAllocatedNodes(int32_t value)
{
    partiallyAllocatedNodes_ = value;
    partiallyAllocatedNodesIsSet_ = true;
}

bool NodeFragmentation::partiallyAllocatedNodesIsSet() const
{
    return partiallyAllocatedNodesIsSet_;
}

void NodeFragmentation::unsetpartiallyAllocatedNodes()
{
    partiallyAllocatedNodesIsSet_ = false;
}

int32_t NodeFragmentation::getIdleNodes() const
{
    return idleNodes_;
}

void NodeFragmentation::setIdleNodes(int32_t value)
{
    idleNodes_ = value;
    idleNodesIsSet_ = true;
}

bool NodeFragmentation::idleNodesIsSet() const
{
    return idleNodesIsSet_;
}

void NodeFragmentation::unsetidleNodes()
{
    idleNodesIsSet_ = false;
}

int32_t NodeFragmentation::getFullyAllocatedNodes() const
{
    return fullyAllocatedNodes_;
}

void NodeFragmentation::setFullyAllocatedNodes(int32_t value)
{
    fullyAllocatedNodes_ = value;
    fullyAllocatedNodesIsSet_ = true;
}

bool NodeFragmentation::fullyAllocatedNodesIsSet() const
{
    return fullyAllocatedNodesIsSet_;
}

void NodeFragmentation::unsetfullyAllocatedNodes()
{
    fullyAllocatedNodesIsSet_ = false;
}

std::string NodeFragmentation::getTotalCards() const
{
    return totalCards_;
}

void NodeFragmentation::setTotalCards(const std::string& value)
{
    totalCards_ = value;
    totalCardsIsSet_ = true;
}

bool NodeFragmentation::totalCardsIsSet() const
{
    return totalCardsIsSet_;
}

void NodeFragmentation::unsettotalCards()
{
    totalCardsIsSet_ = false;
}

std::string NodeFragmentation::getUsedCards() const
{
    return usedCards_;
}

void NodeFragmentation::setUsedCards(const std::string& value)
{
    usedCards_ = value;
    usedCardsIsSet_ = true;
}

bool NodeFragmentation::usedCardsIsSet() const
{
    return usedCardsIsSet_;
}

void NodeFragmentation::unsetusedCards()
{
    usedCardsIsSet_ = false;
}

std::string NodeFragmentation::getFragmentCards() const
{
    return fragmentCards_;
}

void NodeFragmentation::setFragmentCards(const std::string& value)
{
    fragmentCards_ = value;
    fragmentCardsIsSet_ = true;
}

bool NodeFragmentation::fragmentCardsIsSet() const
{
    return fragmentCardsIsSet_;
}

void NodeFragmentation::unsetfragmentCards()
{
    fragmentCardsIsSet_ = false;
}

std::string NodeFragmentation::getIdleNodeCards() const
{
    return idleNodeCards_;
}

void NodeFragmentation::setIdleNodeCards(const std::string& value)
{
    idleNodeCards_ = value;
    idleNodeCardsIsSet_ = true;
}

bool NodeFragmentation::idleNodeCardsIsSet() const
{
    return idleNodeCardsIsSet_;
}

void NodeFragmentation::unsetidleNodeCards()
{
    idleNodeCardsIsSet_ = false;
}

std::string NodeFragmentation::getNodePool() const
{
    return nodePool_;
}

void NodeFragmentation::setNodePool(const std::string& value)
{
    nodePool_ = value;
    nodePoolIsSet_ = true;
}

bool NodeFragmentation::nodePoolIsSet() const
{
    return nodePoolIsSet_;
}

void NodeFragmentation::unsetnodePool()
{
    nodePoolIsSet_ = false;
}

}
}
}
}
}


