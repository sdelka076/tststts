//
// Group: OTOffsetToOTScriptOTIntTypeunsignedshort2u
// Total functions: 1
//

//----- (0000000000A3579C) ----------------------------------------------------
__int64 __fastcall OT::OffsetTo<OT::Script,OT::IntType<unsigned short,2u>>::sanitize<OT::Record<OT::Script>::sanitize_closure_t const*>(
        unsigned __int8 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // x9
  unsigned __int64 v4; // x8
  unsigned __int64 v7; // x10
  unsigned __int8 *v8; // x2
  unsigned __int64 v9; // x10
  unsigned __int8 *v10; // x10
  unsigned __int8 *v11; // x11
  unsigned __int8 *v12; // x11
  unsigned int v14; // w8
  int v15; // w9
  unsigned int v16; // w8
  int v17; // w9

  v3 = *(a2 + 8);
  if ( v3 > a1 )
    return 0;
  v4 = *(a2 + 16);
  if ( v4 < a1 || (v4 - a1) < 2 )
    return 0;
  v7 = a1[1] | (*a1 << 8);
  if ( !v7 )
    return 1;
  v8 = (a3 + v7);
  if ( v3 <= v8 && v4 >= v8 && (v4 - v8) >= 2 )
  {
    v9 = v8[1] | (*v8 << 8);
    if ( !v9
      || (v10 = &v8[v9], v3 <= v10)
      && v4 >= v10
      && (v4 - v10) >= 6
      && (v11 = v10 + 4, v3 <= (v10 + 4))
      && v4 >= v11
      && (v4 - v11) >= 2
      && (v12 = v10 + 6, v3 <= (v10 + 6))
      && v4 >= v12
      && v4 - v12 >= (2 * (v10[5] | (v10[4] << 8))) )
    {
LABEL_18:
      if ( (OT::ArrayOf<OT::Record<OT::LangSys>,OT::IntType<unsigned short,2u>>::sanitize(v8 + 2, a2, v8) & 1) != 0 )
        return 1;
      goto LABEL_23;
    }
    v14 = *(a2 + 28);
    if ( v14 <= 0x1F )
    {
      v15 = *(a2 + 24);
      *(a2 + 28) = v14 + 1;
      if ( v15 )
      {
        *v8 = 0;
        goto LABEL_18;
      }
    }
  }
LABEL_23:
  v16 = *(a2 + 28);
  if ( v16 <= 0x1F )
  {
    v17 = *(a2 + 24);
    *(a2 + 28) = v16 + 1;
    if ( v17 )
    {
      *a1 = 0;
      return 1;
    }
  }
  return 0;
}
