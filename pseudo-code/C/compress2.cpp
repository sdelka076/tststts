//
// Group: compress2
// Total functions: 1
//

//----- (000000000093C620) ----------------------------------------------------
__int64 __fastcall _compress2(__int64 a1, unsigned __int64 *a2, __int64 a3, unsigned __int64 a4, unsigned int a5)
{
  unsigned __int64 v5; // x23
  __int64 result; // x0
  unsigned int v11; // w0
  __int64 v12; // x8
  __int64 v13; // x8
  unsigned int v14; // w21
  __int64 v15; // [xsp+0h] [xbp-A0h] BYREF
  int v16; // [xsp+8h] [xbp-98h]
  __int64 v17; // [xsp+18h] [xbp-88h]
  int v18; // [xsp+20h] [xbp-80h]
  unsigned __int64 v19; // [xsp+28h] [xbp-78h]
  __int64 v20; // [xsp+40h] [xbp-60h]
  __int64 v21; // [xsp+48h] [xbp-58h]
  __int64 v22; // [xsp+50h] [xbp-50h]

  v5 = *a2;
  *a2 = 0;
  v21 = 0;
  v22 = 0;
  v20 = 0;
  result = _deflateInit_(&v15, a5, "1.2.11", 112);
  if ( !result )
  {
    v17 = a1;
    v18 = 0;
    v15 = a3;
    v16 = 0;
LABEL_6:
    if ( v5 >= 0xFFFFFFFF )
      v12 = 0xFFFFFFFFLL;
    else
      v12 = v5;
    v5 -= v12;
    v18 = v12;
    if ( !v16 )
    {
LABEL_10:
      if ( a4 >= 0xFFFFFFFF )
        v13 = 0xFFFFFFFFLL;
      else
        v13 = a4;
      a4 -= v13;
      v16 = v13;
    }
    while ( 1 )
    {
      v11 = _deflate(&v15, 4 * (a4 == 0));
      if ( v11 )
        break;
      if ( !v18 )
        goto LABEL_6;
      if ( !v16 )
        goto LABEL_10;
    }
    v14 = v11;
    *a2 = v19;
    _deflateEnd(&v15);
    if ( v14 == 1 )
      return 0;
    else
      return v14;
  }
  return result;
}
