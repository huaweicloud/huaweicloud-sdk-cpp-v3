

#include "huaweicloud/modelarts/v1/model/ShowResourceFlavorResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




ShowResourceFlavorResponse::ShowResourceFlavorResponse()
{
    apiVersion_ = "";
    apiVersionIsSet_ = false;
    kind_ = "";
    kindIsSet_ = false;
    metadataIsSet_ = false;
    specIsSet_ = false;
    statusIsSet_ = false;
}

ShowResourceFlavorResponse::~ShowResourceFlavorResponse() = default;

void ShowResourceFlavorResponse::validate()
{
}

web::json::value ShowResourceFlavorResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(apiVersionIsSet_) {
        val[utility::conversions::to_string_t("apiVersion")] = ModelBase::toJson(apiVersion_);
    }
    if(kindIsSet_) {
        val[utility::conversions::to_string_t("kind")] = ModelBase::toJson(kind_);
    }
    if(metadataIsSet_) {
        val[utility::conversions::to_string_t("metadata")] = ModelBase::toJson(metadata_);
    }
    if(specIsSet_) {
        val[utility::conversions::to_string_t("spec")] = ModelBase::toJson(spec_);
    }
    if(statusIsSet_) {
        val[utility::conversions::to_string_t("status")] = ModelBase::toJson(status_);
    }

    return val;
}
bool ShowResourceFlavorResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("apiVersion"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("apiVersion"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setApiVersion(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("kind"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("kind"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setKind(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("metadata"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("metadata"));
        if(!fieldValue.is_null())
        {
            ResourceFlavorMetadata refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setMetadata(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("spec"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("spec"));
        if(!fieldValue.is_null())
        {
            ResourceFlavorSpec refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSpec(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("status"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("status"));
        if(!fieldValue.is_null())
        {
            ResourceFlavorStatus refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setStatus(refVal);
        }
    }
    return ok;
}


std::string ShowResourceFlavorResponse::getApiVersion() const
{
    return apiVersion_;
}

void ShowResourceFlavorResponse::setApiVersion(const std::string& value)
{
    apiVersion_ = value;
    apiVersionIsSet_ = true;
}

bool ShowResourceFlavorResponse::apiVersionIsSet() const
{
    return apiVersionIsSet_;
}

void ShowResourceFlavorResponse::unsetapiVersion()
{
    apiVersionIsSet_ = false;
}

std::string ShowResourceFlavorResponse::getKind() const
{
    return kind_;
}

void ShowResourceFlavorResponse::setKind(const std::string& value)
{
    kind_ = value;
    kindIsSet_ = true;
}

bool ShowResourceFlavorResponse::kindIsSet() const
{
    return kindIsSet_;
}

void ShowResourceFlavorResponse::unsetkind()
{
    kindIsSet_ = false;
}

ResourceFlavorMetadata ShowResourceFlavorResponse::getMetadata() const
{
    return metadata_;
}

void ShowResourceFlavorResponse::setMetadata(const ResourceFlavorMetadata& value)
{
    metadata_ = value;
    metadataIsSet_ = true;
}

bool ShowResourceFlavorResponse::metadataIsSet() const
{
    return metadataIsSet_;
}

void ShowResourceFlavorResponse::unsetmetadata()
{
    metadataIsSet_ = false;
}

ResourceFlavorSpec ShowResourceFlavorResponse::getSpec() const
{
    return spec_;
}

void ShowResourceFlavorResponse::setSpec(const ResourceFlavorSpec& value)
{
    spec_ = value;
    specIsSet_ = true;
}

bool ShowResourceFlavorResponse::specIsSet() const
{
    return specIsSet_;
}

void ShowResourceFlavorResponse::unsetspec()
{
    specIsSet_ = false;
}

ResourceFlavorStatus ShowResourceFlavorResponse::getStatus() const
{
    return status_;
}

void ShowResourceFlavorResponse::setStatus(const ResourceFlavorStatus& value)
{
    status_ = value;
    statusIsSet_ = true;
}

bool ShowResourceFlavorResponse::statusIsSet() const
{
    return statusIsSet_;
}

void ShowResourceFlavorResponse::unsetstatus()
{
    statusIsSet_ = false;
}

}
}
}
}
}


