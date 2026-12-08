//
// Group: hb_buffer_add_codepoints
// Total functions: 1
//

//----- (000000000061BFC8) ----------------------------------------------------
__int64 __fastcall _hb_buffer_add_codepoints(__int64 result, char *a2, int a3, unsigned int a4, int a5)
{
  __int64 v6; // x21
  __int64 v7; // x19
  unsigned int v10; // w8
  int v11; // w9
  unsigned int v12; // w1
  __int64 v13; // x23
  unsigned int v14; // w10
  __int64 v15; // x9
  char *v16; // x11
  int v17; // w12
  char *v18; // x22
  unsigned __int64 v19; // x23
  char *i; // x26
  int v21; // w27
  int v22; // t1
  unsigned int v23; // w1
  __int64 v24; // x8
  char *v25; // x8
  unsigned int v26; // w10
  char *v27; // x9
  int v28; // w11

  if ( *result == -1 )
    return result;
  LODWORD(v6) = a3;
  v7 = result;
  if ( a3 == -1 )
  {
    if ( *a2 )
    {
      v6 = 0;
      while ( *&a2[4 * v6++ + 4] )
        ;
    }
    else
    {
      LODWORD(v6) = 0;
    }
  }
  v10 = *(result + 152);
  v11 = v6 - a4;
  if ( a5 != -1 )
    v11 = a5;
  v12 = v11 + v10;
  v13 = v11;
  if ( v11 + v10 && *(result + 160) <= v12 )
  {
    result = hb_buffer_t::enlarge(result, v12);
    v10 = *(v7 + 152);
    if ( !a4 )
      goto LABEL_19;
  }
  else if ( !a4 )
  {
    goto LABEL_19;
  }
  if ( !v10 )
  {
    v14 = 0;
    v15 = a4;
    v16 = &a2[4 * a4 - 4];
    *(v7 + 236) = 0;
    do
    {
      v17 = *v16;
      *(v7 + 236) = v14 + 1;
      *(v7 + 4LL * v14 + 196) = v17;
      if ( v16 <= a2 )
        break;
      v14 = *(v7 + 236);
      v16 -= 4;
    }
    while ( v14 < 5 );
    goto LABEL_20;
  }
LABEL_19:
  v15 = a4;
LABEL_20:
  v18 = &a2[4 * v15];
  if ( v13 < 1 )
    goto LABEL_31;
  v19 = &v18[4 * v13];
  for ( i = &a2[4 * v15]; ; v18 = i )
  {
    v22 = *i;
    i += 4;
    v21 = v22;
    v23 = v10 + 1;
    if ( v10 == -1 )
    {
      v10 = -1;
LABEL_25:
      v24 = *(v7 + 168) + 20LL * v10;
      *v24 = 0;
      *(v24 + 8) = 0;
      *(v24 + 16) = 0;
      *v24 = v21;
      *(v24 + 4) = 1;
      *(v24 + 8) = (v18 - a2) >> 2;
      ++*(v7 + 152);
      goto LABEL_26;
    }
    if ( *(v7 + 160) > v23 )
      goto LABEL_25;
    result = hb_buffer_t::enlarge(v7, v23);
    if ( (result & 1) != 0 )
    {
      v10 = *(v7 + 152);
      goto LABEL_25;
    }
LABEL_26:
    if ( i >= v19 )
      break;
    v10 = *(v7 + 152);
  }
  v18 += 4;
LABEL_31:
  v25 = &a2[4 * v6];
  *(v7 + 240) = 0;
  if ( v18 < v25 )
  {
    v26 = 0;
    v27 = v18 + 4;
    do
    {
      v28 = *(v27 - 1);
      *(v7 + 240) = v26 + 1;
      *(v7 + 4LL * v26 + 216) = v28;
      if ( v27 >= v25 )
        break;
      v26 = *(v7 + 240);
      v27 += 4;
    }
    while ( v26 < 5 );
  }
  *(v7 + 108) = 1;
  return result;
}
