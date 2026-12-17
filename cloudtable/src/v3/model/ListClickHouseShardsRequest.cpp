

#include "huaweicloud/cloudtable/v3/model/ListClickHouseShardsRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ListClickHouseShardsRequest::ListClickHouseShardsRequest()
{
    clusterId_ = "";
    clusterIdIsSet_ = false;
    xLanguage_ = "";
    xLanguageIsSet_ = false;
}

ListClickHouseShardsRequest::~ListClickHouseShardsRequest() = default;

void ListClickHouseShardsRequest::validate()
{
}

web::json::value ListClickHouseShardsRequest::toJson() const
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
bool ListClickHouseShardsRequest::fromJson(const web::json::value& val)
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


std::string ListClickHouseShardsRequest::getClusterId() const
{
    return clusterId_;
}

void ListClickHouseShardsRequest::setClusterId(const std::string& value)
{
    clusterId_ = value;
    clusterIdIsSet_ = true;
}

bool ListClickHouseShardsRequest::clusterIdIsSet() const
{
    return clusterIdIsSet_;
}

void ListClickHouseShardsRequest::unsetclusterId()
{
    clusterIdIsSet_ = false;
}

std::string ListClickHouseShardsRequest::getXLanguage() const
{
    return xLanguage_;
}

void ListClickHouseShardsRequest::setXLanguage(const std::string& value)
{
    xLanguage_ = value;
    xLanguageIsSet_ = true;
}

bool ListClickHouseShardsRequest::xLanguageIsSet() const
{
    return xLanguageIsSet_;
}

void ListClickHouseShardsRequest::unsetxLanguage()
{
    xLanguageIsSet_ = false;
}

}
}
}
}
}


