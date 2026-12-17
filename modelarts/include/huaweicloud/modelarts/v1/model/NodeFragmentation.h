
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NodeFragmentation_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NodeFragmentation_H_


#include <huaweicloud/modelarts/v1/ModelArtsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>

namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 资源池/节点池内的NPU/GPU节点碎片统计。
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  NodeFragmentation
    : public ModelBase
{
public:
    NodeFragmentation();
    virtual ~NodeFragmentation();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// NodeFragmentation members

    /// <summary>
    /// 参与统计的节点总数（含NPU/GPU卡的节点）。
    /// </summary>

    int32_t getTotalNodes() const;
    bool totalNodesIsSet() const;
    void unsettotalNodes();
    void setTotalNodes(int32_t value);

    /// <summary>
    /// 部分NPU/GPU被占用节点数。
    /// </summary>

    int32_t getPartiallyAllocatedNodes() const;
    bool partiallyAllocatedNodesIsSet() const;
    void unsetpartiallyAllocatedNodes();
    void setPartiallyAllocatedNodes(int32_t value);

    /// <summary>
    /// 完整资源节点数（全部卡未用）。
    /// </summary>

    int32_t getIdleNodes() const;
    bool idleNodesIsSet() const;
    void unsetidleNodes();
    void setIdleNodes(int32_t value);

    /// <summary>
    /// 卡被全部使用的节点。
    /// </summary>

    int32_t getFullyAllocatedNodes() const;
    bool fullyAllocatedNodesIsSet() const;
    void unsetfullyAllocatedNodes();
    void setFullyAllocatedNodes(int32_t value);

    /// <summary>
    /// 总NPU/GPU卡数。
    /// </summary>

    std::string getTotalCards() const;
    bool totalCardsIsSet() const;
    void unsettotalCards();
    void setTotalCards(const std::string& value);

    /// <summary>
    /// 已用NPU/GPU卡数。
    /// </summary>

    std::string getUsedCards() const;
    bool usedCardsIsSet() const;
    void unsetusedCards();
    void setUsedCards(const std::string& value);

    /// <summary>
    /// 碎片NPU/GPU卡数，节点上使用部分NPU/GPU卡，剩余未使用的卡计入碎片卡数，节点未被使用NPU/GPU的情况不计入碎片卡数。
    /// </summary>

    std::string getFragmentCards() const;
    bool fragmentCardsIsSet() const;
    void unsetfragmentCards();
    void setFragmentCards(const std::string& value);

    /// <summary>
    /// 完全空闲节点上的全部物理卡。
    /// </summary>

    std::string getIdleNodeCards() const;
    bool idleNodeCardsIsSet() const;
    void unsetidleNodeCards();
    void setIdleNodeCards(const std::string& value);

    /// <summary>
    /// 节点池名称。
    /// </summary>

    std::string getNodePool() const;
    bool nodePoolIsSet() const;
    void unsetnodePool();
    void setNodePool(const std::string& value);


protected:
    int32_t totalNodes_;
    bool totalNodesIsSet_;
    int32_t partiallyAllocatedNodes_;
    bool partiallyAllocatedNodesIsSet_;
    int32_t idleNodes_;
    bool idleNodesIsSet_;
    int32_t fullyAllocatedNodes_;
    bool fullyAllocatedNodesIsSet_;
    std::string totalCards_;
    bool totalCardsIsSet_;
    std::string usedCards_;
    bool usedCardsIsSet_;
    std::string fragmentCards_;
    bool fragmentCardsIsSet_;
    std::string idleNodeCards_;
    bool idleNodeCardsIsSet_;
    std::string nodePool_;
    bool nodePoolIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NodeFragmentation_H_
