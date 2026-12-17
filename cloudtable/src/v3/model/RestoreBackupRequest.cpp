

#include "huaweicloud/cloudtable/v3/model/RestoreBackupRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




RestoreBackupRequest::RestoreBackupRequest()
{
    clusterId_ = "";
    clusterIdIsSet_ = false;
    backupId_ = "";
    backupIdIsSet_ = false;
    xLanguage_ = "";
    xLanguageIsSet_ = false;
    bodyIsSet_ = false;
}

RestoreBackupRequest::~RestoreBackupRequest() = default;

void RestoreBackupRequest::validate()
{
}

web::json::value RestoreBackupRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(clusterIdIsSet_) {
        val[utility::conversions::to_string_t("cluster_id")] = ModelBase::toJson(clusterId_);
    }
    if(backupIdIsSet_) {
        val[utility::conversions::to_string_t("backup_id")] = ModelBase::toJson(backupId_);
    }
    if(xLanguageIsSet_) {
        val[utility::conversions::to_string_t("X-Language")] = ModelBase::toJson(xLanguage_);
    }
    if(bodyIsSet_) {
        val[utility::conversions::to_string_t("body")] = ModelBase::toJson(body_);
    }

    return val;
}
bool RestoreBackupRequest::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("backup_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("backup_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBackupId(refVal);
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
            RestoreBackupRequestBody refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBody(refVal);
        }
    }
    return ok;
}


std::string RestoreBackupRequest::getClusterId() const
{
    return clusterId_;
}

void RestoreBackupRequest::setClusterId(const std::string& value)
{
    clusterId_ = value;
    clusterIdIsSet_ = true;
}

bool RestoreBackupRequest::clusterIdIsSet() const
{
    return clusterIdIsSet_;
}

void RestoreBackupRequest::unsetclusterId()
{
    clusterIdIsSet_ = false;
}

std::string RestoreBackupRequest::getBackupId() const
{
    return backupId_;
}

void RestoreBackupRequest::setBackupId(const std::string& value)
{
    backupId_ = value;
    backupIdIsSet_ = true;
}

bool RestoreBackupRequest::backupIdIsSet() const
{
    return backupIdIsSet_;
}

void RestoreBackupRequest::unsetbackupId()
{
    backupIdIsSet_ = false;
}

std::string RestoreBackupRequest::getXLanguage() const
{
    return xLanguage_;
}

void RestoreBackupRequest::setXLanguage(const std::string& value)
{
    xLanguage_ = value;
    xLanguageIsSet_ = true;
}

bool RestoreBackupRequest::xLanguageIsSet() const
{
    return xLanguageIsSet_;
}

void RestoreBackupRequest::unsetxLanguage()
{
    xLanguageIsSet_ = false;
}

RestoreBackupRequestBody RestoreBackupRequest::getBody() const
{
    return body_;
}

void RestoreBackupRequest::setBody(const RestoreBackupRequestBody& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool RestoreBackupRequest::bodyIsSet() const
{
    return bodyIsSet_;
}

void RestoreBackupRequest::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


