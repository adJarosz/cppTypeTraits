#include <iostream>

template<typename T> struct Strip {
    typedef T base_t;
};

template<typename T> struct Strip<const T> {
    typedef typename Strip<T>::base_t base_t;
};

template<typename T> struct Strip<T&> {
    typedef typename Strip<T>::base_t base_t;
};


