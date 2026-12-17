

#include "huaweicloud/cloudtable/v3/model/UpdateClusterFlavorRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




UpdateClusterFlavorRequest::UpdateClusterFlavorRequest()
{
    clusterId_ = "";
    clusterIdIsSet_ = false;
    instanceType_ = "";
    instanceTypeIsSet_ = false;
    xLanguage_ = "";
    xLanguageIsSet_ = false;
    bodyIsSet_ = false;
}

UpdateClusterFlavorRequest::~UpdateClusterFlavorRequest() = default;

void UpdateClusterFlavorRequest::validate()
{
}

web::json::value UpdateClusterFlavorRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(clusterIdIsSet_) {
        val[utility::conversions::to_string_t("cluster_id")] = ModelBase::toJson(clusterId_);
    }
    if(instanceTypeIsSet_) {
        val[utility::conversions::to_string_t("instance_type")] = ModelBase::toJson(instanceType_);
    }
    if(xLanguageIsSet_) {
        val[utility::conversions::to_string_t("X-Language")] = ModelBase::toJson(xLanguage_);
    }
    if(bodyIsSet_) {
        val[utility::conversions::to_string_t("body")] = ModelBase::toJson(body_);
    }

    return val;
}
bool UpdateClusterFlavorRequest::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("instance_type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("instance_type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setInstanceType(refVal);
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
            UpdateClusterFlavorRequestBody refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBody(refVal);
        }
    }
    return ok;
}


std::string UpdateClusterFlavorRequest::getClusterId() const
{
    return clusterId_;
}

void UpdateClusterFlavorRequest::setClusterId(const std::string& value)
{
    clusterId_ = value;
    clusterIdIsSet_ = true;
}

bool UpdateClusterFlavorRequest::clusterIdIsSet() const
{
    return clusterIdIsSet_;
}

void UpdateClusterFlavorRequest::unsetclusterId()
{
    clusterIdIsSet_ = false;
}

std::string UpdateClusterFlavorRequest::getInstanceType() const
{
    return instanceType_;
}

void UpdateClusterFlavorRequest::setInstanceType(const std::string& value)
{
    instanceType_ = value;
    instanceTypeIsSet_ = true;
}

bool UpdateClusterFlavorRequest::instanceTypeIsSet() const
{
    return instanceTypeIsSet_;
}

void UpdateClusterFlavorRequest::unsetinstanceType()
{
    instanceTypeIsSet_ = false;
}

std::string UpdateClusterFlavorRequest::getXLanguage() const
{
    return xLanguage_;
}

void UpdateClusterFlavorRequest::setXLanguage(const std::string& value)
{
    xLanguage_ = value;
    xLanguageIsSet_ = true;
}

bool UpdateClusterFlavorRequest::xLanguageIsSet() const
{
    return xLanguageIsSet_;
}

void UpdateClusterFlavorRequest::unsetxLanguage()
{
    xLanguageIsSet_ = false;
}

UpdateClusterFlavorRequestBody UpdateClusterFlavorRequest::getBody() const
{
    return body_;
}

void UpdateClusterFlavorRequest::setBody(const UpdateClusterFlavorRequestBody& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool UpdateClusterFlavorRequest::bodyIsSet() const
{
    return bodyIsSet_;
}

void UpdateClusterFlavorRequest::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


