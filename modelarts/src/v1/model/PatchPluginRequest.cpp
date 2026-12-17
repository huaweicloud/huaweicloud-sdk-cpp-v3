

#include "huaweicloud/modelarts/v1/model/PatchPluginRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




PatchPluginRequest::PatchPluginRequest()
{
    poolName_ = "";
    poolNameIsSet_ = false;
    templateName_ = "";
    templateNameIsSet_ = false;
    contentType_ = "";
    contentTypeIsSet_ = false;
    bodyIsSet_ = false;
}

PatchPluginRequest::~PatchPluginRequest() = default;

void PatchPluginRequest::validate()
{
}

web::json::value PatchPluginRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(poolNameIsSet_) {
        val[utility::conversions::to_string_t("pool_name")] = ModelBase::toJson(poolName_);
    }
    if(templateNameIsSet_) {
        val[utility::conversions::to_string_t("template_name")] = ModelBase::toJson(templateName_);
    }
    if(contentTypeIsSet_) {
        val[utility::conversions::to_string_t("Content-Type")] = ModelBase::toJson(contentType_);
    }
    if(bodyIsSet_) {
        val[utility::conversions::to_string_t("body")] = ModelBase::toJson(body_);
    }

    return val;
}
bool PatchPluginRequest::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("pool_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("pool_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPoolName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("template_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("template_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTemplateName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("Content-Type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("Content-Type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setContentType(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("body"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("body"));
        if(!fieldValue.is_null())
        {
            PatchPluginRequestBody refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBody(refVal);
        }
    }
    return ok;
}


std::string PatchPluginRequest::getPoolName() const
{
    return poolName_;
}

void PatchPluginRequest::setPoolName(const std::string& value)
{
    poolName_ = value;
    poolNameIsSet_ = true;
}

bool PatchPluginRequest::poolNameIsSet() const
{
    return poolNameIsSet_;
}

void PatchPluginRequest::unsetpoolName()
{
    poolNameIsSet_ = false;
}

std::string PatchPluginRequest::getTemplateName() const
{
    return templateName_;
}

void PatchPluginRequest::setTemplateName(const std::string& value)
{
    templateName_ = value;
    templateNameIsSet_ = true;
}

bool PatchPluginRequest::templateNameIsSet() const
{
    return templateNameIsSet_;
}

void PatchPluginRequest::unsettemplateName()
{
    templateNameIsSet_ = false;
}

std::string PatchPluginRequest::getContentType() const
{
    return contentType_;
}

void PatchPluginRequest::setContentType(const std::string& value)
{
    contentType_ = value;
    contentTypeIsSet_ = true;
}

bool PatchPluginRequest::contentTypeIsSet() const
{
    return contentTypeIsSet_;
}

void PatchPluginRequest::unsetcontentType()
{
    contentTypeIsSet_ = false;
}

PatchPluginRequestBody PatchPluginRequest::getBody() const
{
    return body_;
}

void PatchPluginRequest::setBody(const PatchPluginRequestBody& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool PatchPluginRequest::bodyIsSet() const
{
    return bodyIsSet_;
}

void PatchPluginRequest::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


