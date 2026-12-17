
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_FeatureSpec_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_FeatureSpec_H_


#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>
#include <vector>

namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// feature_map 中单个键的定义。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  FeatureSpec
    : public ModelBase
{
public:
    FeatureSpec();
    virtual ~FeatureSpec();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// FeatureSpec members

    /// <summary>
    /// **参数解释**：feature_map 的键名。 **约束限制**：不涉及。 **取值范围**：长度 1-64 个字符。 **默认取值**：不涉及。
    /// </summary>

    std::string getFeatureKey() const;
    bool featureKeyIsSet() const;
    void unsetfeatureKey();
    void setFeatureKey(const std::string& value);

    /// <summary>
    /// **参数解释**：该键的必选性。 **约束限制**：不涉及。 **取值范围**：required（创建时必须传）、conditional（满足条件时必传）、optional（可选）。 **默认取值**：不涉及。
    /// </summary>

    std::string getRequired() const;
    bool requiredIsSet() const;
    void unsetrequired();
    void setRequired(const std::string& value);

    /// <summary>
    /// **参数解释**：该键的取值类型。 **约束限制**：不涉及。 **取值范围**：enum（枚举）、boolean（布尔字符串）、string（自由字符串）、integer（整数字符串）。 **默认取值**：不涉及。
    /// </summary>

    std::string getValueType() const;
    bool valueTypeIsSet() const;
    void unsetvalueType();
    void setValueType(const std::string& value);

    /// <summary>
    /// **参数解释**：value_type 为 enum 或 boolean 时的全部可选值。 **约束限制**：不涉及。 **取值范围**：数组元素个数 0-32；value_type 为 string 或 integer 时返回空数组。 **默认取值**：不涉及。
    /// </summary>

    std::vector<std::string>& getAllowedValues();
    bool allowedValuesIsSet() const;
    void unsetallowedValues();
    void setAllowedValues(const std::vector<std::string>& value);


protected:
    std::string featureKey_;
    bool featureKeyIsSet_;
    std::string required_;
    bool requiredIsSet_;
    std::string valueType_;
    bool valueTypeIsSet_;
    std::vector<std::string> allowedValues_;
    bool allowedValuesIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_FeatureSpec_H_
