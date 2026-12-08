//
// Group: stdunique_ptrscWorkerPool
// Total functions: 1
//

//----- (00000000009F015C) ----------------------------------------------------
void __fastcall std::unique_ptr<scWorkerPool>::~unique_ptr(scWorkerPool **a1)
{
  scWorkerPool *v1; // x19

  v1 = *a1;
  *a1 = 0;
  if ( v1 )
  {
    scWorkerPool::~scWorkerPool(v1);
    ___ZdlPv(v1);
  }
}
// 18A798: using guessed type void scWorkerPool::~scWorkerPool(scWorkerPool *__hidden this);
