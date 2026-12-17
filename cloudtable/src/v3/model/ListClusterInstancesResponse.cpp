

#include "huaweicloud/cloudtable/v3/model/ListClusterInstancesResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ListClusterInstancesResponse::ListClusterInstancesResponse()
{
    clusterInstanceDetailsIsSet_ = false;
    xRequestId_ = "";
    xRequestIdIsSet_ = false;
}

ListClusterInstancesResponse::~ListClusterInstancesResponse() = default;

void ListClusterInstancesResponse::validate()
{
}

web::json::value ListClusterInstancesResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(clusterInstanceDetailsIsSet_) {
        val[utility::conversions::to_string_t("cluster_instance_details")] = ModelBase::toJson(clusterInstanceDetails_);
    }
    if(xRequestIdIsSet_) {
        val[utility::conversions::to_string_t("X-Request-Id")] = ModelBase::toJson(xRequestId_);
    }

    return val;
}
bool ListClusterInstancesResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("cluster_instance_details"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("cluster_instance_details"));
        if(!fieldValue.is_null())
        {
            std::vector<ClusterInstanceDetail> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setClusterInstanceDetails(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("X-Request-Id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("X-Request-Id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setXRequestId(refVal);
        }
    }
    return ok;
}


std::vector<ClusterInstanceDetail>& ListClusterInstancesResponse::getClusterInstanceDetails()
{
    return clusterInstanceDetails_;
}

void ListClusterInstancesResponse::setClusterInstanceDetails(const std::vector<ClusterInstanceDetail>& value)
{
    clusterInstanceDetails_ = value;
    clusterInstanceDetailsIsSet_ = true;
}

bool ListClusterInstancesResponse::clusterInstanceDetailsIsSet() const
{
    return clusterInstanceDetailsIsSet_;
}

void ListClusterInstancesResponse::unsetclusterInstanceDetails()
{
    clusterInstanceDetailsIsSet_ = false;
}

std::string ListClusterInstancesResponse::getXRequestId() const
{
    return xRequestId_;
}

void ListClusterInstancesResponse::setXRequestId(const std::string& value)
{
    xRequestId_ = value;
    xRequestIdIsSet_ = true;
}

bool ListClusterInstancesResponse::xRequestIdIsSet() const
{
    return xRequestIdIsSet_;
}

void ListClusterInstancesResponse::unsetxRequestId()
{
    xRequestIdIsSet_ = false;
}

}
}
}
}
}


