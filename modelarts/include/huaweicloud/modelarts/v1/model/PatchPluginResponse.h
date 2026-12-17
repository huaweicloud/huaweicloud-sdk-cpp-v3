
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_PatchPluginResponse_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_PatchPluginResponse_H_


#include <huaweicloud/modelarts/v1/ModelArtsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/modelarts/v1/model/PluginSpec.h>

namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// Response Object
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  PatchPluginResponse
    : public ModelBase, public HttpResponse
{
public:
    PatchPluginResponse();
    virtual ~PatchPluginResponse();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// PatchPluginResponse members

    /// <summary>
    /// 
    /// </summary>

    PluginSpec getSpec() const;
    bool specIsSet() const;
    void unsetspec();
    void setSpec(const PluginSpec& value);


protected:
    PluginSpec spec_;
    bool specIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_PatchPluginResponse_H_
