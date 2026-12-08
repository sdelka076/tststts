//
// Group: thread_index
// Total functions: 1
//

//----- (00000000005FE598) ----------------------------------------------------
__int64 thread_index()
{
  unsigned __int8 v0; // w8
  unsigned __int8 v1; // w8
  int v2; // w20
  unsigned int v3; // w19
  pthread_t v5; // [xsp+8h] [xbp-38h] BYREF
  __int64 *v6; // [xsp+18h] [xbp-28h] BYREF
  __int64 *v7; // [xsp+28h] [xbp-18h] BYREF

  v5 = __pthread_self();
  v0 = atomic_load(&`guard variable for'thread_index(void)::mtx);
  if ( (v0 & 1) == 0 && ____cxa_guard_acquire(&`guard variable for'thread_index(void)::mtx) )
  {
    ____cxa_atexit(&__ZNSt6__ndk15mutexD1Ev, &thread_index(void)::mtx, &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'thread_index(void)::mtx);
  }
  v1 = atomic_load(&`guard variable for'thread_index(void)::ids);
  if ( (v1 & 1) == 0 && ____cxa_guard_acquire(&`guard variable for'thread_index(void)::ids) )
  {
    thread_index(void)::ids = 0u;
    xmmword_11F7A38 = 0u;
    dword_11F7A48 = 1065353216;
    ____cxa_atexit(
      std::unordered_map<std::__thread_id,int>::~unordered_map,
      &thread_index(void)::ids,
      &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'thread_index(void)::ids);
  }
  ___ZNSt6__ndk15mutex4lockEv(&thread_index(void)::mtx);
  if ( !std::__hash_table<std::__hash_value_type<std::__thread_id,int>,std::__unordered_map_hasher<std::__thread_id,std::__hash_value_type<std::__thread_id,int>,std::hash<std::__thread_id>,true>,std::__unordered_map_equal<std::__thread_id,std::__hash_value_type<std::__thread_id,int>,std::equal_to<std::__thread_id>,true>,std::allocator<std::__hash_value_type<std::__thread_id,int>>>::find<std::__thread_id>(
          &thread_index(void)::ids,
          &v5) )
  {
    v2 = thread_index(void)::id_cnt++;
    v6 = &v5;
    *(std::__hash_table<std::__hash_value_type<std::__thread_id,int>,std::__unordered_map_hasher<std::__thread_id,std::__hash_value_type<std::__thread_id,int>,std::hash<std::__thread_id>,true>,std::__unordered_map_equal<std::__thread_id,std::__hash_value_type<std::__thread_id,int>,std::equal_to<std::__thread_id>,true>,std::allocator<std::__hash_value_type<std::__thread_id,int>>>::__emplace_unique_key_args<std::__thread_id,std::piecewise_construct_t const&,std::tuple<std::__thread_id const&>,std::tuple<>>(
        &thread_index(void)::ids,
        &v5,
        &ZNSt6__ndk1L19piecewise_constructE_11486,
        &v6)
    + 6) = v2;
  }
  v7 = &v5;
  v3 = *(std::__hash_table<std::__hash_value_type<std::__thread_id,int>,std::__unordered_map_hasher<std::__thread_id,std::__hash_value_type<std::__thread_id,int>,std::hash<std::__thread_id>,true>,std::__unordered_map_equal<std::__thread_id,std::__hash_value_type<std::__thread_id,int>,std::equal_to<std::__thread_id>,true>,std::allocator<std::__hash_value_type<std::__thread_id,int>>>::__emplace_unique_key_args<std::__thread_id,std::piecewise_construct_t const&,std::tuple<std::__thread_id const&>,std::tuple<>>(
           &thread_index(void)::ids,
           &v5,
           &ZNSt6__ndk1L19piecewise_constructE_11486,
           &v7)
       + 6);
  ___ZNSt6__ndk15mutex6unlockEv(&thread_index(void)::mtx);
  return v3;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EF0C8: using guessed type char `guard variable for'thread_index(void)::ids;
// 11EF180: using guessed type char `guard variable for'thread_index(void)::mtx;
// 11F0720: using guessed type int thread_index(void)::id_cnt;
// 11F6A18: using guessed type std::mutex thread_index(void)::mtx;
// 11F7A28: using guessed type __int128 thread_index(void)::ids;
// 11F7A38: using guessed type __int128;
// 11F7A48: using guessed type int dword_11F7A48;
// 1215DC0: using guessed type void (*__ZNSt6__ndk15mutexD1Ev)(std::mutex *__hidden this);
