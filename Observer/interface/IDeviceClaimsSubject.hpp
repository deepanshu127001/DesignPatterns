#include "IDeviceClaimsObserver.hpp"
class IDeviceClaimsSubject{
    public:
    virtual ~IDeviceClaimsSubject() = default;
    virtual void attach(IDeviceClaimsObserver *obs) = 0;
    virtual void detach(IDeviceClaimsObserver *obs) = 0;
};