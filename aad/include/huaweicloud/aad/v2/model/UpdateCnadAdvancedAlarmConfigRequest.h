
#ifndef HUAWEICLOUD_SDK_AAD_V2_MODEL_UpdateCnadAdvancedAlarmConfigRequest_H_
#define HUAWEICLOUD_SDK_AAD_V2_MODEL_UpdateCnadAdvancedAlarmConfigRequest_H_


#include <huaweicloud/aad/v2/AadExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>
#include <huaweicloud/aad/v2/model/UpdateAdvancedAlarmConfigRequestBody.h>

namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// Request Object
/// </summary>
class HUAWEICLOUD_AAD_V2_EXPORT  UpdateCnadAdvancedAlarmConfigRequest
    : public ModelBase
{
public:
    UpdateCnadAdvancedAlarmConfigRequest();
    virtual ~UpdateCnadAdvancedAlarmConfigRequest();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// UpdateCnadAdvancedAlarmConfigRequest members

    /// <summary>
    /// 告警配置id
    /// </summary>

    std::string getAlarmId() const;
    bool alarmIdIsSet() const;
    void unsetalarmId();
    void setAlarmId(const std::string& value);

    /// <summary>
    /// 
    /// </summary>

    UpdateAdvancedAlarmConfigRequestBody getBody() const;
    bool bodyIsSet() const;
    void unsetbody();
    void setBody(const UpdateAdvancedAlarmConfigRequestBody& value);


protected:
    std::string alarmId_;
    bool alarmIdIsSet_;
    UpdateAdvancedAlarmConfigRequestBody body_;
    bool bodyIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
public:
    UpdateCnadAdvancedAlarmConfigRequest& dereference_from_shared_ptr(std::shared_ptr<UpdateCnadAdvancedAlarmConfigRequest> ptr) {
        return *ptr;
    }
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_AAD_V2_MODEL_UpdateCnadAdvancedAlarmConfigRequest_H_
