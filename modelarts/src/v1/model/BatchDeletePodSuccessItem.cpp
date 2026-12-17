

#include "huaweicloud/modelarts/v1/model/BatchDeletePodSuccessItem.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




BatchDeletePodSuccessItem::BatchDeletePodSuccessItem()
{
    podId_ = "";
    podIdIsSet_ = false;
}

BatchDeletePodSuccessItem::~BatchDeletePodSuccessItem() = default;

void BatchDeletePodSuccessItem::validate()
{
}

web::json::value BatchDeletePodSuccessItem::toJson() const
{
    web::json::value val = web::json::value::object();

    if(podIdIsSet_) {
        val[utility::conversions::to_string_t("pod_id")] = ModelBase::toJson(podId_);
    }

    return val;
}
bool BatchDeletePodSuccessItem::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("pod_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("pod_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPodId(refVal);
        }
    }
    return ok;
}


std::string BatchDeletePodSuccessItem::getPodId() const
{
    return podId_;
}

void BatchDeletePodSuccessItem::setPodId(const std::string& value)
{
    podId_ = value;
    podIdIsSet_ = true;
}

bool BatchDeletePodSuccessItem::podIdIsSet() const
{
    return podIdIsSet_;
}

void BatchDeletePodSuccessItem::unsetpodId()
{
    podIdIsSet_ = false;
}

}
}
}
}
}


