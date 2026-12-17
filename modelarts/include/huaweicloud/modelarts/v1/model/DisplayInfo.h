
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_DisplayInfo_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_DisplayInfo_H_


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
/// 步长选项对外展示的名称。
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  DisplayInfo
    : public ModelBase
{
public:
    DisplayInfo();
    virtual ~DisplayInfo();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// DisplayInfo members

    /// <summary>
    /// **参数解释**：中文名称。 **取值范围**：不涉及。
    /// </summary>

    std::string getZhCN() const;
    bool zhCNIsSet() const;
    void unsetzhCN();
    void setZhCN(const std::string& value);

    /// <summary>
    /// **参数解释**：英文名称。 **取值范围**：不涉及。
    /// </summary>

    std::string getEnUS() const;
    bool enUSIsSet() const;
    void unsetenUS();
    void setEnUS(const std::string& value);


protected:
    std::string zhCN_;
    bool zhCNIsSet_;
    std::string enUS_;
    bool enUSIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_DisplayInfo_H_
