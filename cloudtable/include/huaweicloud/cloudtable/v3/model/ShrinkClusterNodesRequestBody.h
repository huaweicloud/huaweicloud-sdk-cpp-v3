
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
/// 缩容集群请求体。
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
    /// **参数解释**：缩容的节点类型。 **约束限制**：必填；取值大小写不敏感。 **取值范围**：frontend、backend、regionserver、server。 **默认取值**：不涉及。
    /// </summary>

    std::string getInstanceType() const;
    bool instanceTypeIsSet() const;
    void unsetinstanceType();
    void setInstanceType(const std::string& value);

    /// <summary>
    /// **参数解释**：待缩容的实例ID列表。 **约束限制**：必填且不能为空；每个实例ID必须是集群中处于可用状态的实例；一次操作最多 50 个节点；集群需处于 ACTIVE 状态。 ClickHouse 集群的节点ID需取自查询分片信息接口（GET /v3/{project_id}/clusters/{cluster_id}/shard-info）， 在该接口返回的目标逻辑集群 node_info[].node_list 中挑选待下线节点，取其 first_node_id 或 second_node_id。 **取值范围**：数组元素个数 1-50。 **默认取值**：不涉及。
    /// </summary>

    std::vector<std::string>& getNodeList();
    bool nodeListIsSet() const;
    void unsetnodeList();
    void setNodeList(const std::vector<std::string>& value);

    /// <summary>
    /// **参数解释**：缩容时用于替换的目标节点列表。 **约束限制**：条件必选。 - ClickHouse 集群缩容时必填，元素必须为该集群同组件的现有节点； - 双副本（dual）集群目标节点数还必须为偶数。 - 缺失或为空时请求会被拒绝。 - 其他引擎不要求。 ClickHouse 集群的节点ID同样取自查询分片信息接口（GET /v3/{project_id}/clusters/{cluster_id}/shard-info）返回的 node_info[].node_list， 与 node_list 取自同一目标逻辑集群且不得重叠，双副本按分片成对指定。 **取值范围**：数组元素个数 1-50。 **默认取值**：不涉及。
    /// </summary>

    std::vector<std::string>& getTargetNodeList();
    bool targetNodeListIsSet() const;
    void unsettargetNodeList();
    void setTargetNodeList(const std::vector<std::string>& value);

    /// <summary>
    /// **参数解释**：ClickHouse 逻辑集群名称。 **约束限制**：条件必选。 ClickHouse 集群缩容时必填， 取值来自查询分片信息接口（GET /v3/{project_id}/clusters/{cluster_id}/shard-info）返回的 node_info[].v_cluster_name； 未传或不属于允许取值时请求会被拒绝。其他引擎不涉及该参数。 **取值范围**：长度 1-255，取自查询分片信息接口返回的 node_info[].v_cluster_name， 匹配 ^[a-zA-Z0-9\\u4e00-\\u9fa5_.+&#x3D; :@!#-]{0,255}$。 **默认取值**：不涉及，必填。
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
