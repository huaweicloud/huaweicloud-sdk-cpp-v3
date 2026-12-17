

#include "huaweicloud/modelarts/v1/model/DeletePluginRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




DeletePluginRequest::DeletePluginRequest()
{
    poolName_ = "";
    poolNameIsSet_ = false;
    templateName_ = "";
    templateNameIsSet_ = false;
}

DeletePluginRequest::~DeletePluginRequest() = default;

void DeletePluginRequest::validate()
{
}

web::json::value DeletePluginRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(poolNameIsSet_) {
        val[utility::conversions::to_string_t("pool_name")] = ModelBase::toJson(poolName_);
    }
    if(templateNameIsSet_) {
        val[utility::conversions::to_string_t("template_name")] = ModelBase::toJson(templateName_);
    }

    return val;
}
bool DeletePluginRequest::fromJson(const web::json::value& val)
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
    return ok;
}


std::string DeletePluginRequest::getPoolName() const
{
    return poolName_;
}

void DeletePluginRequest::setPoolName(const std::string& value)
{
    poolName_ = value;
    poolNameIsSet_ = true;
}

bool DeletePluginRequest::poolNameIsSet() const
{
    return poolNameIsSet_;
}

void DeletePluginRequest::unsetpoolName()
{
    poolNameIsSet_ = false;
}

std::string DeletePluginRequest::getTemplateName() const
{
    return templateName_;
}

void DeletePluginRequest::setTemplateName(const std::string& value)
{
    templateName_ = value;
    templateNameIsSet_ = true;
}

bool DeletePluginRequest::templateNameIsSet() const
{
    return templateNameIsSet_;
}

void DeletePluginRequest::unsettemplateName()
{
    templateNameIsSet_ = false;
}

}
}
}
}
}


