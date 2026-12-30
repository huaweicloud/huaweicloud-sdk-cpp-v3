
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_RestoreBackupRequestBody_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_RestoreBackupRequestBody_H_


#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/cloudtable/v3/model/BackupDatabaseMapping.h>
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
/// **参数解释**：恢复备份请求体。 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  RestoreBackupRequestBody
    : public ModelBase
{
public:
    RestoreBackupRequestBody();
    virtual ~RestoreBackupRequestBody();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// RestoreBackupRequestBody members

    /// <summary>
    /// **参数解释**：恢复的目标集群ID。 **约束限制**：不传时恢复到路径参数指定的集群。传入其他集群时，目标集群需处于ACTIVE状态、引擎与版本同备份一致，且调用方需具备该集群的操作权限。 **取值范围**：只能由英文字母、数字及“-”组成，且长度为1-64个字符。 **默认取值**：不涉及
    /// </summary>

    std::string getClusterId() const;
    bool clusterIdIsSet() const;
    void unsetclusterId();
    void setClusterId(const std::string& value);

    /// <summary>
    /// **参数解释**：库表恢复映射列表。 **约束限制**：不传时按备份内的库表全量恢复。传入时每个源库必须在备份中存在，每个源表必须在该库的备份对象中存在。 **取值范围**：数组元素个数0-2000。 **默认取值**：不涉及
    /// </summary>

    std::vector<BackupDatabaseMapping>& getDatabaseMappings();
    bool databaseMappingsIsSet() const;
    void unsetdatabaseMappings();
    void setDatabaseMappings(const std::vector<BackupDatabaseMapping>& value);


protected:
    std::string clusterId_;
    bool clusterIdIsSet_;
    std::vector<BackupDatabaseMapping> databaseMappings_;
    bool databaseMappingsIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_RestoreBackupRequestBody_H_
