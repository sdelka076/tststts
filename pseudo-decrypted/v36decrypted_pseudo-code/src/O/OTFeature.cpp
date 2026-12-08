//
// Group: OTFeature
// Total functions: 1
//

//----- (0000000000A05D34) ----------------------------------------------------
__int64 __fastcall OT::Feature::sanitize(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // x9
  unsigned __int64 v4; // x8
  unsigned __int16 *v7; // x10
  __int64 result; // x0
  unsigned __int16 *v9; // x10
  unsigned int v10; // w22
  int v12; // w2
  __int64 v13; // x8
  unsigned int v14; // w8
  int v15; // w9
  unsigned __int64 v16; // x8
  bool v17; // cf
  int v18; // w8
  int v19; // w8
  unsigned int v20; // w9
  int v21; // w10
  unsigned __int64 v22; // x9
  unsigned int v23; // w8
  unsigned int v24; // w8
  int v25; // w9

  v3 = *(a2 + 8);
  if ( v3 > a1 )
    return 0;
  v4 = *(a2 + 16);
  if ( v4 < a1 || (v4 - a1) < 4 )
    return 0;
  v7 = a1 + 1;
  result = 0;
  if ( v3 > (a1 + 1) || v4 < v7 )
    return result;
  if ( (v4 - v7) < 2 )
    return 0;
  v9 = a1 + 2;
  result = 0;
  if ( v3 > (a1 + 2) || v4 < v9 )
    return result;
  if ( v4 - v9 < (2 * (*(a1 + 3) | (*(a1 + 2) << 8))) )
    return 0;
  v10 = *a1;
  if ( a3 )
    v12 = *a3;
  else
    v12 = 0;
  v13 = (v10 << 8) & 0xFF00LL | *(a1 + 1);
  if ( v13 && (OT::FeatureParams::sanitize((a1 + v13), a2, v12) & 1) == 0 )
  {
    v14 = *(a2 + 28);
    if ( v14 <= 0x1F )
    {
      v15 = *(a2 + 24);
      *(a2 + 28) = v14 + 1;
      if ( v15 )
      {
        *a1 = 0;
        if ( !v10 )
          return 1;
        goto LABEL_20;
      }
    }
    return 0;
  }
  if ( !v10 )
    return 1;
LABEL_20:
  result = 1;
  if ( a3 && !(bswap32(*a1) >> 16) )
  {
    if ( *a3 != 1936292453 )
      return 1;
    v16 = *(a3 + 8);
    result = 1;
    if ( v16 )
    {
      v17 = v16 >= a1;
      v18 = v16 - a1;
      if ( !v17 )
      {
        v19 = v18 + __rev16(v10);
        if ( (v19 & 0xFFFF0000) != 0 )
          goto LABEL_33;
        v20 = *(a2 + 28);
        if ( v20 > 0x1F )
          goto LABEL_33;
        v21 = *(a2 + 24);
        *(a2 + 28) = v20 + 1;
        if ( !v21 )
          goto LABEL_33;
        *a1 = BYTE1(v19);
        *(a1 + 1) = v19;
        if ( *(a2 + 8) <= a1 )
        {
          v22 = *(a2 + 16);
          if ( v22 >= a1 && (v22 - a1) >= 2 )
          {
            if ( !v19 || (OT::FeatureParams::sanitize((a1 + v19), a2, *a3) & 1) != 0 )
              goto LABEL_33;
            v24 = *(a2 + 28);
            if ( v24 <= 0x1F )
            {
              v25 = *(a2 + 24);
              *(a2 + 28) = v24 + 1;
              if ( v25 )
              {
                *a1 = 0;
LABEL_33:
                v23 = *(a2 + 28);
                if ( v23 >= 2 )
                  *(a2 + 28) = v23 - 1;
                return 1;
              }
            }
          }
        }
        return 0;
      }
    }
  }
  return result;
}
