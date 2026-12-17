

#include "huaweicloud/cloudtable/v3/model/ShrinkClusterNodesRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ShrinkClusterNodesRequest::ShrinkClusterNodesRequest()
{
    clusterId_ = "";
    clusterIdIsSet_ = false;
    xLanguage_ = "";
    xLanguageIsSet_ = false;
    bodyIsSet_ = false;
}

ShrinkClusterNodesRequest::~ShrinkClusterNodesRequest() = default;

void ShrinkClusterNodesRequest::validate()
{
}

web::json::value ShrinkClusterNodesRequest::toJson() const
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
bool ShrinkClusterNodesRequest::fromJson(const web::json::value& val)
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
            ShrinkClusterNodesRequestBody refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBody(refVal);
        }
    }
    return ok;
}


std::string ShrinkClusterNodesRequest::getClusterId() const
{
    return clusterId_;
}

void ShrinkClusterNodesRequest::setClusterId(const std::string& value)
{
    clusterId_ = value;
    clusterIdIsSet_ = true;
}

bool ShrinkClusterNodesRequest::clusterIdIsSet() const
{
    return clusterIdIsSet_;
}

void ShrinkClusterNodesRequest::unsetclusterId()
{
    clusterIdIsSet_ = false;
}

std::string ShrinkClusterNodesRequest::getXLanguage() const
{
    return xLanguage_;
}

void ShrinkClusterNodesRequest::setXLanguage(const std::string& value)
{
    xLanguage_ = value;
    xLanguageIsSet_ = true;
}

bool ShrinkClusterNodesRequest::xLanguageIsSet() const
{
    return xLanguageIsSet_;
}

void ShrinkClusterNodesRequest::unsetxLanguage()
{
    xLanguageIsSet_ = false;
}

ShrinkClusterNodesRequestBody ShrinkClusterNodesRequest::getBody() const
{
    return body_;
}

void ShrinkClusterNodesRequest::setBody(const ShrinkClusterNodesRequestBody& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool ShrinkClusterNodesRequest::bodyIsSet() const
{
    return bodyIsSet_;
}

void ShrinkClusterNodesRequest::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


