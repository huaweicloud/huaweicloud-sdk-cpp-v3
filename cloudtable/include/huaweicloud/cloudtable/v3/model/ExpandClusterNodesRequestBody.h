
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ExpandClusterNodesRequestBody_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ExpandClusterNodesRequestBody_H_


#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>

namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// **参数解释**：节点扩容请求体。 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  ExpandClusterNodesRequestBody
    : public ModelBase
{
public:
    ExpandClusterNodesRequestBody();
    virtual ~ExpandClusterNodesRequestBody();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ExpandClusterNodesRequestBody members

    /// <summary>
    /// **参数解释**：扩容的节点类型。 **约束限制**：不涉及 **取值范围**： - frontend：Doris、StarRocks的FE节点 - backend：Doris、StarRocks的BE节点 - regionserver：HBase的RegionServer节点 - hmaster：HBase的HMaster节点 - server：ClickHouse的Server节点 - zookeeper：ClickHouse的ZooKeeper节点  **默认取值**：不涉及
    /// </summary>

    std::string getInstanceType() const;
    bool instanceTypeIsSet() const;
    void unsetinstanceType();
    void setInstanceType(const std::string& value);

    /// <summary>
    /// **参数解释**：扩容后该组件类型的节点总数，不是本次新增的数量。 **约束限制**：不涉及 **取值范围**：1-100，必须大于当前节点数，否则请求会被拒绝。上限由引擎决定：HBase不超过100。ClickHouse的server节点不超过账号配额允许的节点数上限。Doris与StarRocks的FE、BE分别不超过各自账号配额允许的节点数上限。Doris与StarRocks的FE节点数必须为奇数。 **默认取值**：不涉及
    /// </summary>

    int32_t getNodeNum() const;
    bool nodeNumIsSet() const;
    void unsetnodeNum();
    void setNodeNum(int32_t value);


protected:
    std::string instanceType_;
    bool instanceTypeIsSet_;
    int32_t nodeNum_;
    bool nodeNumIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ExpandClusterNodesRequestBody_H_
