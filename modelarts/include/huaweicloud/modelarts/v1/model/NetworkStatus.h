
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NetworkStatus_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NetworkStatus_H_


#include <huaweicloud/modelarts/v1/ModelArtsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/modelarts/v1/model/SubnetStatus.h>
#include <string>
#include <huaweicloud/modelarts/v1/model/ExpressGatewayStatus.h>
#include <huaweicloud/modelarts/v1/model/NetworkConnectionStatus.h>
#include <vector>

namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 资源池状态信息。
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  NetworkStatus
    : public ModelBase
{
public:
    NetworkStatus();
    virtual ~NetworkStatus();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// NetworkStatus members

    /// <summary>
    /// **参数解释**：网络资源的当前状态。 **取值范围**：可选值如下： - Creating：网络创建中。 - Active：网络正常。 - Abnormal：网络异常。
    /// </summary>

    std::string getPhase() const;
    bool phaseIsSet() const;
    void unsetphase();
    void setPhase(const std::string& value);

    /// <summary>
    /// **参数解释**：网络异常原因的描述信息。 **取值范围**：不涉及。
    /// </summary>

    std::string getMessage() const;
    bool messageIsSet() const;
    void unsetmessage();
    void setMessage(const std::string& value);

    /// <summary>
    /// **参数解释**：网络是否已启用ipv6。 **取值范围**：不涉及。
    /// </summary>

    bool isIpv6enable() const;
    bool ipv6enableIsSet() const;
    void unsetipv6enable();
    void setIpv6enable(bool value);

    /// <summary>
    /// **参数解释**：网络对应的VPC ID。 **取值范围**：不涉及。
    /// </summary>

    std::string getVpcId() const;
    bool vpcIdIsSet() const;
    void unsetvpcId();
    void setVpcId(const std::string& value);

    /// <summary>
    /// **参数解释**：已添加的扩展网段列表。 **取值范围**：不涉及。
    /// </summary>

    std::vector<std::string>& getExtendCidrs();
    bool extendCidrsIsSet() const;
    void unsetextendCidrs();
    void setExtendCidrs(const std::vector<std::string>& value);

    /// <summary>
    /// **参数解释**：网络中子网的状态信息列表。
    /// </summary>

    std::vector<SubnetStatus>& getSubnets();
    bool subnetsIsSet() const;
    void unsetsubnets();
    void setSubnets(const std::vector<SubnetStatus>& value);

    /// <summary>
    /// 
    /// </summary>

    ExpressGatewayStatus getExpressGateway() const;
    bool expressGatewayIsSet() const;
    void unsetexpressGateway();
    void setExpressGateway(const ExpressGatewayStatus& value);

    /// <summary>
    /// 
    /// </summary>

    NetworkConnectionStatus getConnectionStatus() const;
    bool connectionStatusIsSet() const;
    void unsetconnectionStatus();
    void setConnectionStatus(const NetworkConnectionStatus& value);


protected:
    std::string phase_;
    bool phaseIsSet_;
    std::string message_;
    bool messageIsSet_;
    bool ipv6enable_;
    bool ipv6enableIsSet_;
    std::string vpcId_;
    bool vpcIdIsSet_;
    std::vector<std::string> extendCidrs_;
    bool extendCidrsIsSet_;
    std::vector<SubnetStatus> subnets_;
    bool subnetsIsSet_;
    ExpressGatewayStatus expressGateway_;
    bool expressGatewayIsSet_;
    NetworkConnectionStatus connectionStatus_;
    bool connectionStatusIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NetworkStatus_H_
