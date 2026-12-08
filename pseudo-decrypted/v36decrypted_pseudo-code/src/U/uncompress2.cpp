//
// Group: uncompress2
// Total functions: 1
//

//----- (0000000000557AE4) ----------------------------------------------------
__int64 __fastcall _uncompress2(_BYTE *a1, unsigned __int64 *a2, __int64 a3, unsigned __int64 *a4)
{
  unsigned __int64 v4; // x23
  unsigned __int64 v5; // x24
  unsigned int v9; // w22
  unsigned int v11; // w0
  __int64 v12; // x8
  __int64 v13; // x8
  __int64 v15; // [xsp+0h] [xbp-B0h] BYREF
  unsigned int v16; // [xsp+8h] [xbp-A8h]
  _BYTE *v17; // [xsp+18h] [xbp-98h]
  unsigned int v18; // [xsp+20h] [xbp-90h]
  unsigned __int64 v19; // [xsp+28h] [xbp-88h]
  __int64 v20; // [xsp+40h] [xbp-70h]
  __int64 v21; // [xsp+48h] [xbp-68h]
  __int64 v22; // [xsp+50h] [xbp-60h]
  _BYTE v23[4]; // [xsp+7Ch] [xbp-34h] BYREF

  v4 = *a2;
  v5 = *a4;
  if ( *a2 )
  {
    *a2 = 0;
  }
  else
  {
    a1 = v23;
    v4 = 1;
  }
  v15 = a3;
  v16 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v9 = _inflateInit_(&v15, "1.2.11", 112);
  if ( !v9 )
  {
    v17 = a1;
    v18 = 0;
LABEL_10:
    if ( v4 >= 0xFFFFFFFF )
      v12 = 0xFFFFFFFFLL;
    else
      v12 = v4;
    v4 -= v12;
    v18 = v12;
    if ( !v16 )
    {
LABEL_14:
      if ( v5 >= 0xFFFFFFFF )
        v13 = 0xFFFFFFFFLL;
      else
        v13 = v5;
      v5 -= v13;
      v16 = v13;
    }
    while ( 1 )
    {
      v11 = _inflate_0(&v15, 0);
      if ( v11 )
        break;
      if ( !v18 )
        goto LABEL_10;
      if ( !v16 )
        goto LABEL_14;
    }
    v9 = v11;
    *a4 -= v5 + v16;
    if ( a1 == v23 )
    {
      if ( v19 && v11 == -5 )
        v4 = 1;
    }
    else
    {
      *a2 = v19;
    }
    _inflateEnd_0(&v15);
    if ( v9 == 2 )
      return -3;
    if ( v9 == 1 )
      return 0;
    if ( v9 == -5 && v4 + v18 )
      return -3;
  }
  return v9;
}
