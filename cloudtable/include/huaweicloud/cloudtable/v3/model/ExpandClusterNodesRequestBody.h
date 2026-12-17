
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
/// 节点扩容请求体。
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
    /// **参数解释**：扩容的节点类型。 **约束限制**：必填；取值大小写不敏感。 **取值范围**：frontend、backend、regionserver、hmaster、server、zookeeper。 **默认取值**：不涉及。
    /// </summary>

    std::string getInstanceType() const;
    bool instanceTypeIsSet() const;
    void unsetinstanceType();
    void setInstanceType(const std::string& value);

    /// <summary>
    /// **参数解释**：扩容后该组件类型的节点总数，不是本次新增的数量。 **约束限制**：必填，且必须大于当前节点数，否则请求会被拒绝。 上限由引擎决定：HBase 不超过 100，ClickHouse 的 server 节点不超过账号配额允许的节点数上限，Doris 与 StarRocks 的 FE、 BE 分别不超过各自账号配额允许的节点数上限； Doris 与 StarRocks 的 FE 节点数必须为奇数。 **取值范围**：1-100，实际上限受上述引擎约束。 **默认取值**：不涉及。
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
