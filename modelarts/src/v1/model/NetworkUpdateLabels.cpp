

#include "huaweicloud/modelarts/v1/model/NetworkUpdateLabels.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




NetworkUpdateLabels::NetworkUpdateLabels()
{
    osModelartsWorkspaceId_ = "";
    osModelartsWorkspaceIdIsSet_ = false;
}

NetworkUpdateLabels::~NetworkUpdateLabels() = default;

void NetworkUpdateLabels::validate()
{
}

web::json::value NetworkUpdateLabels::toJson() const
{
    web::json::value val = web::json::value::object();

    if(osModelartsWorkspaceIdIsSet_) {
        val[utility::conversions::to_string_t("os.modelarts/workspace.id")] = ModelBase::toJson(osModelartsWorkspaceId_);
    }

    return val;
}
bool NetworkUpdateLabels::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("os.modelarts/workspace.id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("os.modelarts/workspace.id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setOsModelartsWorkspaceId(refVal);
        }
    }
    return ok;
}


std::string NetworkUpdateLabels::getOsModelartsWorkspaceId() const
{
    return osModelartsWorkspaceId_;
}

void NetworkUpdateLabels::setOsModelartsWorkspaceId(const std::string& value)
{
    osModelartsWorkspaceId_ = value;
    osModelartsWorkspaceIdIsSet_ = true;
}

bool NetworkUpdateLabels::osModelartsWorkspaceIdIsSet() const
{
    return osModelartsWorkspaceIdIsSet_;
}

void NetworkUpdateLabels::unsetosModelartsWorkspaceId()
{
    osModelartsWorkspaceIdIsSet_ = false;
}

}
}
}
}
}


