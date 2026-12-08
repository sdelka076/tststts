//
// Group: lzham_z_deflateInit2
// Total functions: 1
//

//----- (0000000000682078) ----------------------------------------------------
// attributes: thunk
__int64 __fastcall _lzham_z_deflateInit2(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, void *a6)
{
  __int64 v6; // x29
  __int64 v7; // x30
  int v9; // w10
  int v10; // w8
  __int64 v11; // x9
  int v13; // w10
  int v14; // w10
  __int64 v15; // x0
  __int128 v16; // [xsp+0h] [xbp-50h] BYREF
  __int128 v17; // [xsp+10h] [xbp-40h]
  __int128 v18; // [xsp+20h] [xbp-30h]
  __int64 v19; // [xsp+40h] [xbp-10h]
  __int64 v20; // [xsp+48h] [xbp-8h]

  v19 = v6;
  v20 = v7;
  if ( !a1 )
    return 4294967294LL;
  if ( (a5 - 1) > 8 || a3 != 14 && a3 != 8 )
    return 4294957296LL;
  if ( a2 == -1 )
    v9 = 9;
  else
    v9 = a2;
  if ( a3 == 8 )
    v10 = 15;
  else
    v10 = a4;
  v11 = v10;
  if ( v10 < 0LL )
    v11 = -v10;
  if ( (v11 - 15) > 0xE )
    return 4294957296LL;
  v16 = 0u;
  v17 = 0u;
  v18 = 0u;
  DWORD2(v16) = 4;
  LODWORD(v16) = 48;
  if ( v9 <= 1 )
  {
    DWORD2(v16) = 0;
LABEL_24:
    v14 = 32;
    goto LABEL_25;
  }
  if ( v9 <= 3 )
  {
    v13 = 1;
LABEL_23:
    DWORD2(v16) = v13;
    goto LABEL_24;
  }
  if ( v9 <= 5 )
  {
    v13 = 2;
    goto LABEL_23;
  }
  if ( v9 <= 7 )
  {
    v13 = 3;
    goto LABEL_23;
  }
  if ( v9 != 10 )
    goto LABEL_24;
  DWORD1(v17) = 2;
  v14 = 34;
LABEL_25:
  LODWORD(v17) = -1;
  DWORD1(v16) = v11;
  if ( v10 >= 1 )
    DWORD1(v17) = v14;
  *(a1 + 88) = 0;
  *(a1 + 16) = 0;
  *(a1 + 96) = xmmword_B99550;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  v15 = lzham::lzham_lib_compress_init(&v16, a2, a3, a4, a5, a6);
  if ( v15 )
  {
    *(a1 + 56) = v15;
    return 0;
  }
  return 4294957296LL;
}
// 71AE38: variable 'v6' is possibly undefined
// 71AE38: variable 'v7' is possibly undefined
// B99550: using guessed type __int128 xmmword_B99550;
