

#include "huaweicloud/modelarts/v1/model/RunningResource.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




RunningResource::RunningResource()
{
    inferIsSet_ = false;
    notebookIsSet_ = false;
    trainIsSet_ = false;
    warmUpTaskIsSet_ = false;
    xInferIsSet_ = false;
    rlIsSet_ = false;
    sumIsSet_ = false;
}

RunningResource::~RunningResource() = default;

void RunningResource::validate()
{
}

web::json::value RunningResource::toJson() const
{
    web::json::value val = web::json::value::object();

    if(inferIsSet_) {
        val[utility::conversions::to_string_t("infer")] = ModelBase::toJson(infer_);
    }
    if(notebookIsSet_) {
        val[utility::conversions::to_string_t("notebook")] = ModelBase::toJson(notebook_);
    }
    if(trainIsSet_) {
        val[utility::conversions::to_string_t("train")] = ModelBase::toJson(train_);
    }
    if(warmUpTaskIsSet_) {
        val[utility::conversions::to_string_t("warmUpTask")] = ModelBase::toJson(warmUpTask_);
    }
    if(xInferIsSet_) {
        val[utility::conversions::to_string_t("x-infer")] = ModelBase::toJson(xInfer_);
    }
    if(rlIsSet_) {
        val[utility::conversions::to_string_t("rl")] = ModelBase::toJson(rl_);
    }
    if(sumIsSet_) {
        val[utility::conversions::to_string_t("sum")] = ModelBase::toJson(sum_);
    }

    return val;
}
bool RunningResource::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("infer"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("infer"));
        if(!fieldValue.is_null())
        {
            Value refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setInfer(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("notebook"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("notebook"));
        if(!fieldValue.is_null())
        {
            Value refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setNotebook(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("train"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("train"));
        if(!fieldValue.is_null())
        {
            Value refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTrain(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("warmUpTask"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("warmUpTask"));
        if(!fieldValue.is_null())
        {
            Value refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setWarmUpTask(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("x-infer"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("x-infer"));
        if(!fieldValue.is_null())
        {
            Value refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setXInfer(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("rl"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("rl"));
        if(!fieldValue.is_null())
        {
            Value refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setRl(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("sum"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("sum"));
        if(!fieldValue.is_null())
        {
            Value refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSum(refVal);
        }
    }
    return ok;
}


Value RunningResource::getInfer() const
{
    return infer_;
}

void RunningResource::setInfer(const Value& value)
{
    infer_ = value;
    inferIsSet_ = true;
}

bool RunningResource::inferIsSet() const
{
    return inferIsSet_;
}

void RunningResource::unsetinfer()
{
    inferIsSet_ = false;
}

Value RunningResource::getNotebook() const
{
    return notebook_;
}

void RunningResource::setNotebook(const Value& value)
{
    notebook_ = value;
    notebookIsSet_ = true;
}

bool RunningResource::notebookIsSet() const
{
    return notebookIsSet_;
}

void RunningResource::unsetnotebook()
{
    notebookIsSet_ = false;
}

Value RunningResource::getTrain() const
{
    return train_;
}

void RunningResource::setTrain(const Value& value)
{
    train_ = value;
    trainIsSet_ = true;
}

bool RunningResource::trainIsSet() const
{
    return trainIsSet_;
}

void RunningResource::unsettrain()
{
    trainIsSet_ = false;
}

Value RunningResource::getWarmUpTask() const
{
    return warmUpTask_;
}

void RunningResource::setWarmUpTask(const Value& value)
{
    warmUpTask_ = value;
    warmUpTaskIsSet_ = true;
}

bool RunningResource::warmUpTaskIsSet() const
{
    return warmUpTaskIsSet_;
}

void RunningResource::unsetwarmUpTask()
{
    warmUpTaskIsSet_ = false;
}

Value RunningResource::getXInfer() const
{
    return xInfer_;
}

void RunningResource::setXInfer(const Value& value)
{
    xInfer_ = value;
    xInferIsSet_ = true;
}

bool RunningResource::xInferIsSet() const
{
    return xInferIsSet_;
}

void RunningResource::unsetxInfer()
{
    xInferIsSet_ = false;
}

Value RunningResource::getRl() const
{
    return rl_;
}

void RunningResource::setRl(const Value& value)
{
    rl_ = value;
    rlIsSet_ = true;
}

bool RunningResource::rlIsSet() const
{
    return rlIsSet_;
}

void RunningResource::unsetrl()
{
    rlIsSet_ = false;
}

Value RunningResource::getSum() const
{
    return sum_;
}

void RunningResource::setSum(const Value& value)
{
    sum_ = value;
    sumIsSet_ = true;
}

bool RunningResource::sumIsSet() const
{
    return sumIsSet_;
}

void RunningResource::unsetsum()
{
    sumIsSet_ = false;
}

}
}
}
}
}


