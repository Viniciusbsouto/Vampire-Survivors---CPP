#include "ossario/core/build_info.hpp"

#include <climits>

namespace ossario::core {

BuildInfo buildInfo() noexcept {
    return {__cplusplus, sizeof(void*) * CHAR_BIT};
}

}
