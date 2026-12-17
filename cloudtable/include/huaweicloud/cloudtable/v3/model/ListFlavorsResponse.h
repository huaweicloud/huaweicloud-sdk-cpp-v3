
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ListFlavorsResponse_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ListFlavorsResponse_H_


#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/cloudtable/v3/model/DatastoreFlavors.h>
#include <string>
#include <vector>

namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// Response Object
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  ListFlavorsResponse
    : public ModelBase, public HttpResponse
{
public:
    ListFlavorsResponse();
    virtual ~ListFlavorsResponse();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ListFlavorsResponse members

    /// <summary>
    /// **参数解释**：按引擎与版本分组的规格信息。 **约束限制**：不涉及。datastore_type 与 datastore_version 都指定时只有一个元素。 **取值范围**：数组元素个数 0-64。 **默认取值**：不涉及，无匹配数据时返回空数组。
    /// </summary>

    std::vector<DatastoreFlavors>& getDatastores();
    bool datastoresIsSet() const;
    void unsetdatastores();
    void setDatastores(const std::vector<DatastoreFlavors>& value);

    /// <summary>
    /// 
    /// </summary>

    std::string getXRequestId() const;
    bool xRequestIdIsSet() const;
    void unsetxRequestId();
    void setXRequestId(const std::string& value);


protected:
    std::vector<DatastoreFlavors> datastores_;
    bool datastoresIsSet_;
    std::string xRequestId_;
    bool xRequestIdIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ListFlavorsResponse_H_
