
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NodeStatus_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NodeStatus_H_


#include <huaweicloud/modelarts/v1/ModelArtsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/modelarts/v1/model/OSVO.h>
#include <huaweicloud/modelarts/v1/model/NodePluginCondition.h>
#include <huaweicloud/modelarts/v1/model/VolumeVO.h>
#include <string>
#include <huaweicloud/modelarts/v1/model/NodeFault.h>
#include <huaweicloud/modelarts/v1/model/NodeDriverStatus.h>
#include <huaweicloud/modelarts/v1/model/Taint.h>
#include <vector>
#include <huaweicloud/modelarts/v1/model/NodeResource.h>

namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 节点状态数据模型。
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  NodeStatus
    : public ModelBase
{
public:
    NodeStatus();
    virtual ~NodeStatus();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// NodeStatus members

    /// <summary>
    /// **参数解释**：节点当前状态。 **取值范围**：可选值如下： - Available：节点可用。 - Creating：节点创建中。 - Deleting：节点删除中。 - Abnormal：节点异常。 - Checking: 节点自检中。
    /// </summary>

    std::string getPhase() const;
    bool phaseIsSet() const;
    void unsetphase();
    void setPhase(const std::string& value);

    /// <summary>
    /// **参数解释**：节点所在的az。 **取值范围**：不涉及。
    /// </summary>

    std::string getAz() const;
    bool azIsSet() const;
    void unsetaz();
    void setAz(const std::string& value);

    /// <summary>
    /// **参数解释**：节点的IP地址。 **取值范围**：不涉及。
    /// </summary>

    std::string getPrivateIp() const;
    bool privateIpIsSet() const;
    void unsetprivateIp();
    void setPrivateIp(const std::string& value);

    /// <summary>
    /// **参数解释**：节点的IPV6地址。 **取值范围**：不涉及。
    /// </summary>

    std::string getPrivateIpV6() const;
    bool privateIpV6IsSet() const;
    void unsetprivateIpV6();
    void setPrivateIpV6(const std::string& value);

    /// <summary>
    /// 
    /// </summary>

    NodeResource getResources() const;
    bool resourcesIsSet() const;
    void unsetresources();
    void setResources(const NodeResource& value);

    /// <summary>
    /// 
    /// </summary>

    NodeResource getAvailableResources() const;
    bool availableResourcesIsSet() const;
    void unsetavailableResources();
    void setAvailableResources(const NodeResource& value);

    /// <summary>
    /// 
    /// </summary>

    NodeResource getRemainingResources() const;
    bool remainingResourcesIsSet() const;
    void unsetremainingResources();
    void setRemainingResources(const NodeResource& value);

    /// <summary>
    /// 节点异常原因。
    /// </summary>

    std::string getAbnormalReason() const;
    bool abnormalReasonIsSet() const;
    void unsetabnormalReason();
    void setAbnormalReason(const std::string& value);

    /// <summary>
    /// 节点上运行中的工作负载数量。
    /// </summary>

    int32_t getWorkloadCount() const;
    bool workloadCountIsSet() const;
    void unsetworkloadCount();
    void setWorkloadCount(int32_t value);

    /// <summary>
    /// 同一批次超节点内节点上运行中的工作负载数量总和。
    /// </summary>

    int32_t getWorkloadCountByBatch() const;
    bool workloadCountByBatchIsSet() const;
    void unsetworkloadCountByBatch();
    void setWorkloadCountByBatch(int32_t value);

    /// <summary>
    /// 同一批次超节点内同一Slice内节点上运行中的工作负载数量总和。
    /// </summary>

    int32_t getWorkloadCountBySpod() const;
    bool workloadCountBySpodIsSet() const;
    void unsetworkloadCountBySpod();
    void setWorkloadCountBySpod(int32_t value);

    /// <summary>
    /// 碎片NPU/GPU卡数，节点上使用部分NPU/GPU卡，剩余未使用的卡计入碎片卡数，节点未被使用NPU/GPU的情况不计入碎片卡数。
    /// </summary>

    std::string getFragmentCards() const;
    bool fragmentCardsIsSet() const;
    void unsetfragmentCards();
    void setFragmentCards(const std::string& value);

    /// <summary>
    /// 同一批次超节点内节点碎片总和。
    /// </summary>

    std::string getFragmentCardsByBatch() const;
    bool fragmentCardsByBatchIsSet() const;
    void unsetfragmentCardsByBatch();
    void setFragmentCardsByBatch(const std::string& value);

    /// <summary>
    /// 同一批次超节点内同一Slice内节点碎片总和。
    /// </summary>

    std::string getFragmentCardsBySpod() const;
    bool fragmentCardsBySpodIsSet() const;
    void unsetfragmentCardsBySpod();
    void setFragmentCardsBySpod(const std::string& value);

    /// <summary>
    /// **参数解释**：节点上的插件状态信息。
    /// </summary>

    std::vector<NodePluginCondition>& getPlugins();
    bool pluginsIsSet() const;
    void unsetplugins();
    void setPlugins(const std::vector<NodePluginCondition>& value);

    /// <summary>
    /// 
    /// </summary>

    NodeDriverStatus getDriver() const;
    bool driverIsSet() const;
    void unsetdriver();
    void setDriver(const NodeDriverStatus& value);

    /// <summary>
    /// 
    /// </summary>

    OSVO getOs() const;
    bool osIsSet() const;
    void unsetos();
    void setOs(const OSVO& value);

    /// <summary>
    /// **参数解释**：节点上存在的污点。
    /// </summary>

    std::vector<Taint>& getTaints();
    bool taintsIsSet() const;
    void unsettaints();
    void setTaints(const std::vector<Taint>& value);

    /// <summary>
    /// 
    /// </summary>

    VolumeVO getRootVolume() const;
    bool rootVolumeIsSet() const;
    void unsetrootVolume();
    void setRootVolume(const VolumeVO& value);

    /// <summary>
    /// **参数解释**：节点上挂载的数据盘。
    /// </summary>

    std::vector<VolumeVO>& getDataVolumes();
    bool dataVolumesIsSet() const;
    void unsetdataVolumes();
    void setDataVolumes(const std::vector<VolumeVO>& value);

    /// <summary>
    /// **参数解释**：节点被调度开关，用于控制是否接受新作业调度。 **取值范围**：可选值如下： - False：默认值，节点可正常调度。 - True：节点不可调度。
    /// </summary>

    bool isUnschedulable() const;
    bool unschedulableIsSet() const;
    void unsetunschedulable();
    void setUnschedulable(bool value);

    /// <summary>
    /// **参数解释**：节点故障信息
    /// </summary>

    std::vector<NodeFault>& getFaults();
    bool faultsIsSet() const;
    void unsetfaults();
    void setFaults(const std::vector<NodeFault>& value);


protected:
    std::string phase_;
    bool phaseIsSet_;
    std::string az_;
    bool azIsSet_;
    std::string privateIp_;
    bool privateIpIsSet_;
    std::string privateIpV6_;
    bool privateIpV6IsSet_;
    NodeResource resources_;
    bool resourcesIsSet_;
    NodeResource availableResources_;
    bool availableResourcesIsSet_;
    NodeResource remainingResources_;
    bool remainingResourcesIsSet_;
    std::string abnormalReason_;
    bool abnormalReasonIsSet_;
    int32_t workloadCount_;
    bool workloadCountIsSet_;
    int32_t workloadCountByBatch_;
    bool workloadCountByBatchIsSet_;
    int32_t workloadCountBySpod_;
    bool workloadCountBySpodIsSet_;
    std::string fragmentCards_;
    bool fragmentCardsIsSet_;
    std::string fragmentCardsByBatch_;
    bool fragmentCardsByBatchIsSet_;
    std::string fragmentCardsBySpod_;
    bool fragmentCardsBySpodIsSet_;
    std::vector<NodePluginCondition> plugins_;
    bool pluginsIsSet_;
    NodeDriverStatus driver_;
    bool driverIsSet_;
    OSVO os_;
    bool osIsSet_;
    std::vector<Taint> taints_;
    bool taintsIsSet_;
    VolumeVO rootVolume_;
    bool rootVolumeIsSet_;
    std::vector<VolumeVO> dataVolumes_;
    bool dataVolumesIsSet_;
    bool unschedulable_;
    bool unschedulableIsSet_;
    std::vector<NodeFault> faults_;
    bool faultsIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NodeStatus_H_
