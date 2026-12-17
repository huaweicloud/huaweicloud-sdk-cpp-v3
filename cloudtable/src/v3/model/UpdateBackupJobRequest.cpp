

#include "huaweicloud/cloudtable/v3/model/UpdateBackupJobRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




UpdateBackupJobRequest::UpdateBackupJobRequest()
{
    clusterId_ = "";
    clusterIdIsSet_ = false;
    xLanguage_ = "";
    xLanguageIsSet_ = false;
    jobId_ = "";
    jobIdIsSet_ = false;
    bodyIsSet_ = false;
}

UpdateBackupJobRequest::~UpdateBackupJobRequest() = default;

void UpdateBackupJobRequest::validate()
{
}

web::json::value UpdateBackupJobRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(clusterIdIsSet_) {
        val[utility::conversions::to_string_t("cluster_id")] = ModelBase::toJson(clusterId_);
    }
    if(xLanguageIsSet_) {
        val[utility::conversions::to_string_t("X-Language")] = ModelBase::toJson(xLanguage_);
    }
    if(jobIdIsSet_) {
        val[utility::conversions::to_string_t("job_id")] = ModelBase::toJson(jobId_);
    }
    if(bodyIsSet_) {
        val[utility::conversions::to_string_t("body")] = ModelBase::toJson(body_);
    }

    return val;
}
bool UpdateBackupJobRequest::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("job_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("job_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setJobId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("body"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("body"));
        if(!fieldValue.is_null())
        {
            UpdateBackupJobRequestBody refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBody(refVal);
        }
    }
    return ok;
}


std::string UpdateBackupJobRequest::getClusterId() const
{
    return clusterId_;
}

void UpdateBackupJobRequest::setClusterId(const std::string& value)
{
    clusterId_ = value;
    clusterIdIsSet_ = true;
}

bool UpdateBackupJobRequest::clusterIdIsSet() const
{
    return clusterIdIsSet_;
}

void UpdateBackupJobRequest::unsetclusterId()
{
    clusterIdIsSet_ = false;
}

std::string UpdateBackupJobRequest::getXLanguage() const
{
    return xLanguage_;
}

void UpdateBackupJobRequest::setXLanguage(const std::string& value)
{
    xLanguage_ = value;
    xLanguageIsSet_ = true;
}

bool UpdateBackupJobRequest::xLanguageIsSet() const
{
    return xLanguageIsSet_;
}

void UpdateBackupJobRequest::unsetxLanguage()
{
    xLanguageIsSet_ = false;
}

std::string UpdateBackupJobRequest::getJobId() const
{
    return jobId_;
}

void UpdateBackupJobRequest::setJobId(const std::string& value)
{
    jobId_ = value;
    jobIdIsSet_ = true;
}

bool UpdateBackupJobRequest::jobIdIsSet() const
{
    return jobIdIsSet_;
}

void UpdateBackupJobRequest::unsetjobId()
{
    jobIdIsSet_ = false;
}

UpdateBackupJobRequestBody UpdateBackupJobRequest::getBody() const
{
    return body_;
}

void UpdateBackupJobRequest::setBody(const UpdateBackupJobRequestBody& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool UpdateBackupJobRequest::bodyIsSet() const
{
    return bodyIsSet_;
}

void UpdateBackupJobRequest::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


