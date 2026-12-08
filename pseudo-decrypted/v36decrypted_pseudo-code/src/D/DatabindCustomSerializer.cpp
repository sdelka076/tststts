//
// Group: DatabindCustomSerializer
// Total functions: 2
//

//----- (00000000009A2AA0) ----------------------------------------------------
__int64 *__usercall Databind::CustomSerializer::getSerializer<wendelstein::EmitterBurstListSerializer>@<X0>(
        __int64 *result@<X0>,
        __int64 a2@<X8>)
{
  __int64 *v2; // x23
  __int64 *v3; // x20
  __int64 *v5; // x22
  __int64 v6; // x9
  unsigned __int64 v7; // x10
  bool v8; // cf
  _BOOL4 v9; // w10
  std::__shared_weak_count *v10; // x21
  unsigned __int64 *v11; // x8
  __int64 *v12; // x25
  __int64 **v13; // x26
  unsigned __int64 v14; // x9
  unsigned __int64 v15; // x9
  __int64 *v16; // x0
  __int64 *v17; // x1
  __int64 v18; // x8
  unsigned __int64 *v19; // x8
  unsigned __int64 v20; // x9

  v2 = qword_11F8168;
  v3 = result;
  if ( !qword_11F8168 )
    goto LABEL_9;
  v5 = &qword_11F8168;
  v6 = qword_11F8168;
  do
  {
    v7 = *(v6 + 32);
    v8 = v7 >= result;
    v9 = v7 < result;
    if ( v8 )
      v5 = v6;
    v6 = *(v6 + 8LL * v9);
  }
  while ( v6 );
  if ( v5 == &qword_11F8168 || v5[4] > result )
  {
LABEL_9:
    result = ___Znwm(0x20u);
    v10 = result;
    result[2] = 0;
    result[1] = 0;
    v11 = (result + 1);
    *result = off_D78EB0;
    result[3] = off_D32828;
    v12 = result + 3;
    if ( v2 )
    {
      v13 = &qword_11F8168;
      while ( 1 )
      {
        while ( 1 )
        {
          v14 = v2[4];
          if ( v14 > v3 )
            break;
          if ( v14 >= v3 )
            goto LABEL_18;
          v13 = (v2 + 1);
          if ( !v2[1] )
            goto LABEL_18;
          v2 = v2[1];
        }
        if ( !*v2 )
          break;
        v13 = v2;
        v2 = *v2;
      }
      v13 = v2;
      goto LABEL_23;
    }
    v2 = &qword_11F8168;
    v13 = &qword_11F8168;
LABEL_18:
    v5 = *v13;
    if ( !*v13 )
    {
LABEL_23:
      v16 = ___Znwm(0x40u);
      v16[4] = v3;
      v16[5] = v3;
      v16[6] = v12;
      v16[7] = v10;
      *v16 = 0;
      v16[1] = 0;
      v16[2] = v2;
      *v13 = v16;
      v5 = v16;
      if ( *Databind::CustomSerializer::s_cache )
      {
        Databind::CustomSerializer::s_cache = *Databind::CustomSerializer::s_cache;
        v17 = *v13;
      }
      else
      {
        v17 = v16;
      }
      result = std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(qword_11F8168, v17);
      ++qword_11F8170;
      goto LABEL_27;
    }
    do
      v15 = __ldaxr(v11);
    while ( __stlxr(v15 - 1, v11) );
    if ( !v15 )
    {
      (*(*result + 16))(result);
      result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
    }
  }
LABEL_27:
  *a2 = *(v5 + 5);
  v18 = v5[7];
  *(a2 + 16) = v18;
  if ( v18 )
  {
    v19 = (v18 + 8);
    do
      v20 = __ldxr(v19);
    while ( __stxr(v20 + 1, v19) );
  }
  return result;
}
// D32828: using guessed type void (__fastcall *off_D32828[2])(Databind::IDatabindTypeSerializer *__hidden this);
// D78EB0: using guessed type __int64 (__fastcall *off_D78EB0[3])();
// 11F8160: using guessed type __int64 Databind::CustomSerializer::s_cache;
// 11F8168: using guessed type __int64 qword_11F8168;
// 11F8170: using guessed type __int64 qword_11F8170;

