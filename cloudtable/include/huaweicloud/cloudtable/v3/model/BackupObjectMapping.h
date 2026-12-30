
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_BackupObjectMapping_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_BackupObjectMapping_H_


#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>

namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// **参数解释**：表映射 - 用于描述源表到目标表的映射关系 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  BackupObjectMapping
    : public ModelBase
{
public:
    BackupObjectMapping();
    virtual ~BackupObjectMapping();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// BackupObjectMapping members

    /// <summary>
    /// **参数解释**：对象类型。 **约束限制**：不涉及 **取值范围**：TABLE：表级映射 **默认取值**：不涉及
    /// </summary>

    std::string getObjectType() const;
    bool objectTypeIsSet() const;
    void unsetobjectType();
    void setObjectType(const std::string& value);

    /// <summary>
    /// **参数解释**：源表名，即备份中的原始名称。 **约束限制**：必须存在于来源数据库的备份对象集合中，否则返回参数错误。 **取值范围**：长度为1-1024个字符，不得包含空格字符与反引号。 **默认取值**：不涉及
    /// </summary>

    std::string getObjectName() const;
    bool objectNameIsSet() const;
    void unsetobjectName();
    void setObjectName(const std::string& value);

    /// <summary>
    /// **参数解释**：恢复后的目标表名。 **约束限制**：为空时沿用源表名。非空时在目标数据库中建同名新表。 **取值范围**：长度为1-1024个字符，不得包含空字符与反引号。 **默认取值**：不涉及
    /// </summary>

    std::string getTargetName() const;
    bool targetNameIsSet() const;
    void unsettargetName();
    void setTargetName(const std::string& value);


protected:
    std::string objectType_;
    bool objectTypeIsSet_;
    std::string objectName_;
    bool objectNameIsSet_;
    std::string targetName_;
    bool targetNameIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_BackupObjectMapping_H_
