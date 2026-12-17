

#include "huaweicloud/cloudtable/v3/model/ClusterInfoBody.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ClusterInfoBody::ClusterInfoBody()
{
    featureMapIsSet_ = false;
    clusterInstanceInfoIsSet_ = false;
}

ClusterInfoBody::~ClusterInfoBody() = default;

void ClusterInfoBody::validate()
{
}

web::json::value ClusterInfoBody::toJson() const
{
    web::json::value val = web::json::value::object();

    if(featureMapIsSet_) {
        val[utility::conversions::to_string_t("feature_map")] = ModelBase::toJson(featureMap_);
    }
    if(clusterInstanceInfoIsSet_) {
        val[utility::conversions::to_string_t("cluster_instance_info")] = ModelBase::toJson(clusterInstanceInfo_);
    }

    return val;
}
bool ClusterInfoBody::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("feature_map"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("feature_map"));
        if(!fieldValue.is_null())
        {
            std::map<std::string, std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setFeatureMap(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("cluster_instance_info"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("cluster_instance_info"));
        if(!fieldValue.is_null())
        {
            std::vector<CreateClusterInstanceBody> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setClusterInstanceInfo(refVal);
        }
    }
    return ok;
}


std::map<std::string, std::string>& ClusterInfoBody::getFeatureMap()
{
    return featureMap_;
}

void ClusterInfoBody::setFeatureMap(const std::map<std::string, std::string>& value)
{
    featureMap_ = value;
    featureMapIsSet_ = true;
}

bool ClusterInfoBody::featureMapIsSet() const
{
    return featureMapIsSet_;
}

void ClusterInfoBody::unsetfeatureMap()
{
    featureMapIsSet_ = false;
}

std::vector<CreateClusterInstanceBody>& ClusterInfoBody::getClusterInstanceInfo()
{
    return clusterInstanceInfo_;
}

void ClusterInfoBody::setClusterInstanceInfo(const std::vector<CreateClusterInstanceBody>& value)
{
    clusterInstanceInfo_ = value;
    clusterInstanceInfoIsSet_ = true;
}

bool ClusterInfoBody::clusterInstanceInfoIsSet() const
{
    return clusterInstanceInfoIsSet_;
}

void ClusterInfoBody::unsetclusterInstanceInfo()
{
    clusterInstanceInfoIsSet_ = false;
}

}
}
}
}
}


