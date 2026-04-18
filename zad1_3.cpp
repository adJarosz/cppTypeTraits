#include <iostream>
//zad1
template <typename T> struct is_class {
    typedef char one;
    typedef struct { char c[2]; } two;

    template <typename U>
    static one test(int U::*);

    template <typename U>
    static two test(...);

    enum { yes = (sizeof(test<T>(0)) == sizeof(one)) };
};

//zad2
template <typename T> struct has_value_type {
    typedef char one;
    typedef struct { char c[2]; } two;

    template <typename U>
    static one test(typename U::value_type*);

    template <typename U>
    static two test(...);

    enum { yes = (sizeof(test<T>(0)) == sizeof(one)) };
};

//zad3
template<typename T,typename U> class Is_convertible {
typedef char one;
typedef struct {char c[2];} two;
static one test(U) ;
static two test(...);
static T makeT();

public: enum {yes = sizeof(test(makeT()) )==sizeof(one),
  same_type=false };

   };

   template<typename T> class Is_convertible<T,T> {
   public:
     enum {yes = true,
         same_type=true };
   };