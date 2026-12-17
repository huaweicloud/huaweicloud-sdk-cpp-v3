

#include "huaweicloud/modelarts/v1/model/BatchDeletePodRequestBody.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




BatchDeletePodRequestBody::BatchDeletePodRequestBody()
{
    podIdsIsSet_ = false;
}

BatchDeletePodRequestBody::~BatchDeletePodRequestBody() = default;

void BatchDeletePodRequestBody::validate()
{
}

web::json::value BatchDeletePodRequestBody::toJson() const
{
    web::json::value val = web::json::value::object();

    if(podIdsIsSet_) {
        val[utility::conversions::to_string_t("pod_ids")] = ModelBase::toJson(podIds_);
    }

    return val;
}
bool BatchDeletePodRequestBody::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("pod_ids"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("pod_ids"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPodIds(refVal);
        }
    }
    return ok;
}


std::vector<std::string>& BatchDeletePodRequestBody::getPodIds()
{
    return podIds_;
}

void BatchDeletePodRequestBody::setPodIds(const std::vector<std::string>& value)
{
    podIds_ = value;
    podIdsIsSet_ = true;
}

bool BatchDeletePodRequestBody::podIdsIsSet() const
{
    return podIdsIsSet_;
}

void BatchDeletePodRequestBody::unsetpodIds()
{
    podIdsIsSet_ = false;
}

}
}
}
}
}


