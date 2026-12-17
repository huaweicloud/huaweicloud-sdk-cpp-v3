
#ifndef HUAWEICLOUD_SDK_AAD_V2_MODEL_BatchDeleteAdvancedAlarmConfigRequestBody_H_
#define HUAWEICLOUD_SDK_AAD_V2_MODEL_BatchDeleteAdvancedAlarmConfigRequestBody_H_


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
/// 待删告警通知配置id
/// </summary>
class HUAWEICLOUD_AAD_V2_EXPORT  BatchDeleteAdvancedAlarmConfigRequestBody
    : public ModelBase
{
public:
    BatchDeleteAdvancedAlarmConfigRequestBody();
    virtual ~BatchDeleteAdvancedAlarmConfigRequestBody();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// BatchDeleteAdvancedAlarmConfigRequestBody members

    /// <summary>
    /// 待删告警通知配置id
    /// </summary>

    std::vector<std::string>& getAlarmIds();
    bool alarmIdsIsSet() const;
    void unsetalarmIds();
    void setAlarmIds(const std::vector<std::string>& value);


protected:
    std::vector<std::string> alarmIds_;
    bool alarmIdsIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_AAD_V2_MODEL_BatchDeleteAdvancedAlarmConfigRequestBody_H_
