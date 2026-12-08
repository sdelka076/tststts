//
// Group: stdunique_ptrscFilesystem
// Total functions: 1
//

//----- (0000000000983BF0) ----------------------------------------------------
void __fastcall std::unique_ptr<scFilesystem>::~unique_ptr(void **a1)
{
  void *v1; // x19

  v1 = *a1;
  *a1 = 0;
  if ( v1 )
  {
    scFilesystem::~scFilesystem(v1);
    ___ZdlPv(v1);
  }
}
