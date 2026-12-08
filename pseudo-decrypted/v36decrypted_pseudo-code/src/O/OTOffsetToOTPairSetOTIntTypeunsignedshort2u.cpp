//
// Group: OTOffsetToOTPairSetOTIntTypeunsignedshort2u
// Total functions: 1
//

//----- (0000000000A1CD94) ----------------------------------------------------
__int64 __fastcall OT::OffsetTo<OT::PairSet,OT::IntType<unsigned short,2u>>::sanitize<OT::PairSet::sanitize_closure_t *>(
        unsigned __int8 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v4; // x10
  unsigned __int64 v5; // x8
  unsigned __int64 v7; // x26
  unsigned __int8 *v8; // x9
  __int64 v10; // x11
  unsigned int v12; // w12
  unsigned int v13; // w19
  unsigned __int8 *v14; // x13
  __int64 v15; // x23
  __int64 v16; // x24
  unsigned __int8 *v17; // x25
  __int64 v18; // x28
  int v19; // w27
  __int64 result; // x0
  __int64 v21; // x9
  __int64 v22; // x24
  unsigned __int8 *v23; // x21
  __int64 v24; // x22
  unsigned int v25; // w8
  int v26; // w9

  v4 = *(a2 + 8);
  if ( v4 > a1 )
    return 0;
  v5 = *(a2 + 16);
  if ( v5 < a1 || (v5 - a1) < 2 )
    return 0;
  v7 = a1[1] | (*a1 << 8);
  if ( !v7 )
    return 1;
  v8 = (a3 + v7);
  if ( v4 > a3 + v7
    || v5 < v8
    || (v5 - v8) < 2
    || (v10 = *(a4 + 20), v12 = 2 * v10, v13 = v8[1] | (*v8 << 8), 2 * v10) && 0xFFFFFFFF / v12 <= v13
    || (v14 = v8 + 2, v4 > (v8 + 2))
    || v5 < v14
    || v13 * v12 > v5 - v14 )
  {
LABEL_26:
    v25 = *(a2 + 28);
    if ( v25 <= 0x1F )
    {
      v26 = *(a2 + 24);
      *(a2 + 28) = v25 + 1;
      if ( v26 )
      {
        *a1 = 0;
        return 1;
      }
    }
    return 0;
  }
  v15 = *a4;
  v16 = *(a4 + 8);
  if ( v13 && *(v16 + 1) >= 0x10u )
  {
    v17 = v8 + 4;
    v18 = 2 * v10;
    v19 = v8[1] | (*v8 << 8);
    while ( (OT::ValueFormat::sanitize_value_devices(v16, a2, v15, v17) & 1) != 0 )
    {
      --v19;
      v17 += v18;
      if ( !v19 )
      {
        v15 = *a4;
        v16 = *(a4 + 8);
        goto LABEL_19;
      }
    }
    goto LABEL_26;
  }
LABEL_19:
  result = 1;
  if ( v13 && *(v16 + 3) >= 0x10u )
  {
    v21 = *(a4 + 20);
    v22 = v16 + 2;
    v23 = (v7 + 2LL * *(a4 + 16) + a3 + 4);
    v24 = 2 * v21;
    while ( (OT::ValueFormat::sanitize_value_devices(v22, a2, v15, v23) & 1) != 0 )
    {
      --v13;
      v23 += v24;
      if ( !v13 )
        return 1;
    }
    goto LABEL_26;
  }
  return result;
}
