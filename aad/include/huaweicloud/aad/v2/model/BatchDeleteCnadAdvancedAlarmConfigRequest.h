
#ifndef HUAWEICLOUD_SDK_AAD_V2_MODEL_BatchDeleteCnadAdvancedAlarmConfigRequest_H_
#define HUAWEICLOUD_SDK_AAD_V2_MODEL_BatchDeleteCnadAdvancedAlarmConfigRequest_H_


#include <huaweicloud/aad/v2/AadExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/aad/v2/model/BatchDeleteAdvancedAlarmConfigRequestBody.h>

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
class HUAWEICLOUD_AAD_V2_EXPORT  BatchDeleteCnadAdvancedAlarmConfigRequest
    : public ModelBase
{
public:
    BatchDeleteCnadAdvancedAlarmConfigRequest();
    virtual ~BatchDeleteCnadAdvancedAlarmConfigRequest();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// BatchDeleteCnadAdvancedAlarmConfigRequest members

    /// <summary>
    /// 
    /// </summary>

    BatchDeleteAdvancedAlarmConfigRequestBody getBody() const;
    bool bodyIsSet() const;
    void unsetbody();
    void setBody(const BatchDeleteAdvancedAlarmConfigRequestBody& value);


protected:
    BatchDeleteAdvancedAlarmConfigRequestBody body_;
    bool bodyIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
public:
    BatchDeleteCnadAdvancedAlarmConfigRequest& dereference_from_shared_ptr(std::shared_ptr<BatchDeleteCnadAdvancedAlarmConfigRequest> ptr) {
        return *ptr;
    }
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_AAD_V2_MODEL_BatchDeleteCnadAdvancedAlarmConfigRequest_H_
