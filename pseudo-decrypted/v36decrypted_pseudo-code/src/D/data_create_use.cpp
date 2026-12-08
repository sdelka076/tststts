//
// Group: data_create_use
// Total functions: 1
//

//----- (00000000006A9D28) ----------------------------------------------------
_QWORD *__fastcall data_create_use(__int64 a1)
{
  _QWORD *v2; // x19
  _DWORD *v3; // x0
  int v4; // w8
  int v5; // w8
  _BYTE *arabic; // x0
  int key; // [xsp+Ch] [xbp-14h] BYREF

  v2 = __calloc(1u, 0x10u);
  if ( v2 )
  {
    key = 1919969382;
    v3 = __bsearch(&key, *(a1 + 64), *(a1 + 56), 0x24u, hb_ot_map_t::feature_map_t::cmp);
    if ( v3 )
      v4 = v3[7];
    else
      v4 = 0;
    *v2 = v4;
    v5 = *(a1 + 4);
    if ( v5 <= 1299148390 )
    {
      if ( v5 > 1298230883 )
      {
        if ( v5 != 1298230884 && v5 != 1298230889 )
          return v2;
      }
      else if ( v5 != 1097100397 && v5 != 1098015074 )
      {
        return v2;
      }
    }
    else if ( v5 <= 1349017958 )
    {
      if ( v5 != 1299148391 && v5 != 1315663727 )
        return v2;
    }
    else if ( v5 != 1349017959 && v5 != 1400468067 && v5 != 1349020784 )
    {
      return v2;
    }
    arabic = data_create_arabic(a1);
    v2[1] = arabic;
    if ( !arabic )
    {
      __free(v2);
      return 0;
    }
  }
  return v2;
}
