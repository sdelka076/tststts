//
// Group: hb_user_data_array_t
// Total functions: 2
//

//----- (00000000007FD1CC) ----------------------------------------------------
__int64 __fastcall hb_user_data_array_t::get(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  _QWORD *i; // x9

  v2 = *(a1 + 8);
  if ( !v2 )
    return 0;
  for ( i = *(a1 + 16); *i != a2; i += 3 )
  {
    if ( !--v2 )
      return 0;
  }
  if ( i )
    return i[1];
  else
    return 0;
}

//----- (0000000000946620) ----------------------------------------------------
bool __fastcall hb_user_data_array_t::set(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  int v5; // w8
  __int64 v6; // x11
  _QWORD *i; // x9
  __int64 v8; // x9
  char *v9; // x8
  __int64 v10; // x10
  char *v11; // x19
  unsigned int v12; // w10
  __int64 v14; // x0
  void (__fastcall *v15)(__int64); // x8
  char *v16; // x8
  __int64 v17; // x8
  __int128 v18; // q0
  __int64 v19; // x11
  __int64 v20; // x8
  void (__fastcall *v21)(__int64); // x10
  bool v22; // zf
  unsigned int v23; // w8
  char *v24; // x0
  int v25; // [xsp+4h] [xbp-3Ch]
  __int64 v26; // [xsp+8h] [xbp-38h]
  __int64 v27; // [xsp+10h] [xbp-30h]
  __int64 v28; // [xsp+18h] [xbp-28h]
  __int64 v29; // [xsp+20h] [xbp-20h]
  __int64 v30; // [xsp+28h] [xbp-18h]
  char *v31; // [xsp+38h] [xbp-8h]

  if ( !a2 )
    return 0;
  if ( !a5 || a3 || a4 )
  {
    v8 = *(a1 + 8);
    v9 = *(a1 + 16);
    if ( v8 )
    {
      v10 = *(a1 + 8);
      v11 = *(a1 + 16);
      while ( *v11 != a2 )
      {
        --v10;
        v11 += 24;
        if ( !v10 )
          goto LABEL_14;
      }
      if ( v11 )
      {
        if ( a5 )
        {
          v14 = *(v11 + 1);
          v15 = *(v11 + 2);
          *v11 = a2;
          *(v11 + 1) = a3;
          *(v11 + 2) = a4;
          if ( v15 )
            v15(v14);
          return v11 != 0;
        }
LABEL_37:
        v11 = 0;
        return v11 != 0;
      }
    }
    else
    {
LABEL_14:
      if ( !v9 )
      {
        v9 = (a1 + 24);
        v12 = 2;
        *(a1 + 16) = a1 + 24;
        *(a1 + 12) = 2;
        if ( v8 < 2 )
          goto LABEL_23;
LABEL_30:
        v26 = v8;
        v31 = v9;
        v22 = v9 == (a1 + 24);
        v23 = v12 + (v12 >> 1) + 8;
        v30 = a3;
        v28 = a2;
        v29 = a4;
        v27 = a1;
        if ( v22 )
        {
          v25 = v12 + (v12 >> 1) + 8;
          v24 = __calloc(v23, 0x18u);
          v11 = v24;
          if ( !v24 )
            return v11 != 0;
          __memcpy(v24, v31, 24 * v26);
          v9 = v11;
        }
        else
        {
          v11 = 0;
          if ( v23 < v12 || v23 > 0xAAAAAA9 )
            return v11 != 0;
          v25 = v12 + (v12 >> 1) + 8;
          v9 = __realloc(v31, 24LL * v23);
          if ( !v9 )
            goto LABEL_37;
        }
        a1 = v27;
        a2 = v28;
        a4 = v29;
        a3 = v30;
        LODWORD(v8) = *(v27 + 8);
        *(v27 + 16) = v9;
        *(v27 + 12) = v25;
LABEL_23:
        v11 = &v9[24 * v8];
        *(a1 + 8) = v8 + 1;
        if ( v11 )
        {
          v16 = &v9[24 * v8];
          *v11 = a2;
          *(v16 + 1) = a3;
          *(v16 + 2) = a4;
        }
        return v11 != 0;
      }
    }
    v12 = *(a1 + 12);
    if ( v8 < v12 )
      goto LABEL_23;
    goto LABEL_30;
  }
  v5 = *(a1 + 8);
  if ( !v5 )
    return 1;
  v6 = *(a1 + 8);
  for ( i = *(a1 + 16); *i != a2; i += 3 )
  {
    if ( !--v6 )
      return 1;
  }
  if ( !i )
    return 1;
  v17 = *(a1 + 16) + 24LL * (v5 - 1);
  v18 = *v17;
  v19 = *(v17 + 16);
  v20 = i[1];
  v21 = i[2];
  *i = v18;
  i[2] = v19;
  --*(a1 + 8);
  if ( !v21 )
    return 1;
  v21(v20);
  return 1;
}
