//
// Group: OTMarkArray
// Total functions: 2
//

//----- (0000000000A37144) ----------------------------------------------------
__int64 __fastcall OT::MarkArray::apply(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int8 *a5,
        unsigned int a6,
        unsigned int a7)
{
  unsigned __int8 *v7; // x8
  unsigned int v8; // w9
  unsigned __int64 v9; // x8
  unsigned __int8 *v10; // x0
  unsigned __int64 v11; // x8
  unsigned __int8 *v12; // x8
  __int64 v13; // x22
  unsigned __int8 *v15; // x21
  __int64 v17; // x10
  int v18; // w9
  int v19; // w11
  int v21; // [xsp+8h] [xbp-38h] BYREF
  int v22; // [xsp+Ch] [xbp-34h] BYREF
  int v23; // [xsp+18h] [xbp-28h] BYREF
  int v24; // [xsp+1Ch] [xbp-24h] BYREF

  if ( (a1[1] | (*a1 << 8)) <= a3 )
    v7 = &OT::_NullPool;
  else
    v7 = &a1[4 * a3 + 2];
  v8 = v7[1] | (*v7 << 8);
  v9 = v7[3] | (v7[2] << 8);
  if ( v9 )
    v10 = &a1[v9];
  else
    v10 = &OT::_NullPool;
  LODWORD(v11) = 0;
  if ( v8 < a6 && (a5[1] | (*a5 << 8)) > a4 )
  {
    v12 = &a5[2 * v8 + 2 * a6 * a4];
    v11 = v12[3] | (v12[2] << 8);
    if ( v11 )
    {
      v13 = *(a2 + 24);
      v15 = &a5[v11];
      OT::Anchor::get_anchor(v10, *(a2 + 8), *(*(v13 + 168) + 20LL * *(v13 + 148)), &v24, &v23);
      OT::Anchor::get_anchor(v15, *(a2 + 8), *(*(v13 + 168) + 20LL * a7), &v22, &v21);
      v17 = *(v13 + 184) + 20LL * *(v13 + 148);
      *(v17 + 8) = v22 - v24;
      v18 = v21;
      v19 = v23;
      LODWORD(v11) = 1;
      *(v17 + 18) = 1;
      *(v17 + 12) = v18 - v19;
      *(v17 + 16) = a7 - *(v13 + 148);
      LODWORD(v17) = *(v13 + 148) + 1;
      *(v13 + 100) |= 8u;
      *(v13 + 148) = v17;
    }
  }
  return v11;
}

//----- (0000000000A41698) ----------------------------------------------------
__int64 __fastcall OT::MarkArray::sanitize(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int64 v2; // x8
  unsigned __int64 v3; // x9
  unsigned __int8 *v6; // x10
  __int64 result; // x0
  unsigned __int64 v8; // x21
  unsigned __int8 *v9; // x22
  unsigned __int64 v10; // x8
  unsigned int v11; // w8
  int v12; // w9

  v2 = *(a2 + 8);
  if ( v2 > a1 )
    return 0;
  v3 = *(a2 + 16);
  if ( v3 < a1 || (v3 - a1) < 2 )
    return 0;
  v6 = a1 + 2;
  result = 0;
  if ( v2 > (a1 + 2) || v3 < v6 )
    return result;
  v8 = a1[1] | (*a1 << 8);
  if ( v3 - v6 < (4 * v8) )
    return 0;
  if ( !v8 )
    return 1;
  result = 0;
  if ( v2 <= (a1 + 2) && v3 >= (a1 + 2) )
  {
    v9 = a1 + 4;
    while ( (v3 - v9 + 2) >= 4 )
    {
      result = 0;
      if ( v2 > v9 || v3 < v9 )
        return result;
      if ( (v3 - v9) < 2 )
        return 0;
      v10 = v9[1] | (*v9 << 8);
      if ( v10 && (OT::Anchor::sanitize(&a1[v10], a2) & 1) == 0 )
      {
        v11 = *(a2 + 28);
        if ( v11 > 0x1F )
          return 0;
        v12 = *(a2 + 24);
        *(a2 + 28) = v11 + 1;
        if ( !v12 )
          return 0;
        *v9 = 0;
        if ( !--v8 )
          return 1;
      }
      else if ( !--v8 )
      {
        return 1;
      }
      v2 = *(a2 + 8);
      if ( v2 <= (v9 + 2) )
      {
        v3 = *(a2 + 16);
        v9 += 4;
        if ( v3 >= (v9 - 2) )
          continue;
      }
      return 0;
    }
    return 0;
  }
  return result;
}
