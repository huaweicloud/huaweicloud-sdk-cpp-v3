
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ResourceSummary_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ResourceSummary_H_


#include <huaweicloud/modelarts/v1/ModelArtsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/modelarts/v1/model/ResourceQuantity.h>
#include <huaweicloud/modelarts/v1/model/CpuResource.h>
#include <vector>
#include <huaweicloud/modelarts/v1/model/MemoryResource.h>

namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  ResourceSummary
    : public ModelBase
{
public:
    ResourceSummary();
    virtual ~ResourceSummary();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ResourceSummary members

    /// <summary>
    /// 
    /// </summary>

    CpuResource getCpu() const;
    bool cpuIsSet() const;
    void unsetcpu();
    void setCpu(const CpuResource& value);

    /// <summary>
    /// **参数解释：** GPU资源列表。 **取值范围：** 不涉及。
    /// </summary>

    std::vector<ResourceQuantity>& getGpu();
    bool gpuIsSet() const;
    void unsetgpu();
    void setGpu(const std::vector<ResourceQuantity>& value);

    /// <summary>
    /// **参数解释：** NPU资源列表。 **取值范围：** 不涉及。
    /// </summary>

    std::vector<ResourceQuantity>& getNpu();
    bool npuIsSet() const;
    void unsetnpu();
    void setNpu(const std::vector<ResourceQuantity>& value);

    /// <summary>
    /// 
    /// </summary>

    MemoryResource getMemory() const;
    bool memoryIsSet() const;
    void unsetmemory();
    void setMemory(const MemoryResource& value);


protected:
    CpuResource cpu_;
    bool cpuIsSet_;
    std::vector<ResourceQuantity> gpu_;
    bool gpuIsSet_;
    std::vector<ResourceQuantity> npu_;
    bool npuIsSet_;
    MemoryResource memory_;
    bool memoryIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ResourceSummary_H_
