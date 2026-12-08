//
// Group: stdunique_ptrscMultithreadedLoadingManager
// Total functions: 1
//

//----- (00000000009A3B04) ----------------------------------------------------
void __fastcall std::unique_ptr<scMultithreadedLoadingManager>::~unique_ptr(void **a1)
{
  void *v1; // x19

  v1 = *a1;
  *a1 = 0;
  if ( v1 )
  {
    scMultithreadedLoadingManager::~scMultithreadedLoadingManager(v1);
    ___ZdlPv(v1);
  }
}
