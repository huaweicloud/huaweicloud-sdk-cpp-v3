
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_Datastore_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_Datastore_H_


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
/// **参数解释**：集群内核引擎，具体请参见Datastore对象。 **约束限制**：不涉及 **取值范围**：不涉及 **默认取值**：不涉及
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  Datastore
    : public ModelBase
{
public:
    Datastore();
    virtual ~Datastore();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// Datastore members

    /// <summary>
    /// **参数解释**：内核引擎版本号。 **约束限制**：不涉及 **取值范围**：只能由英文字母、数字、“.”、“_”和“-”组成，且长度为1-255个字符。 **默认取值**：不涉及
    /// </summary>

    std::string getVersion() const;
    bool versionIsSet() const;
    void unsetversion();
    void setVersion(const std::string& value);

    /// <summary>
    /// **参数解释**：集群数据库类型。 **约束限制**：不涉及 **取值范围**： - hbase：HBase引擎 - doris：Doris引擎 - clickhouse：ClickHouse引擎 - starrocks：StarRocks引擎  **默认取值**：不涉及
    /// </summary>

    std::string getType() const;
    bool typeIsSet() const;
    void unsettype();
    void setType(const std::string& value);


protected:
    std::string version_;
    bool versionIsSet_;
    std::string type_;
    bool typeIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_Datastore_H_
