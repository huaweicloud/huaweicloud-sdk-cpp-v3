
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NodeFault_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NodeFault_H_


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
/// 节点故障信息
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  NodeFault
    : public ModelBase
{
public:
    NodeFault();
    virtual ~NodeFault();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// NodeFault members

    /// <summary>
    /// **参数解释**：故障码
    /// </summary>

    std::string getCode() const;
    bool codeIsSet() const;
    void unsetcode();
    void setCode(const std::string& value);

    /// <summary>
    /// **参数解释**：故障实例名称
    /// </summary>

    std::string getAnomalyName() const;
    bool anomalyNameIsSet() const;
    void unsetanomalyName();
    void setAnomalyName(const std::string& value);


protected:
    std::string code_;
    bool codeIsSet_;
    std::string anomalyName_;
    bool anomalyNameIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NodeFault_H_
