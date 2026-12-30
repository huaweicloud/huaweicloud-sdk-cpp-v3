
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_RestartClusterRequestBody_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_RestartClusterRequestBody_H_


#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/cloudtable/v3/model/RestartClusterAction.h>

namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// **参数解释**：重启集群请求体，可为空。 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  RestartClusterRequestBody
    : public ModelBase
{
public:
    RestartClusterRequestBody();
    virtual ~RestartClusterRequestBody();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// RestartClusterRequestBody members

    /// <summary>
    /// 
    /// </summary>

    RestartClusterAction getRestart() const;
    bool restartIsSet() const;
    void unsetrestart();
    void setRestart(const RestartClusterAction& value);


protected:
    RestartClusterAction restart_;
    bool restartIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_RestartClusterRequestBody_H_
