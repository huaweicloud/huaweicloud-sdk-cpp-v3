
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_VolumeTypeDetail_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_VolumeTypeDetail_H_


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
/// **参数解释**：磁盘类型及其在各可用区的售卖状态。 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  VolumeTypeDetail
    : public ModelBase
{
public:
    VolumeTypeDetail();
    virtual ~VolumeTypeDetail();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// VolumeTypeDetail members

    /// <summary>
    /// **参数解释**：磁盘类型。 **取值范围**：COMMON：普通IOHIGH：高IONORMALHIGH：通用型SSDULTRAHIGH：超高IOEXTREMEHIGH：极速型SSD
    /// </summary>

    std::string getVolumeType() const;
    bool volumeTypeIsSet() const;
    void unsetvolumeType();
    void setVolumeType(const std::string& value);

    /// <summary>
    /// **参数解释**：该磁盘类型在本区域各可用区的售卖状态，每个元素是以可用区编码为键、售卖状态为值的对象。 **取值范围**：数组元素个数1-64。 - normal：可售 - sellout：当前不可售
    /// </summary>

    std::vector<std::map<std::string, std::string>>& getAzStatus();
    bool azStatusIsSet() const;
    void unsetazStatus();
    void setAzStatus(const std::vector<std::map<std::string, std::string>>& value);


protected:
    std::string volumeType_;
    bool volumeTypeIsSet_;
    std::vector<std::map<std::string, std::string>> azStatus_;
    bool azStatusIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_VolumeTypeDetail_H_
