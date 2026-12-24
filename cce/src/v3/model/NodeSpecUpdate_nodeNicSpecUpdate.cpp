

#include "huaweicloud/cce/v3/model/NodeSpecUpdate_nodeNicSpecUpdate.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cce {
namespace V3 {
namespace Model {




NodeSpecUpdate_nodeNicSpecUpdate::NodeSpecUpdate_nodeNicSpecUpdate()
{
    primaryNicIsSet_ = false;
    extNicsIsSet_ = false;
}

NodeSpecUpdate_nodeNicSpecUpdate::~NodeSpecUpdate_nodeNicSpecUpdate() = default;

void NodeSpecUpdate_nodeNicSpecUpdate::validate()
{
}

web::json::value NodeSpecUpdate_nodeNicSpecUpdate::toJson() const
{
    web::json::value val = web::json::value::object();

    if(primaryNicIsSet_) {
        val[utility::conversions::to_string_t("primaryNic")] = ModelBase::toJson(primaryNic_);
    }
    if(extNicsIsSet_) {
        val[utility::conversions::to_string_t("extNics")] = ModelBase::toJson(extNics_);
    }

    return val;
}
bool NodeSpecUpdate_nodeNicSpecUpdate::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("primaryNic"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("primaryNic"));
        if(!fieldValue.is_null())
        {
            NodeSpecUpdate_nodeNicSpecUpdate_primaryNic refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPrimaryNic(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("extNics"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("extNics"));
        if(!fieldValue.is_null())
        {
            std::vector<NicSpec> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setExtNics(refVal);
        }
    }
    return ok;
}


NodeSpecUpdate_nodeNicSpecUpdate_primaryNic NodeSpecUpdate_nodeNicSpecUpdate::getPrimaryNic() const
{
    return primaryNic_;
}

void NodeSpecUpdate_nodeNicSpecUpdate::setPrimaryNic(const NodeSpecUpdate_nodeNicSpecUpdate_primaryNic& value)
{
    primaryNic_ = value;
    primaryNicIsSet_ = true;
}

bool NodeSpecUpdate_nodeNicSpecUpdate::primaryNicIsSet() const
{
    return primaryNicIsSet_;
}

void NodeSpecUpdate_nodeNicSpecUpdate::unsetprimaryNic()
{
    primaryNicIsSet_ = false;
}

std::vector<NicSpec>& NodeSpecUpdate_nodeNicSpecUpdate::getExtNics()
{
    return extNics_;
}

void NodeSpecUpdate_nodeNicSpecUpdate::setExtNics(const std::vector<NicSpec>& value)
{
    extNics_ = value;
    extNicsIsSet_ = true;
}

bool NodeSpecUpdate_nodeNicSpecUpdate::extNicsIsSet() const
{
    return extNicsIsSet_;
}

void NodeSpecUpdate_nodeNicSpecUpdate::unsetextNics()
{
    extNicsIsSet_ = false;
}

}
}
}
}
}


