

#include "huaweicloud/cloudtable/v3/model/ExpandClusterDiskRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ExpandClusterDiskRequest::ExpandClusterDiskRequest()
{
    clusterId_ = "";
    clusterIdIsSet_ = false;
    xLanguage_ = "";
    xLanguageIsSet_ = false;
    bodyIsSet_ = false;
}

ExpandClusterDiskRequest::~ExpandClusterDiskRequest() = default;

void ExpandClusterDiskRequest::validate()
{
}

web::json::value ExpandClusterDiskRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(clusterIdIsSet_) {
        val[utility::conversions::to_string_t("cluster_id")] = ModelBase::toJson(clusterId_);
    }
    if(xLanguageIsSet_) {
        val[utility::conversions::to_string_t("X-Language")] = ModelBase::toJson(xLanguage_);
    }
    if(bodyIsSet_) {
        val[utility::conversions::to_string_t("body")] = ModelBase::toJson(body_);
    }

    return val;
}
bool ExpandClusterDiskRequest::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("body"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("body"));
        if(!fieldValue.is_null())
        {
            ExpandClusterDiskRequestBody refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBody(refVal);
        }
    }
    return ok;
}


std::string ExpandClusterDiskRequest::getClusterId() const
{
    return clusterId_;
}

void ExpandClusterDiskRequest::setClusterId(const std::string& value)
{
    clusterId_ = value;
    clusterIdIsSet_ = true;
}

bool ExpandClusterDiskRequest::clusterIdIsSet() const
{
    return clusterIdIsSet_;
}

void ExpandClusterDiskRequest::unsetclusterId()
{
    clusterIdIsSet_ = false;
}

std::string ExpandClusterDiskRequest::getXLanguage() const
{
    return xLanguage_;
}

void ExpandClusterDiskRequest::setXLanguage(const std::string& value)
{
    xLanguage_ = value;
    xLanguageIsSet_ = true;
}

bool ExpandClusterDiskRequest::xLanguageIsSet() const
{
    return xLanguageIsSet_;
}

void ExpandClusterDiskRequest::unsetxLanguage()
{
    xLanguageIsSet_ = false;
}

ExpandClusterDiskRequestBody ExpandClusterDiskRequest::getBody() const
{
    return body_;
}

void ExpandClusterDiskRequest::setBody(const ExpandClusterDiskRequestBody& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool ExpandClusterDiskRequest::bodyIsSet() const
{
    return bodyIsSet_;
}

void ExpandClusterDiskRequest::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


