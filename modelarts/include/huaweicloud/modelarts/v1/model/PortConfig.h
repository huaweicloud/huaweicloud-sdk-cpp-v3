
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_PortConfig_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_PortConfig_H_


#include <huaweicloud/modelarts/v1/ModelArtsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>

namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 端口配置
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  PortConfig
    : public ModelBase
{
public:
    PortConfig();
    virtual ~PortConfig();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// PortConfig members

    /// <summary>
    /// **参数解释：** 端口号。 **取值范围：** [1, 65535]。
    /// </summary>

    int32_t getPort() const;
    bool portIsSet() const;
    void unsetport();
    void setPort(int32_t value);

    /// <summary>
    /// **参数解释：** 端口协议。 **取值范围：** - HTTP：HTTP协议。 - HTTPS：HTTPS协议。 - WS：WebSocket协议。 - WSS：WebSocket Secure协议。
    /// </summary>

    std::string getProtocol() const;
    bool protocolIsSet() const;
    void unsetprotocol();
    void setProtocol(const std::string& value);


protected:
    int32_t port_;
    bool portIsSet_;
    std::string protocol_;
    bool protocolIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_PortConfig_H_
