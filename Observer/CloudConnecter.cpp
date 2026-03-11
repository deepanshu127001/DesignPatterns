//Concrete Observer 
#include "interface/IDeviceClaimsObserver.hpp"
class CloudConnector : public IDeviceClaimsObserver{
    public:
    void onClaimsUpdated(const std::string &tokenId, const std::string& deviceId){
        std::cout<<"CC claims Updated";
    }
};