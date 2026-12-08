//
// Group: hb_buffer_add_latin1
// Total functions: 1
//

//----- (00000000003B58EC) ----------------------------------------------------
__int64 __fastcall _hb_buffer_add_latin1(__int64 result, unsigned __int8 *a2, int a3, unsigned int a4, int a5)
{
  __int64 v6; // x21
  __int64 v7; // x19
  unsigned int v10; // w8
  int v11; // w9
  unsigned int v12; // w1
  __int64 v13; // x23
  __int64 v14; // x9
  unsigned int v15; // w10
  unsigned __int8 *v16; // x11
  int v17; // w12
  unsigned __int8 *v18; // x22
  unsigned __int8 *v19; // x23
  unsigned __int8 *i; // x26
  int v21; // w27
  int v22; // t1
  unsigned int v23; // w1
  __int64 v24; // x8
  unsigned int j; // w9
  bool v26; // zf
  int v27; // t1

  if ( *result == -1 )
    return result;
  LODWORD(v6) = a3;
  v7 = result;
  if ( a3 == -1 )
  {
    if ( *a2 )
    {
      v6 = 0;
      while ( a2[++v6] )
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
  v12 = v10 + (v11 >> 2);
  v13 = v11;
  if ( v12 && *(result + 160) <= v12 )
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
    v14 = a4;
    v15 = 0;
    v16 = &a2[a4 - 1];
    *(v7 + 236) = 0;
    do
    {
      v17 = *v16;
      *(v7 + 236) = v15 + 1;
      *(v7 + 4LL * v15 + 196) = v17;
      if ( v16 <= a2 )
        break;
      v15 = *(v7 + 236);
      --v16;
    }
    while ( v15 < 5 );
    goto LABEL_20;
  }
LABEL_19:
  v14 = a4;
LABEL_20:
  v18 = &a2[v14];
  if ( v13 < 1 )
    goto LABEL_31;
  v19 = &v18[v13];
  for ( i = &a2[v14]; ; v18 = i )
  {
    v22 = *i++;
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
      *(v24 + 8) = v18 - a2;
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
  ++v18;
LABEL_31:
  *(v7 + 240) = 0;
  if ( v18 < &a2[v6] )
  {
    for ( j = 0; j < 5; j = *(v7 + 240) )
    {
      v26 = &a2[v6 - 1] == v18;
      v27 = *v18++;
      *(v7 + 240) = j + 1;
      *(v7 + 4LL * j + 216) = v27;
      if ( v26 )
        break;
    }
  }
  *(v7 + 108) = 1;
  return result;
}
