
#ifndef HUAWEICLOUD_SDK_AAD_V2_MODEL_ShowAdvancedAlarmConfigRequest_H_
#define HUAWEICLOUD_SDK_AAD_V2_MODEL_ShowAdvancedAlarmConfigRequest_H_


#include <huaweicloud/aad/v2/AadExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>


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
class HUAWEICLOUD_AAD_V2_EXPORT  ShowAdvancedAlarmConfigRequest
    : public ModelBase
{
public:
    ShowAdvancedAlarmConfigRequest();
    virtual ~ShowAdvancedAlarmConfigRequest();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ShowAdvancedAlarmConfigRequest members

    /// <summary>
    /// 开始查询的偏移量，默认值：0
    /// </summary>

    int32_t getOffset() const;
    bool offsetIsSet() const;
    void unsetoffset();
    void setOffset(int32_t value);

    /// <summary>
    /// 每页显示的条目数量，默认值：100
    /// </summary>

    int32_t getLimit() const;
    bool limitIsSet() const;
    void unsetlimit();
    void setLimit(int32_t value);


protected:
    int32_t offset_;
    bool offsetIsSet_;
    int32_t limit_;
    bool limitIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
public:
    ShowAdvancedAlarmConfigRequest& dereference_from_shared_ptr(std::shared_ptr<ShowAdvancedAlarmConfigRequest> ptr) {
        return *ptr;
    }
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_AAD_V2_MODEL_ShowAdvancedAlarmConfigRequest_H_
