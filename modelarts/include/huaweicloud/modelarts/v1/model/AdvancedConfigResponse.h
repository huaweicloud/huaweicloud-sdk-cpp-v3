
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_AdvancedConfigResponse_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_AdvancedConfigResponse_H_


#include <huaweicloud/modelarts/v1/ModelArtsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/modelarts/v1/model/PortConfig.h>
#include <string>
#include <huaweicloud/modelarts/v1/model/UpgradeConfigResponse.h>
#include <huaweicloud/modelarts/v1/model/ServiceSecretResponse.h>
#include <vector>
#include <huaweicloud/modelarts/v1/model/InternalAccess.h>

namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 部署高级配置。
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  AdvancedConfigResponse
    : public ModelBase
{
public:
    AdvancedConfigResponse();
    virtual ~AdvancedConfigResponse();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// AdvancedConfigResponse members

    /// <summary>
    /// **参数解释：** 部署超时时间。
    /// </summary>

    int32_t getDeployTimeoutMinutes() const;
    bool deployTimeoutMinutesIsSet() const;
    void unsetdeployTimeoutMinutes();
    void setDeployTimeoutMinutes(int32_t value);

    /// <summary>
    /// 
    /// </summary>

    UpgradeConfigResponse getUpgradeConfig() const;
    bool upgradeConfigIsSet() const;
    void unsetupgradeConfig();
    void setUpgradeConfig(const UpgradeConfigResponse& value);

    /// <summary>
    /// 
    /// </summary>

    ServiceSecretResponse getServiceSecret() const;
    bool serviceSecretIsSet() const;
    void unsetserviceSecret();
    void setServiceSecret(const ServiceSecretResponse& value);

    /// <summary>
    /// **参数解释：** 智能路由开关。 **取值范围：** - TRUE：开启智能路由。 - FALSE：不开启智能路由。
    /// </summary>

    bool isDynamicRoutingEnable() const;
    bool dynamicRoutingEnableIsSet() const;
    void unsetdynamicRoutingEnable();
    void setDynamicRoutingEnable(bool value);

    /// <summary>
    /// **参数解释：** 智能路由策略。 **取值范围：** - ROUND_ROBIN：轮询。 - ORIGIN_IP_HASH：源IP哈希。 - MIN_CONN：最小连接数。 - MIN_FIRST_TOKEN_TIME：最小首token时延。 - COMPOSITE：综合负载。 - SLO_BASED：SLO优先级。
    /// </summary>

    std::string getStrategy() const;
    bool strategyIsSet() const;
    void unsetstrategy();
    void setStrategy(const std::string& value);

    /// <summary>
    /// **参数解释：** 指标接口服务请求协议。 **取值范围：** - HTTP：HTTP协议。 - HTTPS：HTTPS协议。
    /// </summary>

    std::string getMetricApiScheme() const;
    bool metricApiSchemeIsSet() const;
    void unsetmetricApiScheme();
    void setMetricApiScheme(const std::string& value);

    /// <summary>
    /// **参数解释：** 指标接口端口号。 **取值范围：** [1, 65535]。
    /// </summary>

    std::string getMetricApiPort() const;
    bool metricApiPortIsSet() const;
    void unsetmetricApiPort();
    void setMetricApiPort(const std::string& value);

    /// <summary>
    /// **参数解释：** 指标接口path。 **取值范围：** 默认值metrics。
    /// </summary>

    std::string getMetricApiPath() const;
    bool metricApiPathIsSet() const;
    void unsetmetricApiPath();
    void setMetricApiPath(const std::string& value);

    /// <summary>
    /// **参数解释：** 是否开启EMS加速。 **取值范围：** - TRUE：开启EMS加速。 - FALSE：不开启EMS加速。
    /// </summary>

    bool isEmsEnable() const;
    bool emsEnableIsSet() const;
    void unsetemsEnable();
    void setEmsEnable(bool value);

    /// <summary>
    /// **参数解释：** 自定义监控采集指标地址。
    /// </summary>

    std::string getCustomMetricsPath() const;
    bool customMetricsPathIsSet() const;
    void unsetcustomMetricsPath();
    void setCustomMetricsPath(const std::string& value);

    /// <summary>
    /// **参数解释：** Mooncake缓存开关。 **约束限制：** 不涉及。 **取值范围：** - true：开启Mooncake缓存开关。 - false：关闭Mooncake缓存开关。 **默认取值：** false
    /// </summary>

    bool isMooncakeEnable() const;
    bool mooncakeEnableIsSet() const;
    void unsetmooncakeEnable();
    void setMooncakeEnable(bool value);

    /// <summary>
    /// **参数解释：** 容器端口号。 **取值范围：** [1, 65535]。
    /// </summary>

    int32_t getPort() const;
    bool portIsSet() const;
    void unsetport();
    void setPort(int32_t value);

    /// <summary>
    /// **参数解释：** 服务请求协议。当选择WSS与WS时，服务接口会升级为WebSocket。开启WebSocket时，不支持同时设置“服务流量限制”。 **取值范围：** - HTTP：HTTP协议。 - HTTPS：HTTPS协议。 - WSS：WebSocket Secure协议。 - WS：WebSocket协议。 - [TCP：传输控制协议。](tag:hws,hws_hk) - [NA：不使用任何协议。](tag:hws,hws_hk)
    /// </summary>

    std::string getProtocol() const;
    bool protocolIsSet() const;
    void unsetprotocol();
    void setProtocol(const std::string& value);

    /// <summary>
    /// **参数解释：** 网络隔离开关。开启后，部署实例之间的网络流量将被隔离，提升安全性。 **约束限制：** - 专属资源池：可传 true 或 false，不传时默认 true。 - 公共资源池：强制 true，传入 false 将返回 400 错误。 **取值范围：** - true：开启网络隔离。 - false：关闭网络隔离。 **默认取值：** true
    /// </summary>

    bool isNetworkIsolationEnable() const;
    bool networkIsolationEnableIsSet() const;
    void unsetnetworkIsolationEnable();
    void setNetworkIsolationEnable(bool value);

    /// <summary>
    /// **参数解释：** 额外端口列表。除主端口（port 字段）外的其他监听端口。 **约束限制：** - 专属资源池：最多配置 10 个额外端口，端口号不能与主端口重复。 - 公共资源池：不支持额外端口，传入非空值将返回 400 错误。 **默认取值：** 不涉及（为空表示无额外端口）。
    /// </summary>

    std::vector<PortConfig>& getPorts();
    bool portsIsSet() const;
    void unsetports();
    void setPorts(const std::vector<PortConfig>& value);

    /// <summary>
    /// 
    /// </summary>

    InternalAccess getInternalAccess() const;
    bool internalAccessIsSet() const;
    void unsetinternalAccess();
    void setInternalAccess(const InternalAccess& value);


protected:
    int32_t deployTimeoutMinutes_;
    bool deployTimeoutMinutesIsSet_;
    UpgradeConfigResponse upgradeConfig_;
    bool upgradeConfigIsSet_;
    ServiceSecretResponse serviceSecret_;
    bool serviceSecretIsSet_;
    bool dynamicRoutingEnable_;
    bool dynamicRoutingEnableIsSet_;
    std::string strategy_;
    bool strategyIsSet_;
    std::string metricApiScheme_;
    bool metricApiSchemeIsSet_;
    std::string metricApiPort_;
    bool metricApiPortIsSet_;
    std::string metricApiPath_;
    bool metricApiPathIsSet_;
    bool emsEnable_;
    bool emsEnableIsSet_;
    std::string customMetricsPath_;
    bool customMetricsPathIsSet_;
    bool mooncakeEnable_;
    bool mooncakeEnableIsSet_;
    int32_t port_;
    bool portIsSet_;
    std::string protocol_;
    bool protocolIsSet_;
    bool networkIsolationEnable_;
    bool networkIsolationEnableIsSet_;
    std::vector<PortConfig> ports_;
    bool portsIsSet_;
    InternalAccess internalAccess_;
    bool internalAccessIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_AdvancedConfigResponse_H_
