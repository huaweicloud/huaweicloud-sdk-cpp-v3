

#include "huaweicloud/cloudtable/v3/model/UpdateClusterInfoRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




UpdateClusterInfoRequest::UpdateClusterInfoRequest()
{
    xLanguage_ = "";
    xLanguageIsSet_ = false;
    clusterId_ = "";
    clusterIdIsSet_ = false;
    bodyIsSet_ = false;
}

UpdateClusterInfoRequest::~UpdateClusterInfoRequest() = default;

void UpdateClusterInfoRequest::validate()
{
}

web::json::value UpdateClusterInfoRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(xLanguageIsSet_) {
        val[utility::conversions::to_string_t("X-Language")] = ModelBase::toJson(xLanguage_);
    }
    if(clusterIdIsSet_) {
        val[utility::conversions::to_string_t("cluster_id")] = ModelBase::toJson(clusterId_);
    }
    if(bodyIsSet_) {
        val[utility::conversions::to_string_t("body")] = ModelBase::toJson(body_);
    }

    return val;
}
bool UpdateClusterInfoRequest::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("X-Language"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("X-Language"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setXLanguage(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("cluster_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("cluster_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setClusterId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("body"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("body"));
        if(!fieldValue.is_null())
        {
            UpdateClusterInfoRequestBody refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBody(refVal);
        }
    }
    return ok;
}


std::string UpdateClusterInfoRequest::getXLanguage() const
{
    return xLanguage_;
}

void UpdateClusterInfoRequest::setXLanguage(const std::string& value)
{
    xLanguage_ = value;
    xLanguageIsSet_ = true;
}

bool UpdateClusterInfoRequest::xLanguageIsSet() const
{
    return xLanguageIsSet_;
}

void UpdateClusterInfoRequest::unsetxLanguage()
{
    xLanguageIsSet_ = false;
}

std::string UpdateClusterInfoRequest::getClusterId() const
{
    return clusterId_;
}

void UpdateClusterInfoRequest::setClusterId(const std::string& value)
{
    clusterId_ = value;
    clusterIdIsSet_ = true;
}

bool UpdateClusterInfoRequest::clusterIdIsSet() const
{
    return clusterIdIsSet_;
}

void UpdateClusterInfoRequest::unsetclusterId()
{
    clusterIdIsSet_ = false;
}

UpdateClusterInfoRequestBody UpdateClusterInfoRequest::getBody() const
{
    return body_;
}

void UpdateClusterInfoRequest::setBody(const UpdateClusterInfoRequestBody& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool UpdateClusterInfoRequest::bodyIsSet() const
{
    return bodyIsSet_;
}

void UpdateClusterInfoRequest::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


