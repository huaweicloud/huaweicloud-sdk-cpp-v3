

#include "huaweicloud/modelarts/v1/model/DeletePluginResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




DeletePluginResponse::DeletePluginResponse()
{
    apiVersion_ = "";
    apiVersionIsSet_ = false;
    kind_ = "";
    kindIsSet_ = false;
    metadataIsSet_ = false;
    specIsSet_ = false;
    statusIsSet_ = false;
}

DeletePluginResponse::~DeletePluginResponse() = default;

void DeletePluginResponse::validate()
{
}

web::json::value DeletePluginResponse::toJson() const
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
bool DeletePluginResponse::fromJson(const web::json::value& val)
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
            PluginMetadata refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setMetadata(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("spec"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("spec"));
        if(!fieldValue.is_null())
        {
            PluginSpec refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSpec(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("status"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("status"));
        if(!fieldValue.is_null())
        {
            PluginStatus refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setStatus(refVal);
        }
    }
    return ok;
}


std::string DeletePluginResponse::getApiVersion() const
{
    return apiVersion_;
}

void DeletePluginResponse::setApiVersion(const std::string& value)
{
    apiVersion_ = value;
    apiVersionIsSet_ = true;
}

bool DeletePluginResponse::apiVersionIsSet() const
{
    return apiVersionIsSet_;
}

void DeletePluginResponse::unsetapiVersion()
{
    apiVersionIsSet_ = false;
}

std::string DeletePluginResponse::getKind() const
{
    return kind_;
}

void DeletePluginResponse::setKind(const std::string& value)
{
    kind_ = value;
    kindIsSet_ = true;
}

bool DeletePluginResponse::kindIsSet() const
{
    return kindIsSet_;
}

void DeletePluginResponse::unsetkind()
{
    kindIsSet_ = false;
}

PluginMetadata DeletePluginResponse::getMetadata() const
{
    return metadata_;
}

void DeletePluginResponse::setMetadata(const PluginMetadata& value)
{
    metadata_ = value;
    metadataIsSet_ = true;
}

bool DeletePluginResponse::metadataIsSet() const
{
    return metadataIsSet_;
}

void DeletePluginResponse::unsetmetadata()
{
    metadataIsSet_ = false;
}

PluginSpec DeletePluginResponse::getSpec() const
{
    return spec_;
}

void DeletePluginResponse::setSpec(const PluginSpec& value)
{
    spec_ = value;
    specIsSet_ = true;
}

bool DeletePluginResponse::specIsSet() const
{
    return specIsSet_;
}

void DeletePluginResponse::unsetspec()
{
    specIsSet_ = false;
}

PluginStatus DeletePluginResponse::getStatus() const
{
    return status_;
}

void DeletePluginResponse::setStatus(const PluginStatus& value)
{
    status_ = value;
    statusIsSet_ = true;
}

bool DeletePluginResponse::statusIsSet() const
{
    return statusIsSet_;
}

void DeletePluginResponse::unsetstatus()
{
    statusIsSet_ = false;
}

}
}
}
}
}


