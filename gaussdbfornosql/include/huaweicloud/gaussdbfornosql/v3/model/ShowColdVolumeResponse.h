
#ifndef HUAWEICLOUD_SDK_GAUSSDBFORNOSQL_V3_MODEL_ShowColdVolumeResponse_H_
#define HUAWEICLOUD_SDK_GAUSSDBFORNOSQL_V3_MODEL_ShowColdVolumeResponse_H_


#include <huaweicloud/gaussdbfornosql/v3/GaussDBforNoSQLExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>

namespace HuaweiCloud {
namespace Sdk {
namespace Gaussdbfornosql {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// Response Object
/// </summary>
class HUAWEICLOUD_GAUSSDBFORNOSQL_V3_EXPORT  ShowColdVolumeResponse
    : public ModelBase, public HttpResponse
{
public:
    ShowColdVolumeResponse();
    virtual ~ShowColdVolumeResponse();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ShowColdVolumeResponse members

    /// <summary>
    /// **参数解释：** 冷数据存储总大小，单位：GB。 **取值范围：** 不涉及。
    /// </summary>

    std::string getTotalSize() const;
    bool totalSizeIsSet() const;
    void unsettotalSize();
    void setTotalSize(const std::string& value);

    /// <summary>
    /// **参数解释：** 冷数据存储已使用大小，单位：GB。 **取值范围：** 不涉及。
    /// </summary>

    std::string getUsedSize() const;
    bool usedSizeIsSet() const;
    void unsetusedSize();
    void setUsedSize(const std::string& value);


protected:
    std::string totalSize_;
    bool totalSizeIsSet_;
    std::string usedSize_;
    bool usedSizeIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_GAUSSDBFORNOSQL_V3_MODEL_ShowColdVolumeResponse_H_
