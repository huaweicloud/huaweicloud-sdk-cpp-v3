
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ClusterInstanceDetail_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ClusterInstanceDetail_H_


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
/// **参数解释**：单个实例（分片）的节点信息。 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  ClusterInstanceDetail
    : public ModelBase
{
public:
    ClusterInstanceDetail();
    virtual ~ClusterInstanceDetail();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ClusterInstanceDetail members

    /// <summary>
    /// **参数解释**：实例名称。 **取值范围**：长度为1-64个字符。
    /// </summary>

    std::string getInstanceName() const;
    bool instanceNameIsSet() const;
    void unsetinstanceName();
    void setInstanceName(const std::string& value);

    /// <summary>
    /// **参数解释**：实例业务IP。 **取值范围**：IPv4点分十进制地址。
    /// </summary>

    std::string getInstanceIp() const;
    bool instanceIpIsSet() const;
    void unsetinstanceIp();
    void setInstanceIp(const std::string& value);

    /// <summary>
    /// **参数解释**：实例ID。 **取值范围**：长度为1-64个字符。
    /// </summary>

    std::string getInstanceId() const;
    bool instanceIdIsSet() const;
    void unsetinstanceId();
    void setInstanceId(const std::string& value);

    /// <summary>
    /// **参数解释**：节点类型。 **取值范围**： - hmaster：HBase主节点 - regionserver：HBase数据节点 - zookeeper：ZooKeeper协调节点（HBase与ClickHouse共用） - backend：Doris、StarRocks的BE节点 - frontend：Doris、StarRocks的FE节点 - server：ClickHouse服务节点
    /// </summary>

    std::string getInstanceType() const;
    bool instanceTypeIsSet() const;
    void unsetinstanceType();
    void setInstanceType(const std::string& value);

    /// <summary>
    /// **参数解释**：是否为主节点。 **取值范围**： - true：主节点 - false：非主节点
    /// </summary>

    bool isIsMasterNode() const;
    bool isMasterNodeIsSet() const;
    void unsetisMasterNode();
    void setIsMasterNode(bool value);

    /// <summary>
    /// **参数解释**：是否参与最近一次缩容。 **取值范围**： - true：参与最近一次缩容 - false：未参与最近一次缩容
    /// </summary>

    bool isIsLastDecommissed() const;
    bool isLastDecommissedIsSet() const;
    void unsetisLastDecommissed();
    void setIsLastDecommissed(bool value);

    /// <summary>
    /// **参数解释**：最近一次缩容的状态。 **取值范围**：100：缩容中150：等待校验200：缩容成功300：缩容失败
    /// </summary>

    std::string getLastDecommissedStatus() const;
    bool lastDecommissedStatusIsSet() const;
    void unsetlastDecommissedStatus();
    void setLastDecommissedStatus(const std::string& value);


protected:
    std::string instanceName_;
    bool instanceNameIsSet_;
    std::string instanceIp_;
    bool instanceIpIsSet_;
    std::string instanceId_;
    bool instanceIdIsSet_;
    std::string instanceType_;
    bool instanceTypeIsSet_;
    bool isMasterNode_;
    bool isMasterNodeIsSet_;
    bool isLastDecommissed_;
    bool isLastDecommissedIsSet_;
    std::string lastDecommissedStatus_;
    bool lastDecommissedStatusIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ClusterInstanceDetail_H_
