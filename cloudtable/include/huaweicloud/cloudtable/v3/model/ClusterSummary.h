
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ClusterSummary_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ClusterSummary_H_


#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/cloudtable/v3/model/ClusterDatastore.h>
#include <string>
#include <vector>
#include <huaweicloud/cloudtable/v3/model/ResourceTag.h>

namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 集群列表中的摘要信息。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  ClusterSummary
    : public ModelBase
{
public:
    ClusterSummary();
    virtual ~ClusterSummary();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ClusterSummary members

    /// <summary>
    /// **参数解释**：集群ID。 **约束限制**：不涉及。 **取值范围**：长度 1-64 个字符。 **默认取值**：不涉及。
    /// </summary>

    std::string getClusterId() const;
    bool clusterIdIsSet() const;
    void unsetclusterId();
    void setClusterId(const std::string& value);

    /// <summary>
    /// **参数解释**：集群名称。 **约束限制**：不涉及。 **取值范围**：长度 1-64 个字符。 **默认取值**：不涉及。
    /// </summary>

    std::string getClusterName() const;
    bool clusterNameIsSet() const;
    void unsetclusterName();
    void setClusterName(const std::string& value);

    /// <summary>
    /// **参数解释**：集群别名。 **约束限制**：不涉及。 **取值范围**：长度 4-32 个字符，以字母开头，只允许字母、数字与连字符；未设置别名时不返回该字段。 **默认取值**：不涉及。
    /// </summary>

    std::string getClusterAlias() const;
    bool clusterAliasIsSet() const;
    void unsetclusterAlias();
    void setClusterAlias(const std::string& value);

    /// <summary>
    /// **参数解释**：集群当前可执行或正在执行的操作标识列表。 **约束限制**：不涉及。 **取值范围**：与查询集群详情接口 actions 字段的取值完全一致， - 例如 GROWING、SCALE_INING、REBOOTING、RESTART_INSTANCE_ACTION； 无进行中动作且无未清除的失败记录时返回空数组。 **默认取值**：不涉及。
    /// </summary>

    std::vector<std::string>& getActions();
    bool actionsIsSet() const;
    void unsetactions();
    void setActions(const std::vector<std::string>& value);

    /// <summary>
    /// **参数解释**：最近一次规格变更或容量变更的结果记录，用于提示变更失败的节点数量。 **约束限制**：不涉及。 **取值范围**：数组元素格式为「成功节点数,失败节点数」，例如 3,1 表示成功 3 个节点、失败 1 个节点； 仅当 actions 中包含 RESIZING_FLAVOR_FAILURE 或 RESIZING_DISK_FAILURE 时该记录才有实际展示意义； - 未发生过变更或记录已清理时返回空数组。 **默认取值**：不涉及。
    /// </summary>

    std::vector<std::string>& getActionsCount();
    bool actionsCountIsSet() const;
    void unsetactionsCount();
    void setActionsCount(const std::vector<std::string>& value);

    /// <summary>
    /// **参数解释**：集群的标签列表。 **约束限制**：不涉及。 **取值范围**：数组元素为标签键值对，见 ResourceTag；无标签时返回空数组。 **默认取值**：不涉及。
    /// </summary>

    std::vector<ResourceTag>& getTags();
    bool tagsIsSet() const;
    void unsettags();
    void setTags(const std::vector<ResourceTag>& value);

    /// <summary>
    /// **参数解释**：集群状态。 **约束限制**：不涉及。 **取值范围**：ACTIVE（运行中）、BUILD（创建中）、DELETE（已删除）、DOWN（不可用）、ERROR（异常）、PENDING_DELETE（删除中）、 PENDING_UPDATE（变更中）、UNKNOWN（状态未知）。 **默认取值**：不涉及。
    /// </summary>

    std::string getStatus() const;
    bool statusIsSet() const;
    void unsetstatus();
    void setStatus(const std::string& value);

    /// <summary>
    /// 
    /// </summary>

    ClusterDatastore getDatastore() const;
    bool datastoreIsSet() const;
    void unsetdatastore();
    void setDatastore(const ClusterDatastore& value);

    /// <summary>
    /// **参数解释**：可用区编码。 **约束限制**：不涉及。 **取值范围**：长度 1-64 个字符，取值见可用区查询接口。 **默认取值**：不涉及。
    /// </summary>

    std::string getAvailabilityZone() const;
    bool availabilityZoneIsSet() const;
    void unsetavailabilityZone();
    void setAvailabilityZone(const std::string& value);

    /// <summary>
    /// **参数解释**：集群创建时间。 **约束限制**：不涉及。 **取值范围**：符合 yyyy-MM-dd&#39;T&#39;HH:mm:ss 格式的时间字符串。 **默认取值**：不涉及。
    /// </summary>

    std::string getCreatedAt() const;
    bool createdAtIsSet() const;
    void unsetcreatedAt();
    void setCreatedAt(const std::string& value);


protected:
    std::string clusterId_;
    bool clusterIdIsSet_;
    std::string clusterName_;
    bool clusterNameIsSet_;
    std::string clusterAlias_;
    bool clusterAliasIsSet_;
    std::vector<std::string> actions_;
    bool actionsIsSet_;
    std::vector<std::string> actionsCount_;
    bool actionsCountIsSet_;
    std::vector<ResourceTag> tags_;
    bool tagsIsSet_;
    std::string status_;
    bool statusIsSet_;
    ClusterDatastore datastore_;
    bool datastoreIsSet_;
    std::string availabilityZone_;
    bool availabilityZoneIsSet_;
    std::string createdAt_;
    bool createdAtIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ClusterSummary_H_
