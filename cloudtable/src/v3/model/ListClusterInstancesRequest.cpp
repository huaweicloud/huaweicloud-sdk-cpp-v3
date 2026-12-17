

#include "huaweicloud/cloudtable/v3/model/ListClusterInstancesRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ListClusterInstancesRequest::ListClusterInstancesRequest()
{
    clusterId_ = "";
    clusterIdIsSet_ = false;
    xLanguage_ = "";
    xLanguageIsSet_ = false;
}

ListClusterInstancesRequest::~ListClusterInstancesRequest() = default;

void ListClusterInstancesRequest::validate()
{
}

web::json::value ListClusterInstancesRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(clusterIdIsSet_) {
        val[utility::conversions::to_string_t("cluster_id")] = ModelBase::toJson(clusterId_);
    }
    if(xLanguageIsSet_) {
        val[utility::conversions::to_string_t("X-Language")] = ModelBase::toJson(xLanguage_);
    }

    return val;
}
bool ListClusterInstancesRequest::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("cluster_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("cluster_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setClusterId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("X-Language"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("X-Language"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setXLanguage(refVal);
        }
    }
    return ok;
}


std::string ListClusterInstancesRequest::getClusterId() const
{
    return clusterId_;
}

void ListClusterInstancesRequest::setClusterId(const std::string& value)
{
    clusterId_ = value;
    clusterIdIsSet_ = true;
}

bool ListClusterInstancesRequest::clusterIdIsSet() const
{
    return clusterIdIsSet_;
}

void ListClusterInstancesRequest::unsetclusterId()
{
    clusterIdIsSet_ = false;
}

std::string ListClusterInstancesRequest::getXLanguage() const
{
    return xLanguage_;
}

void ListClusterInstancesRequest::setXLanguage(const std::string& value)
{
    xLanguage_ = value;
    xLanguageIsSet_ = true;
}

bool ListClusterInstancesRequest::xLanguageIsSet() const
{
    return xLanguageIsSet_;
}

void ListClusterInstancesRequest::unsetxLanguage()
{
    xLanguageIsSet_ = false;
}

}
}
}
}
}


