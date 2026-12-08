//
// Group: OTCaretValue
// Total functions: 1
//

//----- (0000000000A24844) ----------------------------------------------------
__int64 __fastcall OT::CaretValue::sanitize(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int64 v2; // x10
  unsigned __int64 v3; // x9
  unsigned int v4; // w8
  int v5; // w11
  unsigned __int8 *v7; // x11
  unsigned int v8; // w8
  unsigned __int64 v9; // x8
  unsigned __int8 *v10; // x11
  unsigned int v11; // w8
  unsigned __int8 v12; // w9
  unsigned int v13; // w10
  unsigned int v14; // w11
  unsigned int v15; // w8
  int v16; // w9

  v2 = *(a2 + 8);
  if ( v2 > a1 )
    return 0;
  v3 = *(a2 + 16);
  if ( v3 < a1 )
    return 0;
  v4 = v3 - a1;
  if ( (v3 - a1) < 2 )
    return 0;
  v5 = a1[1] | (*a1 << 8);
  if ( v5 != 3 )
  {
    if ( v5 == 2 || v5 == 1 )
      return v4 > 3;
    return 1;
  }
  if ( v4 < 6 )
    return 0;
  v7 = a1 + 4;
  v8 = 0;
  if ( v2 > (a1 + 4) || v3 < v7 )
    return v8;
  if ( (v3 - v7) < 2 )
    return 0;
  v9 = a1[5] | (a1[4] << 8);
  if ( !v9 )
    return 1;
  v10 = &a1[v9];
  if ( v2 <= &a1[v9] && v3 >= v10 )
  {
    v11 = v3 - v10;
    if ( (v3 - v10) >= 6 )
    {
      v12 = v10[5];
      if ( (_byteswap_ushort(*(v10 + 2)) - 1) <= 2u )
      {
        v13 = v10[1] | (*v10 << 8);
        v14 = v10[3] | (v10[2] << 8);
        if ( v13 <= v14 )
        {
          if ( 2 * ((v14 - v13) >> (4 - v12)) + 8 <= v11 )
            return 1;
          goto LABEL_23;
        }
      }
      if ( v11 >= 6 )
        return 1;
    }
  }
LABEL_23:
  v15 = *(a2 + 28);
  if ( v15 <= 0x1F )
  {
    v16 = *(a2 + 24);
    *(a2 + 28) = v15 + 1;
    if ( v16 )
    {
      *(a1 + 2) = 0;
      return 1;
    }
  }
  return 0;
}
