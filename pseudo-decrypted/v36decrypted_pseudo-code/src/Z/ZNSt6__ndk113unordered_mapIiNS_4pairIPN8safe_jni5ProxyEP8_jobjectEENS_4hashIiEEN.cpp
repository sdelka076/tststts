//
// Group: ZNSt6__ndk113unordered_mapIiNS_4pairIPN8safe_jni5ProxyEP8_jobjectEENS_4hashIiEEN
// Total functions: 1
//

//----- (0000000000A7A9D4) ----------------------------------------------------
void __fastcall __ZNSt6__ndk113unordered_mapIiNS_4pairIPN8safe_jni5ProxyEP8_jobjectEENS_4hashIiEENS_8equal_toIiEENS_9allocatorINS1_IKiS7_EEEEED2Ev(
        std::unordered_map<int,std::pair<safe_jni::Proxy *,_jobject *>> *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<int,std::pair<safe_jni::Proxy *,_jobject *> >,void *> *>::__next_pointer next; // x0
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<int,std::pair<safe_jni::Proxy *,_jobject *> >,void *> *> *v3; // x20
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<int,std::pair<safe_jni::Proxy *,_jobject *> >,void *> *> **value; // x0

  next = this->__table_.__p1_.__value_.__next_;
  if ( next )
  {
    do
    {
      v3 = next->__next_;
      ___ZdlPv(next);
      next = v3;
    }
    while ( v3 );
  }
  value = this->__table_.__bucket_list_.__ptr_.__value_;
  this->__table_.__bucket_list_.__ptr_.__value_ = 0;
  if ( value )
    ___ZdlPv(value);
}
