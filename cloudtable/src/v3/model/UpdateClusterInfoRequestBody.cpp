

#include "huaweicloud/cloudtable/v3/model/UpdateClusterInfoRequestBody.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




UpdateClusterInfoRequestBody::UpdateClusterInfoRequestBody()
{
    sgIdListIsSet_ = false;
    clusterAlias_ = "";
    clusterAliasIsSet_ = false;
}

UpdateClusterInfoRequestBody::~UpdateClusterInfoRequestBody() = default;

void UpdateClusterInfoRequestBody::validate()
{
}

web::json::value UpdateClusterInfoRequestBody::toJson() const
{
    web::json::value val = web::json::value::object();

    if(sgIdListIsSet_) {
        val[utility::conversions::to_string_t("sg_id_list")] = ModelBase::toJson(sgIdList_);
    }
    if(clusterAliasIsSet_) {
        val[utility::conversions::to_string_t("cluster_alias")] = ModelBase::toJson(clusterAlias_);
    }

    return val;
}
bool UpdateClusterInfoRequestBody::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("sg_id_list"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("sg_id_list"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSgIdList(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("cluster_alias"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("cluster_alias"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setClusterAlias(refVal);
        }
    }
    return ok;
}


std::vector<std::string>& UpdateClusterInfoRequestBody::getSgIdList()
{
    return sgIdList_;
}

void UpdateClusterInfoRequestBody::setSgIdList(const std::vector<std::string>& value)
{
    sgIdList_ = value;
    sgIdListIsSet_ = true;
}

bool UpdateClusterInfoRequestBody::sgIdListIsSet() const
{
    return sgIdListIsSet_;
}

void UpdateClusterInfoRequestBody::unsetsgIdList()
{
    sgIdListIsSet_ = false;
}

std::string UpdateClusterInfoRequestBody::getClusterAlias() const
{
    return clusterAlias_;
}

void UpdateClusterInfoRequestBody::setClusterAlias(const std::string& value)
{
    clusterAlias_ = value;
    clusterAliasIsSet_ = true;
}

bool UpdateClusterInfoRequestBody::clusterAliasIsSet() const
{
    return clusterAliasIsSet_;
}

void UpdateClusterInfoRequestBody::unsetclusterAlias()
{
    clusterAliasIsSet_ = false;
}

}
}
}
}
}


