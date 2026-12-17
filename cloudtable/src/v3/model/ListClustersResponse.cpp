

#include "huaweicloud/cloudtable/v3/model/ListClustersResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ListClustersResponse::ListClustersResponse()
{
    totalCount_ = 0;
    totalCountIsSet_ = false;
    clustersIsSet_ = false;
    xRequestId_ = "";
    xRequestIdIsSet_ = false;
}

ListClustersResponse::~ListClustersResponse() = default;

void ListClustersResponse::validate()
{
}

web::json::value ListClustersResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(totalCountIsSet_) {
        val[utility::conversions::to_string_t("total_count")] = ModelBase::toJson(totalCount_);
    }
    if(clustersIsSet_) {
        val[utility::conversions::to_string_t("clusters")] = ModelBase::toJson(clusters_);
    }
    if(xRequestIdIsSet_) {
        val[utility::conversions::to_string_t("X-Request-Id")] = ModelBase::toJson(xRequestId_);
    }

    return val;
}
bool ListClustersResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("total_count"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("total_count"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTotalCount(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("clusters"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("clusters"));
        if(!fieldValue.is_null())
        {
            std::vector<ClusterSummary> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setClusters(refVal);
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


int32_t ListClustersResponse::getTotalCount() const
{
    return totalCount_;
}

void ListClustersResponse::setTotalCount(int32_t value)
{
    totalCount_ = value;
    totalCountIsSet_ = true;
}

bool ListClustersResponse::totalCountIsSet() const
{
    return totalCountIsSet_;
}

void ListClustersResponse::unsettotalCount()
{
    totalCountIsSet_ = false;
}

std::vector<ClusterSummary>& ListClustersResponse::getClusters()
{
    return clusters_;
}

void ListClustersResponse::setClusters(const std::vector<ClusterSummary>& value)
{
    clusters_ = value;
    clustersIsSet_ = true;
}

bool ListClustersResponse::clustersIsSet() const
{
    return clustersIsSet_;
}

void ListClustersResponse::unsetclusters()
{
    clustersIsSet_ = false;
}

std::string ListClustersResponse::getXRequestId() const
{
    return xRequestId_;
}

void ListClustersResponse::setXRequestId(const std::string& value)
{
    xRequestId_ = value;
    xRequestIdIsSet_ = true;
}

bool ListClustersResponse::xRequestIdIsSet() const
{
    return xRequestIdIsSet_;
}

void ListClustersResponse::unsetxRequestId()
{
    xRequestIdIsSet_ = false;
}

}
}
}
}
}


