
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ExpandClusterDiskRequestBody_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ExpandClusterDiskRequestBody_H_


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
/// **参数解释**：磁盘容量扩容请求体。instance_type 与 disk_size 必填；不支持 disk_num。 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  ExpandClusterDiskRequestBody
    : public ModelBase
{
public:
    ExpandClusterDiskRequestBody();
    virtual ~ExpandClusterDiskRequestBody();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ExpandClusterDiskRequestBody members

    /// <summary>
    /// **参数解释**：扩容磁盘的节点类型。 **约束限制**：HBase集群仅regionserver支持磁盘容量扩容，hmaster不支持。 **取值范围**： - frontend：Doris与StarRocks的FE节点 - backend：Doris与StarRocks的BE节点 - regionserver：HBase的RegionServer节点 - server：ClickHouse的Server节点 - zookeeper：ClickHouse的ZooKeeper节点  **默认取值**：不涉及
    /// </summary>

    std::string getInstanceType() const;
    bool instanceTypeIsSet() const;
    void unsetinstanceType();
    void setInstanceType(const std::string& value);

    /// <summary>
    /// **参数解释**：扩容后的单盘容量，单位GB。 **约束限制**：必须大于当前单盘容量，且必须为100的整数倍（已开启增加磁盘能力的集群为10的整数倍）。 **取值范围**：1-30000，实际取值受上述引擎与节点类型约束。上限按节点类型区分：frontend不超过2000GB。ClickHouse的zookeeper不超过1000GB。HBase的regionserver不超过30000GB。Doris的backend、StarRocks的backend、ClickHouse的server不超过账号对应的配额上限。 **默认取值**：不涉及
    /// </summary>

    int32_t getDiskSize() const;
    bool diskSizeIsSet() const;
    void unsetdiskSize();
    void setDiskSize(int32_t value);


protected:
    std::string instanceType_;
    bool instanceTypeIsSet_;
    int32_t diskSize_;
    bool diskSizeIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ExpandClusterDiskRequestBody_H_
