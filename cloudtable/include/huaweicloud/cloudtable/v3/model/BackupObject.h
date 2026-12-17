
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_BackupObject_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_BackupObject_H_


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
/// 备份对象。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  BackupObject
    : public ModelBase
{
public:
    BackupObject();
    virtual ~BackupObject();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// BackupObject members

    /// <summary>
    /// **参数解释**：备份对象类型。 **约束限制**：必选。当前只支持表级备份对象，固定取 TABLE。 **取值范围**：TABLE。 **默认取值**：不涉及。
    /// </summary>

    std::string getObjectType() const;
    bool objectTypeIsSet() const;
    void unsetobjectType();
    void setObjectType(const std::string& value);

    /// <summary>
    /// **参数解释**：备份对象名称，即表名。 **约束限制**：必选，须为集群中实际存在的表名。 **取值范围**：长度 1-128 个字符。 **默认取值**：不涉及。
    /// </summary>

    std::string getObjectName() const;
    bool objectNameIsSet() const;
    void unsetobjectName();
    void setObjectName(const std::string& value);


protected:
    std::string objectType_;
    bool objectTypeIsSet_;
    std::string objectName_;
    bool objectNameIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_BackupObject_H_
