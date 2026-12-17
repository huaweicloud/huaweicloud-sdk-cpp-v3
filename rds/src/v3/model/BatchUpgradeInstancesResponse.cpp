

#include "huaweicloud/rds/v3/model/BatchUpgradeInstancesResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Rds {
namespace V3 {
namespace Model {




BatchUpgradeInstancesResponse::BatchUpgradeInstancesResponse()
{
    jobId_ = "";
    jobIdIsSet_ = false;
    recordsIsSet_ = false;
}

BatchUpgradeInstancesResponse::~BatchUpgradeInstancesResponse() = default;

void BatchUpgradeInstancesResponse::validate()
{
}

web::json::value BatchUpgradeInstancesResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(jobIdIsSet_) {
        val[utility::conversions::to_string_t("job_id")] = ModelBase::toJson(jobId_);
    }
    if(recordsIsSet_) {
        val[utility::conversions::to_string_t("records")] = ModelBase::toJson(records_);
    }

    return val;
}
bool BatchUpgradeInstancesResponse::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("records"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("records"));
        if(!fieldValue.is_null())
        {
            std::vector<BatchUpgradeErrorResponse> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setRecords(refVal);
        }
    }
    return ok;
}


std::string BatchUpgradeInstancesResponse::getJobId() const
{
    return jobId_;
}

void BatchUpgradeInstancesResponse::setJobId(const std::string& value)
{
    jobId_ = value;
    jobIdIsSet_ = true;
}

bool BatchUpgradeInstancesResponse::jobIdIsSet() const
{
    return jobIdIsSet_;
}

void BatchUpgradeInstancesResponse::unsetjobId()
{
    jobIdIsSet_ = false;
}

std::vector<BatchUpgradeErrorResponse>& BatchUpgradeInstancesResponse::getRecords()
{
    return records_;
}

void BatchUpgradeInstancesResponse::setRecords(const std::vector<BatchUpgradeErrorResponse>& value)
{
    records_ = value;
    recordsIsSet_ = true;
}

bool BatchUpgradeInstancesResponse::recordsIsSet() const
{
    return recordsIsSet_;
}

void BatchUpgradeInstancesResponse::unsetrecords()
{
    recordsIsSet_ = false;
}

}
}
}
}
}


