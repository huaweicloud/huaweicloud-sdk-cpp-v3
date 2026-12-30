
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ClickHouseShardInfoBody_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ClickHouseShardInfoBody_H_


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
/// **参数解释**：ClickHouse 分片节点信息响应体。 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  ClickHouseShardInfoBody
    : public ModelBase
{
public:
    ClickHouseShardInfoBody();
    virtual ~ClickHouseShardInfoBody();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ClickHouseShardInfoBody members

    /// <summary>
    /// **参数解释**：分片第一个节点的IP。 **取值范围**：IPv4点分十进制地址。
    /// </summary>

    std::string getFirstNodeIp() const;
    bool firstNodeIpIsSet() const;
    void unsetfirstNodeIp();
    void setFirstNodeIp(const std::string& value);

    /// <summary>
    /// **参数解释**：分片第一个节点的节点名。 **取值范围**：不涉及
    /// </summary>

    std::string getFirstNodeName() const;
    bool firstNodeNameIsSet() const;
    void unsetfirstNodeName();
    void setFirstNodeName(const std::string& value);

    /// <summary>
    /// **参数解释**：分片第一个节点的实例ID。 **取值范围**：不涉及
    /// </summary>

    std::string getFirstNodeId() const;
    bool firstNodeIdIsSet() const;
    void unsetfirstNodeId();
    void setFirstNodeId(const std::string& value);

    /// <summary>
    /// **参数解释**：分片第二个节点的IP。 **取值范围**：IPv4点分十进制地址。
    /// </summary>

    std::string getSecondNodeIp() const;
    bool secondNodeIpIsSet() const;
    void unsetsecondNodeIp();
    void setSecondNodeIp(const std::string& value);

    /// <summary>
    /// **参数解释**：分片第二个节点的节点名。 **取值范围**：不涉及
    /// </summary>

    std::string getSecondNodeName() const;
    bool secondNodeNameIsSet() const;
    void unsetsecondNodeName();
    void setSecondNodeName(const std::string& value);

    /// <summary>
    /// **参数解释**：分片第二个节点的实例ID。 **取值范围**：不涉及
    /// </summary>

    std::string getSecondNodeId() const;
    bool secondNodeIdIsSet() const;
    void unsetsecondNodeId();
    void setSecondNodeId(const std::string& value);

    /// <summary>
    /// **参数解释**：最近一次缩容的状态。 **取值范围**：100：缩容中150：等待校验200：缩容成功300：缩容失败
    /// </summary>

    std::string getLastDecommissedStatus() const;
    bool lastDecommissedStatusIsSet() const;
    void unsetlastDecommissedStatus();
    void setLastDecommissedStatus(const std::string& value);

    /// <summary>
    /// **参数解释**：该分片节点是否参与最近一次缩容。 **取值范围**： - true：参与最近一次缩容 - false：未参与最近一次缩容
    /// </summary>

    bool isIsLastDecommissed() const;
    bool isLastDecommissedIsSet() const;
    void unsetisLastDecommissed();
    void setIsLastDecommissed(bool value);

    /// <summary>
    /// **参数解释**：该分片节点是否为缩容的目标节点。 **取值范围**： - true：缩容的目标节点 - false：非缩容的目标节点
    /// </summary>

    bool isIsTargetNode() const;
    bool isTargetNodeIsSet() const;
    void unsetisTargetNode();
    void setIsTargetNode(bool value);


protected:
    std::string firstNodeIp_;
    bool firstNodeIpIsSet_;
    std::string firstNodeName_;
    bool firstNodeNameIsSet_;
    std::string firstNodeId_;
    bool firstNodeIdIsSet_;
    std::string secondNodeIp_;
    bool secondNodeIpIsSet_;
    std::string secondNodeName_;
    bool secondNodeNameIsSet_;
    std::string secondNodeId_;
    bool secondNodeIdIsSet_;
    std::string lastDecommissedStatus_;
    bool lastDecommissedStatusIsSet_;
    bool isLastDecommissed_;
    bool isLastDecommissedIsSet_;
    bool isTargetNode_;
    bool isTargetNodeIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ClickHouseShardInfoBody_H_
