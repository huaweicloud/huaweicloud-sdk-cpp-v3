

#include "huaweicloud/cloudtable/v3/model/CreateBackupJobRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




CreateBackupJobRequest::CreateBackupJobRequest()
{
    clusterId_ = "";
    clusterIdIsSet_ = false;
    xLanguage_ = "";
    xLanguageIsSet_ = false;
    bodyIsSet_ = false;
}

CreateBackupJobRequest::~CreateBackupJobRequest() = default;

void CreateBackupJobRequest::validate()
{
}

web::json::value CreateBackupJobRequest::toJson() const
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
bool CreateBackupJobRequest::fromJson(const web::json::value& val)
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
            CreateBackupJobRequestBody refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBody(refVal);
        }
    }
    return ok;
}


std::string CreateBackupJobRequest::getClusterId() const
{
    return clusterId_;
}

void CreateBackupJobRequest::setClusterId(const std::string& value)
{
    clusterId_ = value;
    clusterIdIsSet_ = true;
}

bool CreateBackupJobRequest::clusterIdIsSet() const
{
    return clusterIdIsSet_;
}

void CreateBackupJobRequest::unsetclusterId()
{
    clusterIdIsSet_ = false;
}

std::string CreateBackupJobRequest::getXLanguage() const
{
    return xLanguage_;
}

void CreateBackupJobRequest::setXLanguage(const std::string& value)
{
    xLanguage_ = value;
    xLanguageIsSet_ = true;
}

bool CreateBackupJobRequest::xLanguageIsSet() const
{
    return xLanguageIsSet_;
}

void CreateBackupJobRequest::unsetxLanguage()
{
    xLanguageIsSet_ = false;
}

CreateBackupJobRequestBody CreateBackupJobRequest::getBody() const
{
    return body_;
}

void CreateBackupJobRequest::setBody(const CreateBackupJobRequestBody& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool CreateBackupJobRequest::bodyIsSet() const
{
    return bodyIsSet_;
}

void CreateBackupJobRequest::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


