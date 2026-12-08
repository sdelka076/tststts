//
// Group: OTLigatureSet
// Total functions: 1
//

//----- (00000000009E62FC) ----------------------------------------------------
__int64 __fastcall OT::LigatureSet::serialize(
        _WORD *a1,
        __int64 a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int a5,
        __int64 a6)
{
  __int64 result; // x0
  void *v9; // x0
  int v10; // w26
  __int64 v11; // x25
  __int64 v16; // x9
  void *v17; // x8
  __int64 v18; // x25
  __int64 v19; // x8
  void *v20; // x0
  __int64 v21; // x25
  __int64 v22; // x8
  _WORD *v23; // x26
  unsigned __int64 v24; // x12
  _WORD *i; // x10
  __int16 v26; // w28
  unsigned int v27; // w25
  void *v28; // x0
  __int64 v29; // x27
  __int64 v30; // x8
  __int64 v31; // x9
  unsigned int v32; // w10
  unsigned int v33; // w10
  __int64 v34; // x9
  unsigned __int64 v35; // [xsp+10h] [xbp-60h]
  _WORD *v36; // [xsp+18h] [xbp-58h]

  if ( *(a2 + 32) )
    goto LABEL_2;
  v9 = *(a2 + 24);
  v10 = a1 + 2;
  v11 = (a1 + 2 - v9);
  if ( *(a2 + 16) - v9 < v11 )
    goto LABEL_2;
  __memset(v9, 0, (a1 + 2 - v9));
  v16 = *(a2 + 24);
  result = 0;
  v17 = (v16 + v11);
  *(a2 + 24) = v16 + v11;
  if ( !a1 || !v16 )
    return result;
  if ( *(a2 + 32) )
    goto LABEL_2;
  v18 = (v10 - v17);
  if ( *(a2 + 16) - v17 < v18 )
    goto LABEL_2;
  __memset(v17, 0, (v10 - v17));
  v19 = *(a2 + 24);
  result = 0;
  *(a2 + 24) = v19 + v18;
  if ( !v19 )
    return result;
  *a1 = bswap32(a5) >> 16;
  if ( *(a2 + 32) || (v20 = *(a2 + 24), v21 = a1 + 2 * a5 - v20 + 2, *(a2 + 16) - v20 < v21) )
  {
LABEL_2:
    result = 0;
    *(a2 + 32) = 1;
    return result;
  }
  __memset(v20, 0, a1 + 2 * a5 - v20 + 2);
  v22 = *(a2 + 24);
  v23 = (v22 + v21);
  *(a2 + 24) = v22 + v21;
  if ( !v22 )
    return 0;
  if ( a5 )
  {
    v24 = 0;
    for ( i = a1; ; i = v36 + 1 )
    {
      i[1] = bswap32(v23 - a1) >> 16;
      v26 = v24 >= *a3 ? 0 : *(*(a3 + 1) + 2 * v24);
      if ( v24 >= *a4 )
      {
        v27 = 0;
        if ( *(a2 + 32) )
          goto LABEL_2;
      }
      else
      {
        v27 = *(*(a4 + 1) + 4 * v24);
        if ( *(a2 + 32) )
          goto LABEL_2;
      }
      v28 = *(a2 + 24);
      v29 = (v23 - v28 + 4);
      if ( *(a2 + 16) - v28 < v29 )
        goto LABEL_2;
      v35 = v24;
      v36 = i;
      __memset(v28, 0, (v23 - v28 + 4));
      v30 = *(a2 + 24);
      result = 0;
      *(a2 + 24) = v30 + v29;
      if ( !v30 )
        break;
      *v23 = v26;
      if ( (OT::HeadlessArrayOf<OT::GlyphID,OT::IntType<unsigned short,2u>>::serialize(v23 + 1, a2, a6, v27) & 1) == 0 )
        return 0;
      if ( a5 - 1LL == v35 )
        goto LABEL_27;
      v23 = *(a2 + 24);
      v24 = v35 + 1;
    }
  }
  else
  {
LABEL_27:
    v31 = *(a3 + 1);
    result = 1;
    if ( *a3 >= a5 )
      v32 = a5;
    else
      v32 = *a3;
    *a3 -= v32;
    *(a3 + 1) = v31 + 2LL * v32;
    if ( *a4 >= a5 )
      v33 = a5;
    else
      v33 = *a4;
    v34 = *(a4 + 1) + 4LL * v33;
    *a4 -= v33;
    *(a4 + 1) = v34;
  }
  return result;
}
