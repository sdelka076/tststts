//
// Group: DatabindField
// Total functions: 1
//

//----- (0000000000A27878) ----------------------------------------------------
void __fastcall DatabindField::~DatabindField(__int64 a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9
  std::__shared_weak_count *v8; // x20
  unsigned __int64 *v9; // x8
  unsigned __int64 v10; // x9
  std::__shared_weak_count *v11; // x19
  unsigned __int64 *v12; // x8
  unsigned __int64 v13; // x9

  v1 = *(a1 + 128);
  if ( !v1 )
    goto LABEL_5;
  v3 = (v1 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v1 + 16LL))(v1);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    v5 = *(a1 + 112);
    if ( !v5 )
      goto LABEL_12;
  }
  else
  {
LABEL_5:
    v5 = *(a1 + 112);
    if ( !v5 )
      goto LABEL_12;
  }
  v6 = (v5 + 8);
  do
    v7 = __ldaxr(v6);
  while ( __stlxr(v7 - 1, v6) );
  if ( v7 )
  {
LABEL_12:
    v8 = *(a1 + 96);
    if ( !v8 )
      goto LABEL_16;
    goto LABEL_13;
  }
  (*(*v5 + 16LL))(v5);
  ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  v8 = *(a1 + 96);
  if ( !v8 )
    goto LABEL_16;
LABEL_13:
  v9 = (v8 + 8);
  do
    v10 = __ldaxr(v9);
  while ( __stlxr(v10 - 1, v9) );
  if ( v10 )
  {
LABEL_16:
    if ( (*(a1 + 56) & 1) == 0 )
      goto LABEL_18;
    goto LABEL_17;
  }
  (*(*v8 + 16LL))(v8);
  ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
  if ( (*(a1 + 56) & 1) != 0 )
LABEL_17:
    ___ZdlPv(*(a1 + 72));
LABEL_18:
  v11 = *(a1 + 48);
  if ( v11 )
  {
    v12 = (v11 + 8);
    do
      v13 = __ldaxr(v12);
    while ( __stlxr(v13 - 1, v12) );
    if ( !v13 )
    {
      (*(*v11 + 16LL))(v11);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v11);
    }
  }
}
