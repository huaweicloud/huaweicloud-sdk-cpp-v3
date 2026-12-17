

#include "huaweicloud/cloudtable/v3/model/RestartClusterRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




RestartClusterRequest::RestartClusterRequest()
{
    clusterId_ = "";
    clusterIdIsSet_ = false;
    xLanguage_ = "";
    xLanguageIsSet_ = false;
    bodyIsSet_ = false;
}

RestartClusterRequest::~RestartClusterRequest() = default;

void RestartClusterRequest::validate()
{
}

web::json::value RestartClusterRequest::toJson() const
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
bool RestartClusterRequest::fromJson(const web::json::value& val)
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
            RestartClusterRequestBody refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBody(refVal);
        }
    }
    return ok;
}


std::string RestartClusterRequest::getClusterId() const
{
    return clusterId_;
}

void RestartClusterRequest::setClusterId(const std::string& value)
{
    clusterId_ = value;
    clusterIdIsSet_ = true;
}

bool RestartClusterRequest::clusterIdIsSet() const
{
    return clusterIdIsSet_;
}

void RestartClusterRequest::unsetclusterId()
{
    clusterIdIsSet_ = false;
}

std::string RestartClusterRequest::getXLanguage() const
{
    return xLanguage_;
}

void RestartClusterRequest::setXLanguage(const std::string& value)
{
    xLanguage_ = value;
    xLanguageIsSet_ = true;
}

bool RestartClusterRequest::xLanguageIsSet() const
{
    return xLanguageIsSet_;
}

void RestartClusterRequest::unsetxLanguage()
{
    xLanguageIsSet_ = false;
}

RestartClusterRequestBody RestartClusterRequest::getBody() const
{
    return body_;
}

void RestartClusterRequest::setBody(const RestartClusterRequestBody& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool RestartClusterRequest::bodyIsSet() const
{
    return bodyIsSet_;
}

void RestartClusterRequest::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


