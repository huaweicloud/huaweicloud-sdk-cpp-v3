
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_InstanceTypeFlavorGroup_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_InstanceTypeFlavorGroup_H_


#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>
#include <huaweicloud/cloudtable/v3/model/VolumeTypeDetail.h>
#include <vector>
#include <huaweicloud/cloudtable/v3/model/FlavorDetail.h>

namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 某一种节点类型下的规格与磁盘类型。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  InstanceTypeFlavorGroup
    : public ModelBase
{
public:
    InstanceTypeFlavorGroup();
    virtual ~InstanceTypeFlavorGroup();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// InstanceTypeFlavorGroup members

    /// <summary>
    /// **参数解释**：节点类型，与创建集群请求中 cluster_instance_info.instance_type 取值一致。 **约束限制**：不涉及。 **取值范围**：hbase 为 hmaster、regionserver；doris 与 starrocks 为 frontend、backend； clickhouse 为 server、zookeeper。 **默认取值**：不涉及。
    /// </summary>

    std::string getInstanceType() const;
    bool instanceTypeIsSet() const;
    void unsetinstanceType();
    void setInstanceType(const std::string& value);

    /// <summary>
    /// **参数解释**：该节点类型可创建的节点数量范围，与创建集群请求中 cluster_instance_info.instance_num 对应。 **约束限制**：不涉及。范围由引擎的副本与集群规模规则决定，实际可创建数量还受租户配额限制。 **取值范围**：形如 3-100 的区间字符串。 **默认取值**：不涉及。
    /// </summary>

    std::string getInstanceNumRange() const;
    bool instanceNumRangeIsSet() const;
    void unsetinstanceNumRange();
    void setInstanceNumRange(const std::string& value);

    /// <summary>
    /// **参数解释**：该节点类型可选的磁盘类型列表，每种类型带有各可用区的售卖状态。 **约束限制**：不涉及。不同节点类型可选的磁盘类型可能不同，例如 clickhouse 的 zookeeper 节点仅支持部分磁盘类型。 **取值范围**：数组元素个数 0-32。 **默认取值**：不涉及，无可用磁盘类型时返回空数组。
    /// </summary>

    std::vector<VolumeTypeDetail>& getVolumeTypes();
    bool volumeTypesIsSet() const;
    void unsetvolumeTypes();
    void setVolumeTypes(const std::vector<VolumeTypeDetail>& value);

    /// <summary>
    /// **参数解释**：该节点类型下的规格列表。 **约束限制**：不涉及。 **取值范围**：数组元素个数 0-1024。 **默认取值**：不涉及。
    /// </summary>

    std::vector<FlavorDetail>& getFlavors();
    bool flavorsIsSet() const;
    void unsetflavors();
    void setFlavors(const std::vector<FlavorDetail>& value);


protected:
    std::string instanceType_;
    bool instanceTypeIsSet_;
    std::string instanceNumRange_;
    bool instanceNumRangeIsSet_;
    std::vector<VolumeTypeDetail> volumeTypes_;
    bool volumeTypesIsSet_;
    std::vector<FlavorDetail> flavors_;
    bool flavorsIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_InstanceTypeFlavorGroup_H_
