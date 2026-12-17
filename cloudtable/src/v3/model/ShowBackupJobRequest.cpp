

#include "huaweicloud/cloudtable/v3/model/ShowBackupJobRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ShowBackupJobRequest::ShowBackupJobRequest()
{
    clusterId_ = "";
    clusterIdIsSet_ = false;
    jobId_ = "";
    jobIdIsSet_ = false;
    xLanguage_ = "";
    xLanguageIsSet_ = false;
}

ShowBackupJobRequest::~ShowBackupJobRequest() = default;

void ShowBackupJobRequest::validate()
{
}

web::json::value ShowBackupJobRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(clusterIdIsSet_) {
        val[utility::conversions::to_string_t("cluster_id")] = ModelBase::toJson(clusterId_);
    }
    if(jobIdIsSet_) {
        val[utility::conversions::to_string_t("job_id")] = ModelBase::toJson(jobId_);
    }
    if(xLanguageIsSet_) {
        val[utility::conversions::to_string_t("X-Language")] = ModelBase::toJson(xLanguage_);
    }

    return val;
}
bool ShowBackupJobRequest::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("job_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("job_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setJobId(refVal);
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


std::string ShowBackupJobRequest::getClusterId() const
{
    return clusterId_;
}

void ShowBackupJobRequest::setClusterId(const std::string& value)
{
    clusterId_ = value;
    clusterIdIsSet_ = true;
}

bool ShowBackupJobRequest::clusterIdIsSet() const
{
    return clusterIdIsSet_;
}

void ShowBackupJobRequest::unsetclusterId()
{
    clusterIdIsSet_ = false;
}

std::string ShowBackupJobRequest::getJobId() const
{
    return jobId_;
}

void ShowBackupJobRequest::setJobId(const std::string& value)
{
    jobId_ = value;
    jobIdIsSet_ = true;
}

bool ShowBackupJobRequest::jobIdIsSet() const
{
    return jobIdIsSet_;
}

void ShowBackupJobRequest::unsetjobId()
{
    jobIdIsSet_ = false;
}

std::string ShowBackupJobRequest::getXLanguage() const
{
    return xLanguage_;
}

void ShowBackupJobRequest::setXLanguage(const std::string& value)
{
    xLanguage_ = value;
    xLanguageIsSet_ = true;
}

bool ShowBackupJobRequest::xLanguageIsSet() const
{
    return xLanguageIsSet_;
}

void ShowBackupJobRequest::unsetxLanguage()
{
    xLanguageIsSet_ = false;
}

}
}
}
}
}


