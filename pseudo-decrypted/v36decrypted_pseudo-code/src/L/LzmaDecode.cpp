//
// Group: LzmaDecode
// Total functions: 1
//

//----- (00000000007CD638) ----------------------------------------------------
__int64 __fastcall _LzmaDecode(
        __int64 a1,
        unsigned __int64 *a2,
        unsigned __int8 *a3,
        size_t *a4,
        unsigned __int8 *a5,
        unsigned int a6,
        int a7,
        int *a8,
        __int64 a9)
{
  size_t v9; // x27
  unsigned __int64 v10; // x25
  unsigned int v11; // w21
  unsigned int v12; // w8
  unsigned int v13; // w28
  unsigned int v20; // [xsp+4h] [xbp-FCh]
  char v21; // [xsp+8h] [xbp-F8h]
  unsigned int v22; // [xsp+Ch] [xbp-F4h]
  _DWORD v24[4]; // [xsp+20h] [xbp-E0h] BYREF
  __int64 v25; // [xsp+30h] [xbp-D0h]
  __int64 v26; // [xsp+38h] [xbp-C8h]
  unsigned __int64 v27; // [xsp+50h] [xbp-B0h]
  unsigned __int64 v28; // [xsp+58h] [xbp-A8h]
  __int64 v29; // [xsp+60h] [xbp-A0h]
  __int64 v30; // [xsp+7Ch] [xbp-84h]
  int v31; // [xsp+84h] [xbp-7Ch]
  int v32; // [xsp+88h] [xbp-78h]
  int v33; // [xsp+8Ch] [xbp-74h]

  v9 = *a4;
  v10 = *a2;
  *a2 = 0;
  *a4 = 0;
  if ( v9 >= 5 )
  {
    v25 = 0;
    v26 = 0;
    if ( a6 < 5 )
      return 4;
    v12 = *(a5 + 1);
    v13 = *a5;
    if ( v12 <= 0x1000 )
      v12 = 4096;
    if ( v13 <= 0xE0 )
    {
      v22 = v12;
      v20 = v13 / 9 % 5;
      v21 = *a5 % 9u;
      (*(a9 + 8))(a9, 0);
      v25 = (*a9)(a9, 2LL * ((768 << (v20 + v21)) + 1846));
      v32 = (768 << (v20 + v21)) + 1846;
      if ( v25 )
      {
        v24[1] = v13 / 9 % 5;
        v24[0] = v13 % 9;
        v26 = a1;
        v27 = 0;
        v28 = v10;
        v29 = 0;
        v33 = 0;
        v31 = 1;
        v30 = 0x100000000LL;
        v24[2] = v13 / 0x2D;
        v24[3] = v22;
        *a4 = v9;
        v11 = _LzmaDec_DecodeToDic(v24, v10, a3, a4, a7, a8);
        if ( !v11 )
        {
          if ( *a8 == 3 )
            v11 = 6;
          else
            v11 = 0;
        }
        *a2 = v27;
        (*(a9 + 8))(a9, v25);
        v25 = 0;
      }
      else
      {
        return 2;
      }
    }
    else
    {
      return 4;
    }
  }
  else
  {
    return 6;
  }
  return v11;
}
