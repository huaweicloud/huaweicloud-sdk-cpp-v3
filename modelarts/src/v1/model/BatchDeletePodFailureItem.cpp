

#include "huaweicloud/modelarts/v1/model/BatchDeletePodFailureItem.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




BatchDeletePodFailureItem::BatchDeletePodFailureItem()
{
    podId_ = "";
    podIdIsSet_ = false;
    errorCode_ = "";
    errorCodeIsSet_ = false;
    errorMsg_ = "";
    errorMsgIsSet_ = false;
}

BatchDeletePodFailureItem::~BatchDeletePodFailureItem() = default;

void BatchDeletePodFailureItem::validate()
{
}

web::json::value BatchDeletePodFailureItem::toJson() const
{
    web::json::value val = web::json::value::object();

    if(podIdIsSet_) {
        val[utility::conversions::to_string_t("pod_id")] = ModelBase::toJson(podId_);
    }
    if(errorCodeIsSet_) {
        val[utility::conversions::to_string_t("error_code")] = ModelBase::toJson(errorCode_);
    }
    if(errorMsgIsSet_) {
        val[utility::conversions::to_string_t("error_msg")] = ModelBase::toJson(errorMsg_);
    }

    return val;
}
bool BatchDeletePodFailureItem::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("error_code"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("error_code"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setErrorCode(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("error_msg"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("error_msg"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setErrorMsg(refVal);
        }
    }
    return ok;
}


std::string BatchDeletePodFailureItem::getPodId() const
{
    return podId_;
}

void BatchDeletePodFailureItem::setPodId(const std::string& value)
{
    podId_ = value;
    podIdIsSet_ = true;
}

bool BatchDeletePodFailureItem::podIdIsSet() const
{
    return podIdIsSet_;
}

void BatchDeletePodFailureItem::unsetpodId()
{
    podIdIsSet_ = false;
}

std::string BatchDeletePodFailureItem::getErrorCode() const
{
    return errorCode_;
}

void BatchDeletePodFailureItem::setErrorCode(const std::string& value)
{
    errorCode_ = value;
    errorCodeIsSet_ = true;
}

bool BatchDeletePodFailureItem::errorCodeIsSet() const
{
    return errorCodeIsSet_;
}

void BatchDeletePodFailureItem::unseterrorCode()
{
    errorCodeIsSet_ = false;
}

std::string BatchDeletePodFailureItem::getErrorMsg() const
{
    return errorMsg_;
}

void BatchDeletePodFailureItem::setErrorMsg(const std::string& value)
{
    errorMsg_ = value;
    errorMsgIsSet_ = true;
}

bool BatchDeletePodFailureItem::errorMsgIsSet() const
{
    return errorMsgIsSet_;
}

void BatchDeletePodFailureItem::unseterrorMsg()
{
    errorMsgIsSet_ = false;
}

}
}
}
}
}


