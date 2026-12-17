
#ifndef HUAWEICLOUD_SDK_AAD_V2_MODEL_CreateAdvancedAlarmConfigRequest_H_
#define HUAWEICLOUD_SDK_AAD_V2_MODEL_CreateAdvancedAlarmConfigRequest_H_


#include <huaweicloud/aad/v2/AadExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/aad/v2/model/CreateAdvancedAlarmConfigRequestBody.h>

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
class HUAWEICLOUD_AAD_V2_EXPORT  CreateAdvancedAlarmConfigRequest
    : public ModelBase
{
public:
    CreateAdvancedAlarmConfigRequest();
    virtual ~CreateAdvancedAlarmConfigRequest();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// CreateAdvancedAlarmConfigRequest members

    /// <summary>
    /// 
    /// </summary>

    CreateAdvancedAlarmConfigRequestBody getBody() const;
    bool bodyIsSet() const;
    void unsetbody();
    void setBody(const CreateAdvancedAlarmConfigRequestBody& value);


protected:
    CreateAdvancedAlarmConfigRequestBody body_;
    bool bodyIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
public:
    CreateAdvancedAlarmConfigRequest& dereference_from_shared_ptr(std::shared_ptr<CreateAdvancedAlarmConfigRequest> ptr) {
        return *ptr;
    }
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_AAD_V2_MODEL_CreateAdvancedAlarmConfigRequest_H_
