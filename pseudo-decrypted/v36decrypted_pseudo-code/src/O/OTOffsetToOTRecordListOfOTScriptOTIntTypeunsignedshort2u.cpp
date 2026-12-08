//
// Group: OTOffsetToOTRecordListOfOTScriptOTIntTypeunsignedshort2u
// Total functions: 1
//

//----- (0000000000A52F60) ----------------------------------------------------
__int64 __fastcall OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2u>>::sanitize(
        unsigned __int8 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // x8
  unsigned __int64 v4; // x9
  unsigned __int64 v7; // x10
  unsigned __int8 *v8; // x21
  unsigned __int8 *v9; // x11
  unsigned __int64 v10; // x12
  unsigned __int64 v11; // x23
  unsigned __int8 *i; // x22
  unsigned __int8 *v13; // x9
  unsigned __int64 v14; // x8
  unsigned int v15; // w8
  int v16; // w9

  v3 = *(a2 + 8);
  if ( v3 > a1 )
    return 0;
  v4 = *(a2 + 16);
  if ( v4 < a1 || (v4 - a1) < 2 )
    return 0;
  v7 = a1[1] | (*a1 << 8);
  if ( v7 )
  {
    v8 = (a3 + v7);
    if ( v3 > a3 + v7 )
      goto LABEL_19;
    if ( v4 < v8 )
      goto LABEL_19;
    if ( (v4 - v8) < 2 )
      goto LABEL_19;
    v9 = v8 + 2;
    if ( v3 > (v8 + 2) )
      goto LABEL_19;
    if ( v4 < v9 )
      goto LABEL_19;
    v10 = v8[1] | (*v8 << 8);
    if ( 6 * v10 > (v4 - v9) )
      goto LABEL_19;
    if ( v10 )
    {
      v11 = v10 - 1;
      for ( i = (v7 + a3 + 6); ; i += 6 )
      {
        v13 = i - 4;
        if ( v3 > (i - 4) )
          break;
        v14 = *(a2 + 16);
        if ( v14 < v13
          || (v14 - v13) <= 5
          || (OT::OffsetTo<OT::Script,OT::IntType<unsigned short,2u>>::sanitize<OT::Record<OT::Script>::sanitize_closure_t const*>(
                i,
                a2,
                v8)
            & 1) == 0 )
        {
          break;
        }
        if ( !v11 )
          return 1;
        v3 = *(a2 + 8);
        --v11;
      }
LABEL_19:
      v15 = *(a2 + 28);
      if ( v15 <= 0x1F )
      {
        v16 = *(a2 + 24);
        *(a2 + 28) = v15 + 1;
        if ( v16 )
        {
          *a1 = 0;
          return 1;
        }
      }
      return 0;
    }
  }
  return 1;
}
