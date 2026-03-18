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

template<class T>
Vec< List<T> * > balanced_move(Vec<List<T> * > v, size_t k)
{
  size_t count = count(v);
  size_t i = 0;
  size_t i_r = 0;
  size_t capacity = count % k ? (count/k + 1) : count/k;
  List<T> ** head = nullptr;
  List<T> ** tail = nullptr;
  try
  {
    head = new List<T>*[capacity]{};
    tail = new List<T>*[capacity]{};
  }
  catch(...)
  {
    delete [] head;
    throw;
  }
}
