
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_Extend_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_Extend_H_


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
/// 
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  Extend
    : public ModelBase
{
public:
    Extend();
    virtual ~Extend();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// Extend members

    /// <summary>
    /// **参数解释**：指标扩展字段。 **取值范围**：不涉及。
    /// </summary>

    std::string getField() const;
    bool fieldIsSet() const;
    void unsetfield();
    void setField(const std::string& value);

    /// <summary>
    /// **参数解释**：指标扩展字段中文名称。 **取值范围**：不涉及。
    /// </summary>

    std::string getCn() const;
    bool cnIsSet() const;
    void unsetcn();
    void setCn(const std::string& value);

    /// <summary>
    /// **参数解释**：指标扩展字段中文描述。 **取值范围**：不涉及。
    /// </summary>

    std::string getDesCn() const;
    bool desCnIsSet() const;
    void unsetdesCn();
    void setDesCn(const std::string& value);

    /// <summary>
    /// **参数解释**：指标扩展字段英文名称。 **取值范围**：不涉及。
    /// </summary>

    std::string getEn() const;
    bool enIsSet() const;
    void unseten();
    void setEn(const std::string& value);

    /// <summary>
    /// **参数解释**：指标扩展字段英文描述。 **取值范围**：不涉及。
    /// </summary>

    std::string getDesEn() const;
    bool desEnIsSet() const;
    void unsetdesEn();
    void setDesEn(const std::string& value);

    /// <summary>
    /// **参数解释**：指标扩展字段单位。 **取值范围**：不涉及。
    /// </summary>

    std::string getUnit() const;
    bool unitIsSet() const;
    void unsetunit();
    void setUnit(const std::string& value);


protected:
    std::string field_;
    bool fieldIsSet_;
    std::string cn_;
    bool cnIsSet_;
    std::string desCn_;
    bool desCnIsSet_;
    std::string en_;
    bool enIsSet_;
    std::string desEn_;
    bool desEnIsSet_;
    std::string unit_;
    bool unitIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_Extend_H_
