
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_WorkloadResourceRequirement_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_WorkloadResourceRequirement_H_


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
/// 作业按照资源规格分组的资源请求量。
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  WorkloadResourceRequirement
    : public ModelBase
{
public:
    WorkloadResourceRequirement();
    virtual ~WorkloadResourceRequirement();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// WorkloadResourceRequirement members

    /// <summary>
    /// CPU使用量。
    /// </summary>

    std::string getCpu() const;
    bool cpuIsSet() const;
    void unsetcpu();
    void setCpu(const std::string& value);

    /// <summary>
    /// 内存使用量。
    /// </summary>

    std::string getMemory() const;
    bool memoryIsSet() const;
    void unsetmemory();
    void setMemory(const std::string& value);

    /// <summary>
    /// GPU/NPU资源使用的芯片数。
    /// </summary>

    std::string getChip() const;
    bool chipIsSet() const;
    void unsetchip();
    void setChip(const std::string& value);

    /// <summary>
    /// GPU/NPU资源转换为卡资源使用量（NPU存在1卡2芯情况）。
    /// </summary>

    std::string getCard() const;
    bool cardIsSet() const;
    void unsetcard();
    void setCard(const std::string& value);

    /// <summary>
    /// 资源规格的变体名称。
    /// </summary>

    std::string getVariant() const;
    bool variantIsSet() const;
    void unsetvariant();
    void setVariant(const std::string& value);


protected:
    std::string cpu_;
    bool cpuIsSet_;
    std::string memory_;
    bool memoryIsSet_;
    std::string chip_;
    bool chipIsSet_;
    std::string card_;
    bool cardIsSet_;
    std::string variant_;
    bool variantIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_WorkloadResourceRequirement_H_
