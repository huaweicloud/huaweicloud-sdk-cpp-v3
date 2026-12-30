
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ShowClusterDetailResponse_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ShowClusterDetailResponse_H_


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
/// Response Object
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  ShowClusterDetailResponse
    : public ModelBase, public HttpResponse
{
public:
    ShowClusterDetailResponse();
    virtual ~ShowClusterDetailResponse();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ShowClusterDetailResponse members

    /// <summary>
    /// **参数解释**：集群当前正在执行的动作，或最近一次失败后尚未清除的失败记录，用于判断集群是否处于变更中。 **取值范围**： - ADD_DISK：正在为集群增加磁盘（仅StarRocks支持） - RESIZING_DISK：正在扩容已有磁盘的容量 - RESIZING_FLAVOR：正在变更节点规格 - GROWING：正在扩容节点 - GROWING_CLUSTER_RESOURCES：正在创建冷热分离所需的资源 - SCALE_INING：正在缩容节点 - SHRINKING：缩容后正在进行数据迁移 - VIRTUAL_CLUSTER_UPDATING：正在变更虚拟集群配置（ClickHouse、Doris） - COPIER_TASK_EXECUTING：正在执行数据迁移任务（ClickHouse副本搬运） - MODIFY_MOVE_FACTOR：正在修改ClickHouse副本迁移系数 - DORIS_MODIFY_SETTING：正在修改Doris集群参数 - BACKING_UP_SNAPSHOT：正在创建备份 - RESTORING_SNAPSHOT：正在从备份恢复数据 - CREATING_CATALOG_CONNECT：正在创建外部Catalog连接 - DELETING_CATALOG_CONNECT：正在删除外部Catalog连接 - STORAGE_OPERATING：正在执行磁盘挂载、卸载等存储操作 - REBOOTING：正在重启节点 - RESTART_INSTANCE_ACTION：正在重启单个实例 - CREATING：集群仍在创建过程中 - ADD_DISK_FAILED：增加磁盘失败 - RESIZING_DISK_FAILURE：磁盘扩容失败 - RESIZING_FLAVOR_FAILURE：规格变更失败 - GROWING_CLUSTER_RESOURCES_FAILURE：冷热分离资源创建失败 - VIRTUAL_CLUSTER_UPDATING_FAILURE：虚拟集群配置变更失败 - MODIFY_MOVE_FACTOR_FAILED：副本迁移系数修改失败 - RESTART_INSTANCE_FAILURE：实例重启失败 - SHRINKING_FAILED：缩容或数据迁移失败 - CLUSTER_CREATE_ECS_FAILED：集群创建时ECS资源创建失败 - CLUSTER_CREATE_OBS_FAILED：集群创建时OBS资源创建失败 - CLUSTER_CREATE_PORT_FAILED：集群创建时端口申请失败 - CLUSTER_CREATE_SERVER_GROUP_FAILED：集群创建时云服务器组创建失败
    /// </summary>

    std::vector<std::string>& getActions();
    bool actionsIsSet() const;
    void unsetactions();
    void setActions(const std::vector<std::string>& value);

    /// <summary>
    /// **参数解释**：最近一次规格变更或磁盘容量变更成功/失败的节点数量。 **取值范围**：数组元素格式为：成功节点数,失败节点数，例如3,1表示成功3个节点、失败1个节点。仅当actions中包含RESIZING_FLAVOR_FAILURE或RESIZING_DISK_FAILURE时，该记录才有实际展示意义。未发生过变更或重新尝试变更成功时返回空数组。
    /// </summary>

    std::vector<std::string>& getActionsCount();
    bool actionsCountIsSet() const;
    void unsetactionsCount();
    void setActionsCount(const std::vector<std::string>& value);

    /// <summary>
    /// **参数解释**：集群的标签列表。 **取值范围**：数组元素为标签键值对，见ResourceTag。无标签时返回空数组。
    /// </summary>

    std::vector<ResourceTag>& getTags();
    bool tagsIsSet() const;
    void unsettags();
    void setTags(const std::vector<ResourceTag>& value);

    /// <summary>
    /// **参数解释**：集群ID。 **取值范围**：只能由英文字母、数字及“-”组成，且长度为1-64个字符。
    /// </summary>

    std::string getClusterId() const;
    bool clusterIdIsSet() const;
    void unsetclusterId();
    void setClusterId(const std::string& value);

    /// <summary>
    /// **参数解释**：集群名称。 **取值范围**：只能由英文字母、数字及“-”组成，以英文字母开头，且长度为4-32个字符。
    /// </summary>

    std::string getClusterName() const;
    bool clusterNameIsSet() const;
    void unsetclusterName();
    void setClusterName(const std::string& value);

    /// <summary>
    /// **参数解释**：集群别名，用于控制台展示。 **取值范围**：只能由英文字母、数字及“-”组成，以英文字母开头，且长度为4-32个字符。集群未设置别名时不返回该字段。
    /// </summary>

    std::string getClusterAlias() const;
    bool clusterAliasIsSet() const;
    void unsetclusterAlias();
    void setClusterAlias(const std::string& value);

    /// <summary>
    /// **参数解释**：集群状态。 **取值范围**： - ACTIVE：运行中 - BUILD：创建中 - DELETE：已删除 - DOWN：不可用 - ERROR：异常 - PENDING_DELETE：删除中 - PENDING_UPDATE：变更中 - UNKNOWN：状态未知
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
    /// **参数解释**：集群所在可用区。 **取值范围**：不涉及
    /// </summary>

    std::string getAvailabilityZone() const;
    bool availabilityZoneIsSet() const;
    void unsetavailabilityZone();
    void setAvailabilityZone(const std::string& value);

    /// <summary>
    /// **参数解释**：集群创建时间。 **取值范围**：符合yyyy-MM-dd&#39;T&#39;HH:mm:ss格式的时间字符串。
    /// </summary>

    std::string getCreatedAt() const;
    bool createdAtIsSet() const;
    void unsetcreatedAt();
    void setCreatedAt(const std::string& value);

    /// <summary>
    /// **参数解释**：集群最近更新时间。 **取值范围**：符合yyyy-MM-dd&#39;T&#39;HH:mm:ss格式的时间字符串。
    /// </summary>

    std::string getUpdatedAt() const;
    bool updatedAtIsSet() const;
    void unsetupdatedAt();
    void setUpdatedAt(const std::string& value);

    /// <summary>
    /// **参数解释**：虚拟私有云ID。 **取值范围**：不涉及
    /// </summary>

    std::string getVpcId() const;
    bool vpcIdIsSet() const;
    void unsetvpcId();
    void setVpcId(const std::string& value);

    /// <summary>
    /// **参数解释**：子网ID。 **取值范围**：不涉及
    /// </summary>

    std::string getSubnetId() const;
    bool subnetIdIsSet() const;
    void unsetsubnetId();
    void setSubnetId(const std::string& value);

    /// <summary>
    /// **参数解释**：安全组ID。 **取值范围**：不涉及
    /// </summary>

    std::string getSecurityGroupId() const;
    bool securityGroupIdIsSet() const;
    void unsetsecurityGroupId();
    void setSecurityGroupId(const std::string& value);

    /// <summary>
    /// 
    /// </summary>

    std::string getXRequestId() const;
    bool xRequestIdIsSet() const;
    void unsetxRequestId();
    void setXRequestId(const std::string& value);


protected:
    std::vector<std::string> actions_;
    bool actionsIsSet_;
    std::vector<std::string> actionsCount_;
    bool actionsCountIsSet_;
    std::vector<ResourceTag> tags_;
    bool tagsIsSet_;
    std::string clusterId_;
    bool clusterIdIsSet_;
    std::string clusterName_;
    bool clusterNameIsSet_;
    std::string clusterAlias_;
    bool clusterAliasIsSet_;
    std::string status_;
    bool statusIsSet_;
    ClusterDatastore datastore_;
    bool datastoreIsSet_;
    std::string availabilityZone_;
    bool availabilityZoneIsSet_;
    std::string createdAt_;
    bool createdAtIsSet_;
    std::string updatedAt_;
    bool updatedAtIsSet_;
    std::string vpcId_;
    bool vpcIdIsSet_;
    std::string subnetId_;
    bool subnetIdIsSet_;
    std::string securityGroupId_;
    bool securityGroupIdIsSet_;
    std::string xRequestId_;
    bool xRequestIdIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ShowClusterDetailResponse_H_
