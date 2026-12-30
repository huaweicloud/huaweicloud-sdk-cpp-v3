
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
/// 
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
    /// **参数解释**：节点规格，可直接展示，例如8U32G表示8核32GB。 **取值范围**：只能由英文字母和数字组成，且长度为1-64个字符。
    /// </summary>

    std::string getFlavor() const;
    bool flavorIsSet() const;
    void unsetflavor();
    void setFlavor(const std::string& value);

    /// <summary>
    /// **参数解释**：vCPU核数，用于按规格大小排序或筛选。 **取值范围**：1-1024。
    /// </summary>

    int32_t getCpu() const;
    bool cpuIsSet() const;
    void unsetcpu();
    void setCpu(int32_t value);

    /// <summary>
    /// **参数解释**：内存大小，单位GB，与cpu共同构成flavor。 **取值范围**：1-8192。
    /// </summary>

    int32_t getMemoryGb() const;
    bool memoryGbIsSet() const;
    void unsetmemoryGb();
    void setMemoryGb(int32_t value);

    /// <summary>
    /// **参数解释**：存储类型，对应页面上的存储类型选项。 **取值范围**：evs_type：云存储。
    /// </summary>

    std::string getFlavorDiskType() const;
    bool flavorDiskTypeIsSet() const;
    void unsetflavorDiskType();
    void setFlavorDiskType(const std::string& value);

    /// <summary>
    /// **参数解释**：单节点磁盘容量的可选范围，单位GB。 **取值范围**：例如“40-32000”的区间字符串。
    /// </summary>

    std::string getVolumeSizeRange() const;
    bool volumeSizeRangeIsSet() const;
    void unsetvolumeSizeRange();
    void setVolumeSizeRange(const std::string& value);

    /// <summary>
    /// **参数解释**：该规格在本区域各可用区的售卖状态，每个元素是以可用区编码为键、售卖状态为值的对象。 **取值范围**：数组元素个数1-64。 - normal：可售 - sellout：当前不可售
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
