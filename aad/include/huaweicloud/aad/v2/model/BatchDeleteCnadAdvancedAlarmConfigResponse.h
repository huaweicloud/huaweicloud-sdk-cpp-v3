
#ifndef HUAWEICLOUD_SDK_AAD_V2_MODEL_BatchDeleteCnadAdvancedAlarmConfigResponse_H_
#define HUAWEICLOUD_SDK_AAD_V2_MODEL_BatchDeleteCnadAdvancedAlarmConfigResponse_H_


#include <huaweicloud/aad/v2/AadExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>
#include <vector>

namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// Response Object
/// </summary>
class HUAWEICLOUD_AAD_V2_EXPORT  BatchDeleteCnadAdvancedAlarmConfigResponse
    : public ModelBase, public HttpResponse
{
public:
    BatchDeleteCnadAdvancedAlarmConfigResponse();
    virtual ~BatchDeleteCnadAdvancedAlarmConfigResponse();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// BatchDeleteCnadAdvancedAlarmConfigResponse members

    /// <summary>
    /// 删除成功的告警配置id
    /// </summary>

    std::vector<std::string>& getSucceedAlarmIds();
    bool succeedAlarmIdsIsSet() const;
    void unsetsucceedAlarmIds();
    void setSucceedAlarmIds(const std::vector<std::string>& value);


protected:
    std::vector<std::string> succeedAlarmIds_;
    bool succeedAlarmIdsIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_AAD_V2_MODEL_BatchDeleteCnadAdvancedAlarmConfigResponse_H_
