
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ClickHouseNodeInfoBody_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ClickHouseNodeInfoBody_H_


#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/cloudtable/v3/model/ClickHouseShardInfoBody.h>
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
/// ClickHouse 逻辑集群节点信息响应体。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  ClickHouseNodeInfoBody
    : public ModelBase
{
public:
    ClickHouseNodeInfoBody();
    virtual ~ClickHouseNodeInfoBody();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ClickHouseNodeInfoBody members

    /// <summary>
    /// **参数解释**：ClickHouse 逻辑集群名称。 **约束限制**：不涉及。 **取值范围**：逻辑集群名称，与查询分片信息接口返回的 node_info[].v_cluster_name 一致。 **默认取值**：不涉及。
    /// </summary>

    std::string getVClusterName() const;
    bool vClusterNameIsSet() const;
    void unsetvClusterName();
    void setVClusterName(const std::string& value);

    /// <summary>
    /// **参数解释**：该逻辑集群下的分片节点列表。 **约束限制**：不涉及。 **取值范围**：数组元素个数 1-1024。 **默认取值**：不涉及。
    /// </summary>

    std::vector<ClickHouseShardInfoBody>& getNodeList();
    bool nodeListIsSet() const;
    void unsetnodeList();
    void setNodeList(const std::vector<ClickHouseShardInfoBody>& value);


protected:
    std::string vClusterName_;
    bool vClusterNameIsSet_;
    std::vector<ClickHouseShardInfoBody> nodeList_;
    bool nodeListIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ClickHouseNodeInfoBody_H_
