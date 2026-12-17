
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_BackupDatabaseObject_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_BackupDatabaseObject_H_


#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>
#include <huaweicloud/cloudtable/v3/model/BackupObject.h>
#include <vector>

namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 备份数据库对象
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  BackupDatabaseObject
    : public ModelBase
{
public:
    BackupDatabaseObject();
    virtual ~BackupDatabaseObject();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// BackupDatabaseObject members

    /// <summary>
    /// **参数解释**：数据库名称。 **约束限制**：必选，创建备份任务时用于指定要备份的库；只列出库而不指定对象时备份范围记为 DATABASE。 **取值范围**：长度 1-64 个字符，须为集群中实际存在的库名，可从查询备份详情接口返回的 database_objects 中获取。 **默认取值**：不涉及。
    /// </summary>

    std::string getDatabaseName() const;
    bool databaseNameIsSet() const;
    void unsetdatabaseName();
    void setDatabaseName(const std::string& value);

    /// <summary>
    /// **参数解释**：该库内需要备份的对象列表。 **约束限制**：可选；为空表示备份整库，任一库带对象时备份范围记为 TABLES。 **取值范围**：数组元素个数 0-100000，实际上限受集群配置约束，默认上限为 5000。 **默认取值**：不涉及，缺省备份整库。
    /// </summary>

    std::vector<BackupObject>& getObjects();
    bool objectsIsSet() const;
    void unsetobjects();
    void setObjects(const std::vector<BackupObject>& value);


protected:
    std::string databaseName_;
    bool databaseNameIsSet_;
    std::vector<BackupObject> objects_;
    bool objectsIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_BackupDatabaseObject_H_
