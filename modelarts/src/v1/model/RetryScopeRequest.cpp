

#include "huaweicloud/modelarts/v1/model/RetryScopeRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




RetryScopeRequest::RetryScopeRequest()
{
    scope_ = "";
    scopeIsSet_ = false;
}

RetryScopeRequest::~RetryScopeRequest() = default;

void RetryScopeRequest::validate()
{
}

web::json::value RetryScopeRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(scopeIsSet_) {
        val[utility::conversions::to_string_t("scope")] = ModelBase::toJson(scope_);
    }

    return val;
}
bool RetryScopeRequest::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("scope"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("scope"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setScope(refVal);
        }
    }
    return ok;
}


std::string RetryScopeRequest::getScope() const
{
    return scope_;
}

void RetryScopeRequest::setScope(const std::string& value)
{
    scope_ = value;
    scopeIsSet_ = true;
}

bool RetryScopeRequest::scopeIsSet() const
{
    return scopeIsSet_;
}

void RetryScopeRequest::unsetscope()
{
    scopeIsSet_ = false;
}

}
}
}
}
}


