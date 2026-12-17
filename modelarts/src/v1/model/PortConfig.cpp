

#include "huaweicloud/modelarts/v1/model/PortConfig.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




PortConfig::PortConfig()
{
    port_ = 0;
    portIsSet_ = false;
    protocol_ = "";
    protocolIsSet_ = false;
}

PortConfig::~PortConfig() = default;

void PortConfig::validate()
{
}

web::json::value PortConfig::toJson() const
{
    web::json::value val = web::json::value::object();

    if(portIsSet_) {
        val[utility::conversions::to_string_t("port")] = ModelBase::toJson(port_);
    }
    if(protocolIsSet_) {
        val[utility::conversions::to_string_t("protocol")] = ModelBase::toJson(protocol_);
    }

    return val;
}
bool PortConfig::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("port"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("port"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPort(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("protocol"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("protocol"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setProtocol(refVal);
        }
    }
    return ok;
}


int32_t PortConfig::getPort() const
{
    return port_;
}

void PortConfig::setPort(int32_t value)
{
    port_ = value;
    portIsSet_ = true;
}

bool PortConfig::portIsSet() const
{
    return portIsSet_;
}

void PortConfig::unsetport()
{
    portIsSet_ = false;
}

std::string PortConfig::getProtocol() const
{
    return protocol_;
}

void PortConfig::setProtocol(const std::string& value)
{
    protocol_ = value;
    protocolIsSet_ = true;
}

bool PortConfig::protocolIsSet() const
{
    return protocolIsSet_;
}

void PortConfig::unsetprotocol()
{
    protocolIsSet_ = false;
}

}
}
}
}
}


