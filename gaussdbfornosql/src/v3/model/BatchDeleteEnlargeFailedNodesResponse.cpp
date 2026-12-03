

#include "huaweicloud/gaussdbfornosql/v3/model/BatchDeleteEnlargeFailedNodesResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Gaussdbfornosql {
namespace V3 {
namespace Model {




BatchDeleteEnlargeFailedNodesResponse::BatchDeleteEnlargeFailedNodesResponse()
{
    jobId_ = "";
    jobIdIsSet_ = false;
}

BatchDeleteEnlargeFailedNodesResponse::~BatchDeleteEnlargeFailedNodesResponse() = default;

void BatchDeleteEnlargeFailedNodesResponse::validate()
{
}

web::json::value BatchDeleteEnlargeFailedNodesResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(jobIdIsSet_) {
        val[utility::conversions::to_string_t("job_id")] = ModelBase::toJson(jobId_);
    }

    return val;
}
bool BatchDeleteEnlargeFailedNodesResponse::fromJson(const web::json::value& val)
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
    return ok;
}


std::string BatchDeleteEnlargeFailedNodesResponse::getJobId() const
{
    return jobId_;
}

void BatchDeleteEnlargeFailedNodesResponse::setJobId(const std::string& value)
{
    jobId_ = value;
    jobIdIsSet_ = true;
}

bool BatchDeleteEnlargeFailedNodesResponse::jobIdIsSet() const
{
    return jobIdIsSet_;
}

void BatchDeleteEnlargeFailedNodesResponse::unsetjobId()
{
    jobIdIsSet_ = false;
}

}
}
}
}
}


