

#include "huaweicloud/cloudtable/v3/model/ListClickHouseShardsResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ListClickHouseShardsResponse::ListClickHouseShardsResponse()
{
    nodeInfoIsSet_ = false;
    xRequestId_ = "";
    xRequestIdIsSet_ = false;
}

ListClickHouseShardsResponse::~ListClickHouseShardsResponse() = default;

void ListClickHouseShardsResponse::validate()
{
}

web::json::value ListClickHouseShardsResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(nodeInfoIsSet_) {
        val[utility::conversions::to_string_t("node_info")] = ModelBase::toJson(nodeInfo_);
    }
    if(xRequestIdIsSet_) {
        val[utility::conversions::to_string_t("X-Request-Id")] = ModelBase::toJson(xRequestId_);
    }

    return val;
}
bool ListClickHouseShardsResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("node_info"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("node_info"));
        if(!fieldValue.is_null())
        {
            std::vector<ClickHouseNodeInfoBody> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setNodeInfo(refVal);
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


std::vector<ClickHouseNodeInfoBody>& ListClickHouseShardsResponse::getNodeInfo()
{
    return nodeInfo_;
}

void ListClickHouseShardsResponse::setNodeInfo(const std::vector<ClickHouseNodeInfoBody>& value)
{
    nodeInfo_ = value;
    nodeInfoIsSet_ = true;
}

bool ListClickHouseShardsResponse::nodeInfoIsSet() const
{
    return nodeInfoIsSet_;
}

void ListClickHouseShardsResponse::unsetnodeInfo()
{
    nodeInfoIsSet_ = false;
}

std::string ListClickHouseShardsResponse::getXRequestId() const
{
    return xRequestId_;
}

void ListClickHouseShardsResponse::setXRequestId(const std::string& value)
{
    xRequestId_ = value;
    xRequestIdIsSet_ = true;
}

bool ListClickHouseShardsResponse::xRequestIdIsSet() const
{
    return xRequestIdIsSet_;
}

void ListClickHouseShardsResponse::unsetxRequestId()
{
    xRequestIdIsSet_ = false;
}

}
}
}
}
}


