
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_BackupDatabaseMapping_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_BackupDatabaseMapping_H_


#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/cloudtable/v3/model/BackupObjectMapping.h>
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
/// **参数解释**：数据库映射 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  BackupDatabaseMapping
    : public ModelBase
{
public:
    BackupDatabaseMapping();
    virtual ~BackupDatabaseMapping();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// BackupDatabaseMapping members

    /// <summary>
    /// **参数解释**：源数据库名称，恢复时按名称在备份包含的数据库中匹配。 **约束限制**：必须存在于该备份的数据库集合中，否则返回参数错误。 **取值范围**：长度1-255个字符，须与备份中的库名完全一致。 **默认取值**：不涉及
    /// </summary>

    std::string getDatabaseName() const;
    bool databaseNameIsSet() const;
    void unsetdatabaseName();
    void setDatabaseName(const std::string& value);

    /// <summary>
    /// **参数解释**：恢复后的目标数据库名称，用于恢复时改名。 **约束限制**：可选；为空时沿用源数据库名。 **取值范围**：长度为1-256个字符，以字母或下划线开头，且第二个字符为字母或数字，后续字符允许：字母、数字、下划线，以及特殊字符 - ~ ! @ # $ % ^ &amp; &lt; &gt; &#x3D; +。 **默认取值**：不涉及
    /// </summary>

    std::string getTargetDatabase() const;
    bool targetDatabaseIsSet() const;
    void unsettargetDatabase();
    void setTargetDatabase(const std::string& value);

    /// <summary>
    /// **参数解释**：该库内需要恢复的对象映射列表。 **约束限制**：为空表示恢复该库下全部对象，非空时每个对象名必须在备份中存在。 **取值范围**：数组元素个数0-5000。 **默认取值**：不涉及
    /// </summary>

    std::vector<BackupObjectMapping>& getObjects();
    bool objectsIsSet() const;
    void unsetobjects();
    void setObjects(const std::vector<BackupObjectMapping>& value);


protected:
    std::string databaseName_;
    bool databaseNameIsSet_;
    std::string targetDatabase_;
    bool targetDatabaseIsSet_;
    std::vector<BackupObjectMapping> objects_;
    bool objectsIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_BackupDatabaseMapping_H_
