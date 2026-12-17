

#include "huaweicloud/cloudtable/v3/model/ShowClusterJobRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ShowClusterJobRequest::ShowClusterJobRequest()
{
    jobId_ = "";
    jobIdIsSet_ = false;
    xLanguage_ = "";
    xLanguageIsSet_ = false;
}

ShowClusterJobRequest::~ShowClusterJobRequest() = default;

void ShowClusterJobRequest::validate()
{
}

web::json::value ShowClusterJobRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(jobIdIsSet_) {
        val[utility::conversions::to_string_t("job_id")] = ModelBase::toJson(jobId_);
    }
    if(xLanguageIsSet_) {
        val[utility::conversions::to_string_t("X-Language")] = ModelBase::toJson(xLanguage_);
    }

    return val;
}
bool ShowClusterJobRequest::fromJson(const web::json::value& val)
{
    bool ok = true;
    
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


std::string ShowClusterJobRequest::getJobId() const
{
    return jobId_;
}

void ShowClusterJobRequest::setJobId(const std::string& value)
{
    jobId_ = value;
    jobIdIsSet_ = true;
}

bool ShowClusterJobRequest::jobIdIsSet() const
{
    return jobIdIsSet_;
}

void ShowClusterJobRequest::unsetjobId()
{
    jobIdIsSet_ = false;
}

std::string ShowClusterJobRequest::getXLanguage() const
{
    return xLanguage_;
}

void ShowClusterJobRequest::setXLanguage(const std::string& value)
{
    xLanguage_ = value;
    xLanguageIsSet_ = true;
}

bool ShowClusterJobRequest::xLanguageIsSet() const
{
    return xLanguageIsSet_;
}

void ShowClusterJobRequest::unsetxLanguage()
{
    xLanguageIsSet_ = false;
}

}
}
}
}
}


