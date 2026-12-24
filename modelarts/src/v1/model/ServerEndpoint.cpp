

#include "huaweicloud/modelarts/v1/model/ServerEndpoint.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




ServerEndpoint::ServerEndpoint()
{
    service_ = "";
    serviceIsSet_ = false;
    uri_ = "";
    uriIsSet_ = false;
    keyPairNamesIsSet_ = false;
    extensionsIsSet_ = false;
}

ServerEndpoint::~ServerEndpoint() = default;

void ServerEndpoint::validate()
{
}

web::json::value ServerEndpoint::toJson() const
{
    web::json::value val = web::json::value::object();

    if(serviceIsSet_) {
        val[utility::conversions::to_string_t("service")] = ModelBase::toJson(service_);
    }
    if(uriIsSet_) {
        val[utility::conversions::to_string_t("uri")] = ModelBase::toJson(uri_);
    }
    if(keyPairNamesIsSet_) {
        val[utility::conversions::to_string_t("key_pair_names")] = ModelBase::toJson(keyPairNames_);
    }
    if(extensionsIsSet_) {
        val[utility::conversions::to_string_t("extensions")] = ModelBase::toJson(extensions_);
    }

    return val;
}
bool ServerEndpoint::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("service"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("service"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setService(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("uri"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("uri"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setUri(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("key_pair_names"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("key_pair_names"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setKeyPairNames(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("extensions"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("extensions"));
        if(!fieldValue.is_null())
        {
            std::map<std::string, std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setExtensions(refVal);
        }
    }
    return ok;
}


std::string ServerEndpoint::getService() const
{
    return service_;
}

void ServerEndpoint::setService(const std::string& value)
{
    service_ = value;
    serviceIsSet_ = true;
}

bool ServerEndpoint::serviceIsSet() const
{
    return serviceIsSet_;
}

void ServerEndpoint::unsetservice()
{
    serviceIsSet_ = false;
}

std::string ServerEndpoint::getUri() const
{
    return uri_;
}

void ServerEndpoint::setUri(const std::string& value)
{
    uri_ = value;
    uriIsSet_ = true;
}

bool ServerEndpoint::uriIsSet() const
{
    return uriIsSet_;
}

void ServerEndpoint::unseturi()
{
    uriIsSet_ = false;
}

std::vector<std::string>& ServerEndpoint::getKeyPairNames()
{
    return keyPairNames_;
}

void ServerEndpoint::setKeyPairNames(const std::vector<std::string>& value)
{
    keyPairNames_ = value;
    keyPairNamesIsSet_ = true;
}

bool ServerEndpoint::keyPairNamesIsSet() const
{
    return keyPairNamesIsSet_;
}

void ServerEndpoint::unsetkeyPairNames()
{
    keyPairNamesIsSet_ = false;
}

std::map<std::string, std::string>& ServerEndpoint::getExtensions()
{
    return extensions_;
}

void ServerEndpoint::setExtensions(const std::map<std::string, std::string>& value)
{
    extensions_ = value;
    extensionsIsSet_ = true;
}

bool ServerEndpoint::extensionsIsSet() const
{
    return extensionsIsSet_;
}

void ServerEndpoint::unsetextensions()
{
    extensionsIsSet_ = false;
}

}
}
}
}
}


