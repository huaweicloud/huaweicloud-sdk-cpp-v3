

#include "huaweicloud/cloudtable/v3/model/RestartInstanceRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




RestartInstanceRequest::RestartInstanceRequest()
{
    clusterId_ = "";
    clusterIdIsSet_ = false;
    xLanguage_ = "";
    xLanguageIsSet_ = false;
    bodyIsSet_ = false;
}

RestartInstanceRequest::~RestartInstanceRequest() = default;

void RestartInstanceRequest::validate()
{
}

web::json::value RestartInstanceRequest::toJson() const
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
bool RestartInstanceRequest::fromJson(const web::json::value& val)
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
            RestartInstanceRequestBody refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBody(refVal);
        }
    }
    return ok;
}


std::string RestartInstanceRequest::getClusterId() const
{
    return clusterId_;
}

void RestartInstanceRequest::setClusterId(const std::string& value)
{
    clusterId_ = value;
    clusterIdIsSet_ = true;
}

bool RestartInstanceRequest::clusterIdIsSet() const
{
    return clusterIdIsSet_;
}

void RestartInstanceRequest::unsetclusterId()
{
    clusterIdIsSet_ = false;
}

std::string RestartInstanceRequest::getXLanguage() const
{
    return xLanguage_;
}

void RestartInstanceRequest::setXLanguage(const std::string& value)
{
    xLanguage_ = value;
    xLanguageIsSet_ = true;
}

bool RestartInstanceRequest::xLanguageIsSet() const
{
    return xLanguageIsSet_;
}

void RestartInstanceRequest::unsetxLanguage()
{
    xLanguageIsSet_ = false;
}

RestartInstanceRequestBody RestartInstanceRequest::getBody() const
{
    return body_;
}

void RestartInstanceRequest::setBody(const RestartInstanceRequestBody& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool RestartInstanceRequest::bodyIsSet() const
{
    return bodyIsSet_;
}

void RestartInstanceRequest::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


