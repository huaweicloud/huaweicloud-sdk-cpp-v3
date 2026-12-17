
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_VolumeUpdateRequest_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_VolumeUpdateRequest_H_


#include <huaweicloud/modelarts/v1/ModelArtsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>
#include <vector>

namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 数据存储更新请求体
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  VolumeUpdateRequest
    : public ModelBase
{
public:
    VolumeUpdateRequest();
    virtual ~VolumeUpdateRequest();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// VolumeUpdateRequest members

    /// <summary>
    /// **参数解释**：挂载参数列表。 **约束限制**：相同文件系统（OBS桶/并行文件系统/SFS Turbo）的工作目录挂载和扩展存储挂载点，挂载参数必须一致 **取值范围**：不涉及。 **默认取值**：空。
    /// </summary>

    std::vector<std::string>& getMountOptions();
    bool mountOptionsIsSet() const;
    void unsetmountOptions();
    void setMountOptions(const std::vector<std::string>& value);


protected:
    std::vector<std::string> mountOptions_;
    bool mountOptionsIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_VolumeUpdateRequest_H_
