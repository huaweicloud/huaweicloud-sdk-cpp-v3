
#ifndef HUAWEICLOUD_SDK_AAD_V2_MODEL_ShowAdvancedAlarmConfigResponse_H_
#define HUAWEICLOUD_SDK_AAD_V2_MODEL_ShowAdvancedAlarmConfigResponse_H_


#include <huaweicloud/aad/v2/AadExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <vector>
#include <huaweicloud/aad/v2/model/AlarmConfigItem.h>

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
class HUAWEICLOUD_AAD_V2_EXPORT  ShowAdvancedAlarmConfigResponse
    : public ModelBase, public HttpResponse
{
public:
    ShowAdvancedAlarmConfigResponse();
    virtual ~ShowAdvancedAlarmConfigResponse();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ShowAdvancedAlarmConfigResponse members

    /// <summary>
    /// 总数
    /// </summary>

    int32_t getTotal() const;
    bool totalIsSet() const;
    void unsettotal();
    void setTotal(int32_t value);

    /// <summary>
    /// item
    /// </summary>

    std::vector<AlarmConfigItem>& getItems();
    bool itemsIsSet() const;
    void unsetitems();
    void setItems(const std::vector<AlarmConfigItem>& value);


protected:
    int32_t total_;
    bool totalIsSet_;
    std::vector<AlarmConfigItem> items_;
    bool itemsIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_AAD_V2_MODEL_ShowAdvancedAlarmConfigResponse_H_
