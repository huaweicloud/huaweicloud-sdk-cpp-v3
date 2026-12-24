

#include "huaweicloud/ecs/v2/model/CreateLaunchTemplateVersionRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Ecs {
namespace V2 {
namespace Model {




CreateLaunchTemplateVersionRequest::CreateLaunchTemplateVersionRequest()
{
    bodyIsSet_ = false;
}

CreateLaunchTemplateVersionRequest::~CreateLaunchTemplateVersionRequest() = default;

void CreateLaunchTemplateVersionRequest::validate()
{
}

web::json::value CreateLaunchTemplateVersionRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(bodyIsSet_) {
        val[utility::conversions::to_string_t("body")] = ModelBase::toJson(body_);
    }

    return val;
}
bool CreateLaunchTemplateVersionRequest::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("body"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("body"));
        if(!fieldValue.is_null())
        {
            CreateLaunchTemplateVersionRequestBody refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBody(refVal);
        }
    }
    return ok;
}


CreateLaunchTemplateVersionRequestBody CreateLaunchTemplateVersionRequest::getBody() const
{
    return body_;
}

void CreateLaunchTemplateVersionRequest::setBody(const CreateLaunchTemplateVersionRequestBody& value)
{
    body_ = value;
    bodyIsSet_ = true;
}

bool CreateLaunchTemplateVersionRequest::bodyIsSet() const
{
    return bodyIsSet_;
}

void CreateLaunchTemplateVersionRequest::unsetbody()
{
    bodyIsSet_ = false;
}

}
}
}
}
}


