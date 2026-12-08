//
// Group: compress
// Total functions: 1
//

//----- (0000000000232D48) ----------------------------------------------------
__int64 __fastcall _compress(__int64 a1, unsigned __int64 *a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // x23
  __int64 result; // x0
  unsigned int v10; // w0
  __int64 v11; // x8
  __int64 v12; // x8
  unsigned int v13; // w21
  __int64 v14; // [xsp+0h] [xbp-A0h] BYREF
  int v15; // [xsp+8h] [xbp-98h]
  __int64 v16; // [xsp+18h] [xbp-88h]
  int v17; // [xsp+20h] [xbp-80h]
  unsigned __int64 v18; // [xsp+28h] [xbp-78h]
  __int64 v19; // [xsp+40h] [xbp-60h]
  __int64 v20; // [xsp+48h] [xbp-58h]
  __int64 v21; // [xsp+50h] [xbp-50h]

  v4 = *a2;
  *a2 = 0;
  v20 = 0;
  v21 = 0;
  v19 = 0;
  result = _deflateInit_(&v14, 0xFFFFFFFF, "1.2.11", 112);
  if ( !result )
  {
    v16 = a1;
    v17 = 0;
    v14 = a3;
    v15 = 0;
LABEL_6:
    if ( v4 >= 0xFFFFFFFF )
      v11 = 0xFFFFFFFFLL;
    else
      v11 = v4;
    v4 -= v11;
    v17 = v11;
    if ( !v15 )
    {
LABEL_10:
      if ( a4 >= 0xFFFFFFFF )
        v12 = 0xFFFFFFFFLL;
      else
        v12 = a4;
      a4 -= v12;
      v15 = v12;
    }
    while ( 1 )
    {
      v10 = _deflate(&v14, 4 * (a4 == 0));
      if ( v10 )
        break;
      if ( !v17 )
        goto LABEL_6;
      if ( !v15 )
        goto LABEL_10;
    }
    v13 = v10;
    *a2 = v18;
    _deflateEnd(&v14);
    if ( v13 == 1 )
      return 0;
    else
      return v13;
  }
  return result;
}
