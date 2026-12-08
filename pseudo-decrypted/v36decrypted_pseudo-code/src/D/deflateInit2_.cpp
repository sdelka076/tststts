//
// Group: deflateInit2_
// Total functions: 1
//

//----- (0000000000265AB8) ----------------------------------------------------
__int64 __fastcall _deflateInit2_(
        _QWORD *a1,
        unsigned int a2,
        int a3,
        int a4,
        int a5,
        unsigned int a6,
        _BYTE *a7,
        int a8)
{
  __int64 result; // x0
  void *(__fastcall *v10)(__int64, int, int); // x8
  unsigned int v13; // w23
  int v14; // w9
  int v15; // w25
  int v16; // w26
  __int64 v17; // x0
  int v18; // w10
  __int64 v19; // x22
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x9
  __int64 v23; // x19
  char *v24; // x0
  size_t v25; // x2
  __int64 v26; // x8
  unsigned __int16 *v27; // x8
  int v28; // w9
  int v29; // w10
  int v30; // w9

  if ( !a7 )
    return 4294967290LL;
  result = 4294967290LL;
  if ( a8 != 112 || *a7 != 49 )
    return result;
  if ( !a1 )
    return 4294967294LL;
  v10 = a1[8];
  a1[6] = 0;
  if ( v10 )
  {
    if ( a1[9] )
      goto LABEL_7;
  }
  else
  {
    v10 = _zcalloc_0;
    a1[8] = _zcalloc_0;
    a1[10] = 0;
    if ( a1[9] )
      goto LABEL_7;
  }
  a1[9] = _zcfree_0;
LABEL_7:
  if ( a2 == -1 )
    v13 = 6;
  else
    v13 = a2;
  if ( a4 < 0 )
  {
    v15 = 0;
    v14 = -a4;
  }
  else
  {
    v14 = a4 - 16;
    if ( a4 > 15 )
    {
      v15 = 2;
    }
    else
    {
      v14 = a4;
      v15 = 1;
    }
  }
  result = 4294967294LL;
  if ( a6 <= 4 && v13 <= 9 && a3 == 8 && (a5 - 1) <= 8 && (v14 & 0xFFFFFFF8) == 8 )
  {
    if ( v14 == 8 && v15 != 1 )
      return 4294967294LL;
    if ( v14 == 8 )
      v16 = 9;
    else
      v16 = v14;
    v17 = v10(a1[10], 1, 5952);
    if ( v17 )
    {
      a1[7] = v17;
      *(v17 + 88) = (1 << v16) - 1;
      v18 = 1 << (a5 + 7);
      *(v17 + 8) = 42;
      *(v17 + 132) = v18;
      *(v17 + 136) = a5 + 7;
      *(v17 + 48) = v15;
      *(v17 + 80) = 1 << v16;
      *(v17 + 84) = v16;
      *v17 = a1;
      *(v17 + 56) = 0;
      *(v17 + 140) = v18 - 1;
      *(v17 + 144) = (a5 + 9) / 3u;
      v19 = v17;
      *(v17 + 96) = (a1[8])(a1[10]);
      *(v19 + 112) = (a1[8])(a1[10], *(v19 + 80), 2);
      *(v19 + 120) = (a1[8])(a1[10], *(v19 + 132), 2);
      *(v19 + 5944) = 0;
      *(v19 + 5896) = 1 << (a5 + 6);
      v20 = (a1[8])(a1[10]);
      v21 = *(v19 + 5896);
      v22 = *(v19 + 96);
      *(v19 + 16) = v20;
      *(v19 + 24) = 4 * v21;
      if ( v22 && *(v19 + 112) && v20 && *(v19 + 120) )
      {
        *(v19 + 196) = v13;
        *(v19 + 200) = a6;
        *(v19 + 5904) = v20 + (v21 & 0xFFFFFFFE);
        *(v19 + 5888) = v20 + 3 * v21;
        *(v19 + 72) = 8;
        result = _deflateResetKeep(a1);
        if ( !result )
        {
          v23 = a1[7];
          v24 = *(v23 + 120);
          v25 = 2LL * (*(v23 + 132) - 1);
          *(v23 + 104) = 2LL * *(v23 + 80);
          *&v24[v25] = 0;
          __memset(v24, 0, v25);
          v26 = *(v23 + 196);
          *(v23 + 160) = 2;
          v27 = (&configuration_table + 16 * v26);
          v28 = v27[3];
          v29 = v27[1];
          *(v23 + 152) = 0;
          *(v23 + 5932) = 0;
          *(v23 + 188) = v28;
          *(v23 + 192) = v29;
          v30 = *v27;
          LODWORD(v27) = v27[2];
          *(v23 + 168) = 0;
          *(v23 + 180) = 0x200000000LL;
          *(v23 + 128) = 0;
          *(v23 + 204) = v30;
          *(v23 + 208) = v27;
          return 0;
        }
        return result;
      }
      *(v19 + 8) = 666;
      a1[6] = "insufficient memory";
      _deflateEnd(a1);
    }
    return 4294967292LL;
  }
  return result;
}
