
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NetworkSpecUpdate_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NetworkSpecUpdate_H_


#include <huaweicloud/modelarts/v1/ModelArtsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/modelarts/v1/model/Subnet.h>
#include <string>
#include <huaweicloud/modelarts/v1/model/NetworkConnection.h>
#include <huaweicloud/modelarts/v1/model/ExpressGateway.h>
#include <vector>

namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 网络资源描述更新信息。
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  NetworkSpecUpdate
    : public ModelBase
{
public:
    NetworkSpecUpdate();
    virtual ~NetworkSpecUpdate();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// NetworkSpecUpdate members

    /// <summary>
    /// **参数解释**：是否启用ipv6，一旦开启，将不能关闭。 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
    /// </summary>

    bool isIpv6enable() const;
    bool ipv6enableIsSet() const;
    void unsetipv6enable();
    void setIpv6enable(bool value);

    /// <summary>
    /// **参数解释**：扩展网段列表，更新时支持新增或删除扩展网段；删除的扩展网段下不能仍有子网使用。 **约束限制**：最多5个；仅支持IPv4；掩码范围为3~28；新增的扩展网段不能与主网段、预留网段、其他扩展网段以及已打通的对端VPC网段重叠。 **取值范围**：不涉及。 **默认取值**：不涉及。
    /// </summary>

    std::vector<std::string>& getExtendCidrs();
    bool extendCidrsIsSet() const;
    void unsetextendCidrs();
    void setExtendCidrs(const std::vector<std::string>& value);

    /// <summary>
    /// **参数解释**：子网列表，更新时支持新增或删除子网；删除的子网需未被资源池或其他网络资源使用，且无业务端口占用。 **约束限制**：子网名称不能重复；子网cidr一旦创建不可修改，新增子网的cidr必须包含在网络cidr或某个扩展网段内，且子网间cidr不能重叠；至少包含一个普通子网。 **取值范围**：不涉及。 **默认取值**：不涉及。
    /// </summary>

    std::vector<Subnet>& getSubnets();
    bool subnetsIsSet() const;
    void unsetsubnets();
    void setSubnets(const std::vector<Subnet>& value);

    /// <summary>
    /// 
    /// </summary>

    ExpressGateway getExpressGateway() const;
    bool expressGatewayIsSet() const;
    void unsetexpressGateway();
    void setExpressGateway(const ExpressGateway& value);

    /// <summary>
    /// 
    /// </summary>

    NetworkConnection getConnection() const;
    bool connectionIsSet() const;
    void unsetconnection();
    void setConnection(const NetworkConnection& value);


protected:
    bool ipv6enable_;
    bool ipv6enableIsSet_;
    std::vector<std::string> extendCidrs_;
    bool extendCidrsIsSet_;
    std::vector<Subnet> subnets_;
    bool subnetsIsSet_;
    ExpressGateway expressGateway_;
    bool expressGatewayIsSet_;
    NetworkConnection connection_;
    bool connectionIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NetworkSpecUpdate_H_
