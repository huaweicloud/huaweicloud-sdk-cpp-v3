

#include "huaweicloud/cloudtable/v3/model/DeleteBackupRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




DeleteBackupRequest::DeleteBackupRequest()
{
    clusterId_ = "";
    clusterIdIsSet_ = false;
    backupId_ = "";
    backupIdIsSet_ = false;
    xLanguage_ = "";
    xLanguageIsSet_ = false;
}

DeleteBackupRequest::~DeleteBackupRequest() = default;

void DeleteBackupRequest::validate()
{
}

web::json::value DeleteBackupRequest::toJson() const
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

    return val;
}
bool DeleteBackupRequest::fromJson(const web::json::value& val)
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
    return ok;
}


std::string DeleteBackupRequest::getClusterId() const
{
    return clusterId_;
}

void DeleteBackupRequest::setClusterId(const std::string& value)
{
    clusterId_ = value;
    clusterIdIsSet_ = true;
}

bool DeleteBackupRequest::clusterIdIsSet() const
{
    return clusterIdIsSet_;
}

void DeleteBackupRequest::unsetclusterId()
{
    clusterIdIsSet_ = false;
}

std::string DeleteBackupRequest::getBackupId() const
{
    return backupId_;
}

void DeleteBackupRequest::setBackupId(const std::string& value)
{
    backupId_ = value;
    backupIdIsSet_ = true;
}

bool DeleteBackupRequest::backupIdIsSet() const
{
    return backupIdIsSet_;
}

void DeleteBackupRequest::unsetbackupId()
{
    backupIdIsSet_ = false;
}

std::string DeleteBackupRequest::getXLanguage() const
{
    return xLanguage_;
}

void DeleteBackupRequest::setXLanguage(const std::string& value)
{
    xLanguage_ = value;
    xLanguageIsSet_ = true;
}

bool DeleteBackupRequest::xLanguageIsSet() const
{
    return xLanguageIsSet_;
}

void DeleteBackupRequest::unsetxLanguage()
{
    xLanguageIsSet_ = false;
}

}
}
}
}
}


