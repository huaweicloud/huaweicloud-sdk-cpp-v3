
#ifndef HUAWEICLOUD_SDK_RDS_V3_MODEL_SupabaseEipConfig_H_
#define HUAWEICLOUD_SDK_RDS_V3_MODEL_SupabaseEipConfig_H_


#include <huaweicloud/rds/v3/RdsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>

namespace HuaweiCloud {
namespace Sdk {
namespace Rds {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 创建时绑定的弹性公网IP配置。
/// </summary>
class HUAWEICLOUD_RDS_V3_EXPORT  SupabaseEipConfig
    : public ModelBase
{
public:
    SupabaseEipConfig();
    virtual ~SupabaseEipConfig();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// SupabaseEipConfig members

    /// <summary>
    /// 弹性公网IP ID（UUID）。
    /// </summary>

    std::string getPublicIpId() const;
    bool publicIpIdIsSet() const;
    void unsetpublicIpId();
    void setPublicIpId(const std::string& value);

    /// <summary>
    /// 弹性公网IP地址。
    /// </summary>

    std::string getPublicIpAddress() const;
    bool publicIpAddressIsSet() const;
    void unsetpublicIpAddress();
    void setPublicIpAddress(const std::string& value);


protected:
    std::string publicIpId_;
    bool publicIpIdIsSet_;
    std::string publicIpAddress_;
    bool publicIpAddressIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_RDS_V3_MODEL_SupabaseEipConfig_H_
