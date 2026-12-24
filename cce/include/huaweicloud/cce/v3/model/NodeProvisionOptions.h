
#ifndef HUAWEICLOUD_SDK_CCE_V3_MODEL_NodeProvisionOptions_H_
#define HUAWEICLOUD_SDK_CCE_V3_MODEL_NodeProvisionOptions_H_


#include <huaweicloud/cce/v3/CceExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>
#include <vector>

namespace HuaweiCloud {
namespace Sdk {
namespace Cce {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 
/// </summary>
class HUAWEICLOUD_CCE_V3_EXPORT  NodeProvisionOptions
    : public ModelBase
{
public:
    NodeProvisionOptions();
    virtual ~NodeProvisionOptions();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// NodeProvisionOptions members

    /// <summary>
    /// **参数解释**： 多规格实例分配策略。当配置了多个规格时，弹性伸缩（AS）服务根据该策略选择实际创建的实例规格。 **约束限制**： 不涉及 **取值范围**： - capacity-optimized-prioritized：在规格容量满足范围内按用户指定的规格列表顺序排序，适用于竞价计费模式。 - price-capacity-optimized：按规格容量+价格数据排序，适用于竞价计费模式。 - capacity-optimized：按规格容量排序，适用于竞价计费模式。 - lowest-price：按规格价格排序，适用于竞价/按需计费模式。 - prioritized：按用户指定的规格列表顺序排序，适用于按需计费模式。  **默认取值**： 竞价计费时默认为lowest-price；按需计费时默认为prioritized。
    /// </summary>

    std::string getAllocationStrategy() const;
    bool allocationStrategyIsSet() const;
    void unsetallocationStrategy();
    void setAllocationStrategy(const std::string& value);

    /// <summary>
    /// **参数解释**： 待创建节点可用的可用区列表，弹性伸缩（AS）服务将从该列表中为每个实例选择合适的可用区。 **约束限制**： - 至少需要指定1个可用区 - 当集群为分布式集群时，所选可用区必须归属于当前分区（partition）。  **取值范围**： [CCE支持的可用区请参考[地区和终端节点](https://console.huaweicloud.com/apiexplorer/#/endpoint/CCE)。](tag:hws) [CCE支持的可用区请参考[地区和终端节点](https://console-intl.huaweicloud.com/apiexplorer/#/endpoint/CCE)。](tag:hws_hk) **默认取值**： 不涉及
    /// </summary>

    std::vector<std::string>& getAvailableZones();
    bool availableZonesIsSet() const;
    void unsetavailableZones();
    void setAvailableZones(const std::vector<std::string>& value);

    /// <summary>
    /// **参数解释**： 待创建节点可用的规格列表，弹性伸缩（AS）服务将从该列表中为每个实例选择合适的规格。 **约束限制**： - 数量为1~10。 - 不支持按需计费规格和竞价计费规格混用 - 不支持x86和ARM规格混用 - 不支持裸金属服务器 BMS 规格  **取值范围**： 不涉及 **默认取值**： 不涉及
    /// </summary>

    std::vector<std::string>& getFlavors();
    bool flavorsIsSet() const;
    void unsetflavors();
    void setFlavors(const std::vector<std::string>& value);


protected:
    std::string allocationStrategy_;
    bool allocationStrategyIsSet_;
    std::vector<std::string> availableZones_;
    bool availableZonesIsSet_;
    std::vector<std::string> flavors_;
    bool flavorsIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CCE_V3_MODEL_NodeProvisionOptions_H_
