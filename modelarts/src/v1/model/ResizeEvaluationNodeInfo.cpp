

#include "huaweicloud/modelarts/v1/model/ResizeEvaluationNodeInfo.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




ResizeEvaluationNodeInfo::ResizeEvaluationNodeInfo()
{
    batchUID_ = "";
    batchUIDIsSet_ = false;
}

ResizeEvaluationNodeInfo::~ResizeEvaluationNodeInfo() = default;

void ResizeEvaluationNodeInfo::validate()
{
}

web::json::value ResizeEvaluationNodeInfo::toJson() const
{
    web::json::value val = web::json::value::object();

    if(batchUIDIsSet_) {
        val[utility::conversions::to_string_t("batchUID")] = ModelBase::toJson(batchUID_);
    }

    return val;
}
bool ResizeEvaluationNodeInfo::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("batchUID"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("batchUID"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBatchUID(refVal);
        }
    }
    return ok;
}


std::string ResizeEvaluationNodeInfo::getBatchUID() const
{
    return batchUID_;
}

void ResizeEvaluationNodeInfo::setBatchUID(const std::string& value)
{
    batchUID_ = value;
    batchUIDIsSet_ = true;
}

bool ResizeEvaluationNodeInfo::batchUIDIsSet() const
{
    return batchUIDIsSet_;
}

void ResizeEvaluationNodeInfo::unsetbatchUID()
{
    batchUIDIsSet_ = false;
}

}
}
}
}
}


