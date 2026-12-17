
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_FlavorDetail_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_FlavorDetail_H_


#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>
#include <map>
#include <vector>

namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 规格详情，字段与创建集群请求中的节点配置对应。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  FlavorDetail
    : public ModelBase
{
public:
    FlavorDetail();
    virtual ~FlavorDetail();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// FlavorDetail members

    /// <summary>
    /// **参数解释**：节点规格，与创建集群请求中 cluster_instance_info.flavor 取值一致，可直接展示，例如 8U32G 表示 8 核 32 GB。 **约束限制**：不涉及。 **取值范围**：长度 1-64 个字符，只允许字母与数字。 **默认取值**：不涉及。
    /// </summary>

    std::string getFlavor() const;
    bool flavorIsSet() const;
    void unsetflavor();
    void setFlavor(const std::string& value);

    /// <summary>
    /// **参数解释**：vCPU 核数，用于按规格大小排序或筛选。 **约束限制**：不涉及。 **取值范围**：1-1024。 **默认取值**：不涉及。
    /// </summary>

    int32_t getCpu() const;
    bool cpuIsSet() const;
    void unsetcpu();
    void setCpu(int32_t value);

    /// <summary>
    /// **参数解释**：内存大小，单位 GB，与 cpu 共同构成 flavor。 **约束限制**：不涉及。 **取值范围**：1-8192。 **默认取值**：不涉及。
    /// </summary>

    int32_t getMemoryGb() const;
    bool memoryGbIsSet() const;
    void unsetmemoryGb();
    void setMemoryGb(int32_t value);

    /// <summary>
    /// **参数解释**：存储类型，对应页面上的存储类型选项，与创建集群请求中 feature_map.flavor_disk_type 取值一致。 **约束限制**：不涉及。 **取值范围**：evs_type（云存储）。 **默认取值**：不涉及。
    /// </summary>

    std::string getFlavorDiskType() const;
    bool flavorDiskTypeIsSet() const;
    void unsetflavorDiskType();
    void setFlavorDiskType(const std::string& value);

    /// <summary>
    /// **参数解释**：单节点磁盘容量的可选范围，单位 GB，与创建集群请求中 cluster_instance_info.volume_size 对应。 **约束限制**：不涉及。规格在该区间内自由取值。 **取值范围**：形如 40-32000 的区间字符串。 **默认取值**：不涉及。
    /// </summary>

    std::string getVolumeSizeRange() const;
    bool volumeSizeRangeIsSet() const;
    void unsetvolumeSizeRange();
    void setVolumeSizeRange(const std::string& value);

    /// <summary>
    /// **参数解释**：该规格在本区域各可用区的售卖状态，每个元素是以可用区编码为键、售卖状态为值的对象。 **约束限制**：不涉及。数组覆盖本区域全部可用区，未返回该规格的可用区状态为 sellout。 **取值范围**：数组元素个数 1-64；值取 normal（可售）、sellout（当前不可售）。 **默认取值**：不涉及。
    /// </summary>

    std::vector<std::map<std::string, std::string>>& getAzStatus();
    bool azStatusIsSet() const;
    void unsetazStatus();
    void setAzStatus(const std::vector<std::map<std::string, std::string>>& value);


protected:
    std::string flavor_;
    bool flavorIsSet_;
    int32_t cpu_;
    bool cpuIsSet_;
    int32_t memoryGb_;
    bool memoryGbIsSet_;
    std::string flavorDiskType_;
    bool flavorDiskTypeIsSet_;
    std::string volumeSizeRange_;
    bool volumeSizeRangeIsSet_;
    std::vector<std::map<std::string, std::string>> azStatus_;
    bool azStatusIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_FlavorDetail_H_
