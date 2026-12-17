

#include "huaweicloud/modelarts/v1/model/PatchPluginRequestBody.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




PatchPluginRequestBody::PatchPluginRequestBody()
{
    specIsSet_ = false;
}

PatchPluginRequestBody::~PatchPluginRequestBody() = default;

void PatchPluginRequestBody::validate()
{
}

web::json::value PatchPluginRequestBody::toJson() const
{
    web::json::value val = web::json::value::object();

    if(specIsSet_) {
        val[utility::conversions::to_string_t("spec")] = ModelBase::toJson(spec_);
    }

    return val;
}
bool PatchPluginRequestBody::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("spec"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("spec"));
        if(!fieldValue.is_null())
        {
            PluginSpec refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSpec(refVal);
        }
    }
    return ok;
}


PluginSpec PatchPluginRequestBody::getSpec() const
{
    return spec_;
}

void PatchPluginRequestBody::setSpec(const PluginSpec& value)
{
    spec_ = value;
    specIsSet_ = true;
}

bool PatchPluginRequestBody::specIsSet() const
{
    return specIsSet_;
}

void PatchPluginRequestBody::unsetspec()
{
    specIsSet_ = false;
}

}
}
}
}
}


