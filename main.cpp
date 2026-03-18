#include <cstddef>

template<class T>
struct List
{
  T val;
  List<T> * next;
};

template<class T>
struct Vec
{
 T * data;
 size_t s, cap;
};

template<class T>
size_t count(Vec<List<T>*> v)
{
  size_t count = 0;
  size_t id = 0;
  while(id < v.cap)
  {
    auto list = v.data[id];
    while(list)
    {
      count++;
      list = list->next;
    }
    id++;
  }
  return count;
}

Vec< List<T> * > balanced_move(Vec<List<T> * > v, size_t k)
{
}
