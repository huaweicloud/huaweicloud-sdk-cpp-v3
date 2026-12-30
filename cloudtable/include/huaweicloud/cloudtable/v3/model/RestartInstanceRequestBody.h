
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_RestartInstanceRequestBody_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_RestartInstanceRequestBody_H_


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
/// **参数解释**：节点重启接口请求 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  RestartInstanceRequestBody
    : public ModelBase
{
public:
    RestartInstanceRequestBody();
    virtual ~RestartInstanceRequestBody();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// RestartInstanceRequestBody members

    /// <summary>
    /// **参数解释**：要重启的实例名称，取自[查询集群实例列表](x-wc://file&#x3D;zh-cn_topic_0000002809760208.html)接口返回的instance_name。 **约束限制**：取值需与集群内实例名称后缀一致，匹配不到或集群存在其他操作时拒绝。 **取值范围**：只能由英文字母、数字及“-”组成，且长度为1-64个字符，例如regionserver-2-1。 **默认取值**：不涉及
    /// </summary>

    std::string getInstanceName() const;
    bool instanceNameIsSet() const;
    void unsetinstanceName();
    void setInstanceName(const std::string& value);


protected:
    std::string instanceName_;
    bool instanceNameIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_RestartInstanceRequestBody_H_
