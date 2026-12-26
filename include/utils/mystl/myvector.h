#ifndef MYVECTOR_H
#define MYVECTOR_H

#include <utils/mystl/common.h>

namespace my {
    template <typename T>
    using vector = std::vector<T, mystl::ArenaAllocator<T>>;
}

#endif // MYVECTOR_H
