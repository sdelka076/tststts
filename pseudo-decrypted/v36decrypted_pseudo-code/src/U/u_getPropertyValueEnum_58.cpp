//
// Group: u_getPropertyValueEnum_58
// Total functions: 1
//

//----- (000000000075D0A8) ----------------------------------------------------
__int64 __fastcall _u_getPropertyValueEnum_58(int a1, _BYTE *a2)
{
  int v2; // w9
  int v3; // w8
  __int64 v4; // x9

  if ( a1 < 0 )
    return 0xFFFFFFFFLL;
  if ( a1 >= 61 )
  {
    if ( a1 < 4096 )
      return 0xFFFFFFFFLL;
    if ( a1 >= 4118 )
    {
      if ( a1 < 0x2000 )
        return 0xFFFFFFFFLL;
      if ( a1 == 0x2000 )
      {
        v3 = 174;
        v2 = 0x2000;
      }
      else
      {
        if ( a1 < 12288 )
          return 0xFFFFFFFFLL;
        if ( a1 == 12288 )
        {
          v3 = 178;
          v2 = 12288;
        }
        else
        {
          if ( a1 < 0x4000 )
            return 0xFFFFFFFFLL;
          if ( a1 >= 16398 )
          {
            if ( a1 != 28672 )
              return 0xFFFFFFFFLL;
            v3 = 212;
            v2 = 28672;
          }
          else
          {
            v3 = 182;
            v2 = 0x4000;
          }
        }
      }
    }
    else
    {
      v3 = 128;
      v2 = 4096;
    }
  }
  else
  {
    v2 = 0;
    v3 = 4;
  }
  v4 = icu_58::PropNameData::valueMaps[2 * (a1 - v2) + v3];
  if ( v4 )
    return icu_58::PropNameData::getPropertyOrValueEnum(icu_58::PropNameData::valueMaps[v4], a2);
  return 0xFFFFFFFFLL;
}
// DA0538: using guessed type int icu_58::PropNameData::valueMaps[1231];
