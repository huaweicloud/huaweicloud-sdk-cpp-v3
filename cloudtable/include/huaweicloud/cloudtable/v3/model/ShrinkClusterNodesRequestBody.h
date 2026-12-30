
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ShrinkClusterNodesRequestBody_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ShrinkClusterNodesRequestBody_H_


#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>
#include <vector>

namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// **参数解释**：缩容集群请求体。 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  ShrinkClusterNodesRequestBody
    : public ModelBase
{
public:
    ShrinkClusterNodesRequestBody();
    virtual ~ShrinkClusterNodesRequestBody();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ShrinkClusterNodesRequestBody members

    /// <summary>
    /// **参数解释**：缩容的节点类型。 **约束限制**：不涉及 **取值范围**： - frontend：Doris、StarRocks的FE节点 - backend：Doris、StarRocks的BE节点 - regionserver：HBase的RegionServer节点 - server：ClickHouse的Server节点  **默认取值**：不涉及
    /// </summary>

    std::string getInstanceType() const;
    bool instanceTypeIsSet() const;
    void unsetinstanceType();
    void setInstanceType(const std::string& value);

    /// <summary>
    /// **参数解释**：待缩容的实例ID列表。 **约束限制**：不能为空。每个实例ID必须是集群中处于可用状态的实例。一次操作最多50个节点。集群需处于ACTIVE状态。ClickHouse集群的节点ID需取自[查询分片信息](x-wc://file&#x3D;zh-cn_topic_0000002838000149.html)接口，在该接口返回的目标逻辑集群node_info[].node_list中挑选待下线节点，取其first_node_id或second_node_id。 **取值范围**：数组元素个数1-50。 **默认取值**：不涉及
    /// </summary>

    std::vector<std::string>& getNodeList();
    bool nodeListIsSet() const;
    void unsetnodeList();
    void setNodeList(const std::vector<std::string>& value);

    /// <summary>
    /// **参数解释**：缩容时用于替换的目标节点列表。 **约束限制**：条件必选。ClickHouse集群缩容时必填，元素必须为该集群同组件的现有节点。双副本（dual）集群目标节点数还必须为偶数。缺失或为空时请求会被拒绝。其他引擎不要求。ClickHouse集群的节点ID同样取自[查询分片信息](x-wc://file&#x3D;zh-cn_topic_0000002838000149.html)接口返回的node_info[].node_list，与node_list取自同一目标逻辑集群且不得重叠，双副本按分片成对指定。 **取值范围**：数组元素个数1-50。 **默认取值**：不涉及
    /// </summary>

    std::vector<std::string>& getTargetNodeList();
    bool targetNodeListIsSet() const;
    void unsettargetNodeList();
    void setTargetNodeList(const std::vector<std::string>& value);

    /// <summary>
    /// **参数解释**：ClickHouse逻辑集群名称。 **约束限制**：ClickHouse集群缩容时必填，取值来自[查询分片信息](x-wc://file&#x3D;zh-cn_topic_0000002838000149.html)接口返回的node_info[].v_cluster_name。未传或不属于允许取值时请求会被拒绝。其他引擎不涉及该参数。 **取值范围**：不涉及 **默认取值**：不涉及
    /// </summary>

    std::string getVClusterName() const;
    bool vClusterNameIsSet() const;
    void unsetvClusterName();
    void setVClusterName(const std::string& value);


protected:
    std::string instanceType_;
    bool instanceTypeIsSet_;
    std::vector<std::string> nodeList_;
    bool nodeListIsSet_;
    std::vector<std::string> targetNodeList_;
    bool targetNodeListIsSet_;
    std::string vClusterName_;
    bool vClusterNameIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ShrinkClusterNodesRequestBody_H_
