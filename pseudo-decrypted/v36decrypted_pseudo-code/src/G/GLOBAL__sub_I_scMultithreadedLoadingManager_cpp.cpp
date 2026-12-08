//
// Group: GLOBAL__sub_I_scMultithreadedLoadingManager_cpp
// Total functions: 1
//

//----- (00000000001845E4) ----------------------------------------------------
__int64 _GLOBAL__sub_I_scMultithreadedLoadingManager_cpp()
{
  return ____cxa_atexit(
           std::unique_ptr<scMultithreadedLoadingManager>::~unique_ptr,
           &scMultithreadedLoadingManager::s_instance,
           &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F7750: using guessed type __int64 scMultithreadedLoadingManager::s_instance;
