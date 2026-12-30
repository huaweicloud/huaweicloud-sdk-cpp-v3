
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_CreateClusterInstanceBody_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_CreateClusterInstanceBody_H_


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
/// **参数解释**：创建集群时的实例配置。 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  CreateClusterInstanceBody
    : public ModelBase
{
public:
    CreateClusterInstanceBody();
    virtual ~CreateClusterInstanceBody();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// CreateClusterInstanceBody members

    /// <summary>
    /// **参数解释**：节点类型。 **约束限制**：取值随引擎不同，需与集群引擎匹配。 **取值范围**：HBase取hmaster、regionserver。Doris和StarRocks均取frontend、backend。ClickHouse取server、zookeeper。 **默认取值**：不涉及
    /// </summary>

    std::string getInstanceType() const;
    bool instanceTypeIsSet() const;
    void unsetinstanceType();
    void setInstanceType(const std::string& value);

    /// <summary>
    /// **参数解释**：节点数量。 **约束限制**：具体上下限由所选引擎与节点类型决定。创建时按引擎校验：Doris与StarRocks的FE、BE下限为3；ClickHouse的Server下限为2。各引擎的上限受账号配额限制，最大不超过100。不同引擎对副本数有奇偶要求，不满足时创建失败。 **取值范围**：1-100。 **默认取值**：不涉及
    /// </summary>

    int32_t getInstanceNum() const;
    bool instanceNumIsSet() const;
    void unsetinstanceNum();
    void setInstanceNum(int32_t value);

    /// <summary>
    /// **参数解释**：节点规格，例如8U32G、16U64G。 **约束限制**：不涉及 **取值范围**：不涉及 **默认取值**：不涉及
    /// </summary>

    std::string getFlavor() const;
    bool flavorIsSet() const;
    void unsetflavor();
    void setFlavor(const std::string& value);

    /// <summary>
    /// **参数解释**：磁盘类型。 **约束限制**：条件必选，按节点类型与规格判定。HBase的HMaster不需要设置该字段。 **取值范围**：COMMON：普通IOHIGH：高IONORMALHIGH：通用型SSDULTRAHIGH：超高IOEXTREMEHIGH：极速型SSD **默认取值**：不涉及
    /// </summary>

    std::string getVolumeType() const;
    bool volumeTypeIsSet() const;
    void unsetvolumeType();
    void setVolumeType(const std::string& value);

    /// <summary>
    /// **参数解释**：单节点磁盘大小，单位GB。 **约束限制**：HBase的HMaster不需要设置该字段。创建时按引擎与节点类型校验上下限： - Doris和StarRocks的FE节点为200-2000 - Doris和StarRocks的BE节点为400-账号配额上限 - ClickHouse的Server为500-账号配额上限 - ClickHouse的ZooKeeper不超过1000 - HBase的RegionServer不超过30000  超出范围时创建失败。 **取值范围**：1-30000，必须为100的整数倍，实际取值受上述引擎与节点类型约束。 **默认取值**：不涉及
    /// </summary>

    int32_t getVolumeSize() const;
    bool volumeSizeIsSet() const;
    void unsetvolumeSize();
    void setVolumeSize(int32_t value);

    /// <summary>
    /// **参数解释**：节点计费规格模式。 **约束限制**：可选。0 表示按规格（flavor）创建，1 表示按计算单元（CU）模式创建。 **取值范围**：0、1。 **默认取值**：0。
    /// </summary>

    std::string getFlavorType() const;
    bool flavorTypeIsSet() const;
    void unsetflavorType();
    void setFlavorType(const std::string& value);


protected:
    std::string instanceType_;
    bool instanceTypeIsSet_;
    int32_t instanceNum_;
    bool instanceNumIsSet_;
    std::string flavor_;
    bool flavorIsSet_;
    std::string volumeType_;
    bool volumeTypeIsSet_;
    int32_t volumeSize_;
    bool volumeSizeIsSet_;
    std::string flavorType_;
    bool flavorTypeIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_CreateClusterInstanceBody_H_
