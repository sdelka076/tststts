//
// Group: stdlistTitanLifecycleListener
// Total functions: 1
//

//----- (0000000000A6DC9C) ----------------------------------------------------
_QWORD *__fastcall std::list<TitanLifecycleListener *>::remove(_QWORD *result, _QWORD *a2)
{
  _QWORD *v2; // x8
  __int64 v3; // x9
  _QWORD *v4; // x10
  _QWORD *v5; // x14
  _QWORD *v6; // x12
  __int64 v7; // x13
  int v8; // w13
  __int64 v9; // x15
  _QWORD *v10; // x16
  __int64 v11; // x16
  _QWORD *v12; // x15
  __int64 v13; // x9
  bool v14; // zf
  _QWORD *v15; // x20
  _QWORD *v16; // x12
  _QWORD *v17; // x10
  __int64 v18; // x11
  int v19; // w11
  __int64 v20; // x13
  __int64 v21; // x14
  _QWORD *v22; // x14
  _QWORD *v23; // [xsp+8h] [xbp-28h] BYREF
  void *v24; // [xsp+10h] [xbp-20h]
  __int64 v25; // [xsp+18h] [xbp-18h]

  v23 = &v23;
  v24 = &v23;
  v25 = 0;
  v2 = result[1];
  if ( result == v2 )
    return result;
  if ( &v23 == result )
  {
    while ( 1 )
    {
      v18 = v2[2];
      if ( v18 == *a2 )
        break;
      v16 = v2;
LABEL_26:
      v17 = v16[1];
LABEL_27:
      v2 = v17;
      if ( result == v17 )
        return result;
    }
    v17 = v2[1];
    if ( result == v17 )
    {
LABEL_32:
      v19 = 0;
      v16 = result;
      if ( v2 != result )
      {
LABEL_35:
        v20 = *v17;
        v21 = *v2;
        *(v21 + 8) = *(*v17 + 8LL);
        **(v20 + 8) = v21;
        v22 = v23;
        v23[1] = v2;
        *v2 = v22;
        v23 = v20;
        *(v20 + 8) = &v23;
      }
    }
    else
    {
      while ( v17[2] == v18 )
      {
        v17 = v17[1];
        if ( result == v17 )
          goto LABEL_32;
      }
      v19 = 1;
      v16 = v17;
      if ( v2 != v17 )
        goto LABEL_35;
    }
    if ( !v19 )
      goto LABEL_27;
    goto LABEL_26;
  }
  v3 = 0;
  v4 = &v23;
  do
  {
    v7 = v2[2];
    if ( v7 != *a2 )
    {
      v5 = v2;
LABEL_5:
      v6 = v5[1];
      goto LABEL_6;
    }
    v6 = v2[1];
    if ( result == v6 )
    {
LABEL_11:
      v8 = 0;
      v5 = result;
      if ( v2 == result )
        goto LABEL_12;
    }
    else
    {
      while ( v6[2] == v7 )
      {
        v6 = v6[1];
        if ( result == v6 )
          goto LABEL_11;
      }
      v8 = 1;
      v5 = v6;
      if ( v2 == v6 )
      {
LABEL_12:
        if ( v8 )
          goto LABEL_5;
        goto LABEL_6;
      }
    }
    v4 = *v6;
    v9 = 1;
    if ( *v6 != v2 )
    {
      v10 = v2;
      do
      {
        v10 = v10[1];
        ++v9;
      }
      while ( v10 != v4 );
    }
    v3 += v9;
    result[2] -= v9;
    v25 = v3;
    v11 = *v2;
    *(v11 + 8) = v4[1];
    *v4[1] = v11;
    v12 = v23;
    v23[1] = v2;
    *v2 = v12;
    v23 = v4;
    v4[1] = &v23;
    if ( v8 )
      goto LABEL_5;
LABEL_6:
    v2 = v6;
  }
  while ( result != v6 );
  if ( v3 )
  {
    result = v24;
    v13 = *v24;
    v14 = v24 == &v23;
    *(v13 + 8) = v4[1];
    *v4[1] = v13;
    v25 = 0;
    if ( !v14 )
    {
      do
      {
        v15 = result[1];
        ___ZdlPv(result);
        result = v15;
      }
      while ( v15 != &v23 );
    }
  }
  return result;
}