//----- (00000000009A95C0) ----------------------------------------------------
__int64 *__usercall Databind::CustomSerializer::getSerializer<wendelstein::ComponentListSerializer>@<X0>(
        __int64 *result@<X0>,
        __int64 a2@<X8>)
{
  __int64 *v2; // x23
  __int64 *v3; // x20
  __int64 *v5; // x22
  __int64 v6; // x9
  unsigned __int64 v7; // x10
  bool v8; // cf
  _BOOL4 v9; // w10
  std::__shared_weak_count *v10; // x21
  unsigned __int64 *v11; // x8
  __int64 *v12; // x25
  __int64 **v13; // x26
  unsigned __int64 v14; // x9
  unsigned __int64 v15; // x9
  __int64 *v16; // x0
  __int64 *v17; // x1
  __int64 v18; // x8
  unsigned __int64 *v19; // x8
  unsigned __int64 v20; // x9

  v2 = qword_11F8168;
  v3 = result;
  if ( !qword_11F8168 )
    goto LABEL_9;
  v5 = &qword_11F8168;
  v6 = qword_11F8168;
  do
  {
    v7 = *(v6 + 32);
    v8 = v7 >= result;
    v9 = v7 < result;
    if ( v8 )
      v5 = v6;
    v6 = *(v6 + 8LL * v9);
  }
  while ( v6 );
  if ( v5 == &qword_11F8168 || v5[4] > result )
  {
LABEL_9:
    result = ___Znwm(0x20u);
    v10 = result;
    result[2] = 0;
    result[1] = 0;
    v11 = (result + 1);
    *result = off_D7A7D0;
    result[3] = off_D62530;
    v12 = result + 3;
    if ( v2 )
    {
      v13 = &qword_11F8168;
      while ( 1 )
      {
        while ( 1 )
        {
          v14 = v2[4];
          if ( v14 > v3 )
            break;
          if ( v14 >= v3 )
            goto LABEL_18;
          v13 = (v2 + 1);
          if ( !v2[1] )
            goto LABEL_18;
          v2 = v2[1];
        }
        if ( !*v2 )
          break;
        v13 = v2;
        v2 = *v2;
      }
      v13 = v2;
      goto LABEL_23;
    }
    v2 = &qword_11F8168;
    v13 = &qword_11F8168;
LABEL_18:
    v5 = *v13;
    if ( !*v13 )
    {
LABEL_23:
      v16 = ___Znwm(0x40u);
      v16[4] = v3;
      v16[5] = v3;
      v16[6] = v12;
      v16[7] = v10;
      *v16 = 0;
      v16[1] = 0;
      v16[2] = v2;
      *v13 = v16;
      v5 = v16;
      if ( *Databind::CustomSerializer::s_cache )
      {
        Databind::CustomSerializer::s_cache = *Databind::CustomSerializer::s_cache;
        v17 = *v13;
      }
      else
      {
        v17 = v16;
      }
      result = std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(qword_11F8168, v17);
      ++qword_11F8170;
      goto LABEL_27;
    }
    do
      v15 = __ldaxr(v11);
    while ( __stlxr(v15 - 1, v11) );
    if ( !v15 )
    {
      (*(*result + 16))(result);
      result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
    }
  }
LABEL_27:
  *a2 = *(v5 + 5);
  v18 = v5[7];
  *(a2 + 16) = v18;
  if ( v18 )
  {
    v19 = (v18 + 8);
    do
      v20 = __ldxr(v19);
    while ( __stxr(v20 + 1, v19) );
  }
  return result;
}
// D62530: using guessed type void (__fastcall *off_D62530[2])(Databind::IDatabindTypeSerializer *__hidden this);
// D7A7D0: using guessed type __int64 (__fastcall *off_D7A7D0[3])();
// 11F8160: using guessed type __int64 Databind::CustomSerializer::s_cache;
// 11F8168: using guessed type __int64 qword_11F8168;
// 11F8170: using guessed type __int64 qword_11F8170;
