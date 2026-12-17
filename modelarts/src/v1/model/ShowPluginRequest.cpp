

#include "huaweicloud/modelarts/v1/model/ShowPluginRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




ShowPluginRequest::ShowPluginRequest()
{
    poolName_ = "";
    poolNameIsSet_ = false;
    templateName_ = "";
    templateNameIsSet_ = false;
    detail_ = "";
    detailIsSet_ = false;
}

ShowPluginRequest::~ShowPluginRequest() = default;

void ShowPluginRequest::validate()
{
}

web::json::value ShowPluginRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(poolNameIsSet_) {
        val[utility::conversions::to_string_t("pool_name")] = ModelBase::toJson(poolName_);
    }
    if(templateNameIsSet_) {
        val[utility::conversions::to_string_t("template_name")] = ModelBase::toJson(templateName_);
    }
    if(detailIsSet_) {
        val[utility::conversions::to_string_t("detail")] = ModelBase::toJson(detail_);
    }

    return val;
}
bool ShowPluginRequest::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("detail"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("detail"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDetail(refVal);
        }
    }
    return ok;
}


std::string ShowPluginRequest::getPoolName() const
{
    return poolName_;
}

void ShowPluginRequest::setPoolName(const std::string& value)
{
    poolName_ = value;
    poolNameIsSet_ = true;
}

bool ShowPluginRequest::poolNameIsSet() const
{
    return poolNameIsSet_;
}

void ShowPluginRequest::unsetpoolName()
{
    poolNameIsSet_ = false;
}

std::string ShowPluginRequest::getTemplateName() const
{
    return templateName_;
}

void ShowPluginRequest::setTemplateName(const std::string& value)
{
    templateName_ = value;
    templateNameIsSet_ = true;
}

bool ShowPluginRequest::templateNameIsSet() const
{
    return templateNameIsSet_;
}

void ShowPluginRequest::unsettemplateName()
{
    templateNameIsSet_ = false;
}

std::string ShowPluginRequest::getDetail() const
{
    return detail_;
}

void ShowPluginRequest::setDetail(const std::string& value)
{
    detail_ = value;
    detailIsSet_ = true;
}

bool ShowPluginRequest::detailIsSet() const
{
    return detailIsSet_;
}

void ShowPluginRequest::unsetdetail()
{
    detailIsSet_ = false;
}

}
}
}
}
}


