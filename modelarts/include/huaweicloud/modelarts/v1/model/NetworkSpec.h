
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NetworkSpec_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NetworkSpec_H_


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
/// 对外网络的描述。
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  NetworkSpec
    : public ModelBase
{
public:
    NetworkSpec();
    virtual ~NetworkSpec();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// NetworkSpec members

    /// <summary>
    /// **参数解释**：是否启用ipv6，一旦开启，将不能关闭。 **取值范围**：不涉及。
    /// </summary>

    bool isIpv6enable() const;
    bool ipv6enableIsSet() const;
    void unsetipv6enable();
    void setIpv6enable(bool value);

    /// <summary>
    /// **参数解释**：网络的cidr值。 **取值范围**： - 172.16.0.0/12~24 - 192.168.0.0/16~24
    /// </summary>

    std::string getCidr() const;
    bool cidrIsSet() const;
    void unsetcidr();
    void setCidr(const std::string& value);

    /// <summary>
    /// **参数解释**：扩展网段列表，主网段IP不足时可添加扩展网段扩充MA网段。 **约束限制**：最多5个；仅支持IPv4；掩码范围为3~28。 **取值范围**：不涉及。
    /// </summary>

    std::vector<std::string>& getExtendCidrs();
    bool extendCidrsIsSet() const;
    void unsetextendCidrs();
    void setExtendCidrs(const std::vector<std::string>& value);

    /// <summary>
    /// **参数解释**：子网列表。更新时支持新增或删除子网，删除的子网需未被任何资源使用。 **约束限制**：子网名称不能重复；每个子网的cidr必须包含在网络cidr或某个扩展网段内，且子网间cidr不能重叠；至少包含一个普通子网。 **取值范围**：不涉及。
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
    std::string cidr_;
    bool cidrIsSet_;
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

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NetworkSpec_H_
