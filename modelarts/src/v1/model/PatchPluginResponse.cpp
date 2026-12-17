

#include "huaweicloud/modelarts/v1/model/PatchPluginResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




PatchPluginResponse::PatchPluginResponse()
{
    specIsSet_ = false;
}

PatchPluginResponse::~PatchPluginResponse() = default;

void PatchPluginResponse::validate()
{
}

web::json::value PatchPluginResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(specIsSet_) {
        val[utility::conversions::to_string_t("spec")] = ModelBase::toJson(spec_);
    }

    return val;
}
bool PatchPluginResponse::fromJson(const web::json::value& val)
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


PluginSpec PatchPluginResponse::getSpec() const
{
    return spec_;
}

void PatchPluginResponse::setSpec(const PluginSpec& value)
{
    spec_ = value;
    specIsSet_ = true;
}

bool PatchPluginResponse::specIsSet() const
{
    return specIsSet_;
}

void PatchPluginResponse::unsetspec()
{
    specIsSet_ = false;
}

}
}
}
}
}


