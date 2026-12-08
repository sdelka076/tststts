//
// Group: ftc_snode_weight
// Total functions: 1
//

//----- (0000000000ADE5D8) ----------------------------------------------------
FT_Offset __fastcall _ftc_snode_weight(FTC_Node ftcsnode, FTC_Cache cache)
{
  unsigned __int8 v2; // w2
  unsigned __int8 v3; // w3
  int link; // w8
  unsigned __int64 v5; // x10
  FT_Offset *p_hash; // x9
  FT_Offset result; // x0
  __int64 v8; // x11
  char *v9; // x14
  __int64 v10; // x13
  __int64 v11; // x15
  bool v12; // zf
  __int64 v13; // x17
  __int64 v14; // x16
  __int64 v15; // x17
  __int64 v16; // x16
  _QWORD *v17; // x9
  __int64 v18; // x10

  link = ftcsnode[1].link;
  if ( !link )
    return 448;
  v5 = (link - 1) + 1LL;
  p_hash = &ftcsnode[1].hash;
  if ( v5 >= 3 )
  {
    v8 = 0;
    v9 = &ftcsnode[1].hash + 1;
    p_hash += 3 * (v5 & 0x1FFFFFFFELL);
    link -= link & 0xFFFFFFFE;
    v10 = 448;
    v11 = v5 & 0x1FFFFFFFELL;
    do
    {
      v15 = *(v9 + 15);
      v16 = *(v9 + 39);
      if ( v15 )
        LOWORD(ftcsnode) = *(v9 + 5);
      if ( v16 )
        LOWORD(cache) = *(v9 + 29);
      if ( ftcsnode >= 0 )
        ftcsnode = ftcsnode;
      else
        ftcsnode = -ftcsnode;
      if ( cache >= 0 )
        cache = cache;
      else
        cache = -cache;
      if ( v15 )
        v2 = *v9;
      if ( v16 )
        v3 = v9[24];
      v12 = v15 == 0;
      v13 = ftcsnode * v2;
      LOWORD(ftcsnode) = cache * v3;
      if ( v12 )
        v13 = 0;
      if ( v16 )
        v14 = cache * v3;
      else
        v14 = 0;
      v10 += v13;
      v11 -= 2;
      v8 += v14;
      v9 += 48;
    }
    while ( v11 );
    result = v8 + v10;
    if ( v5 == (v5 & 0x1FFFFFFFELL) )
      return result;
  }
  else
  {
    result = 448;
  }
  v17 = p_hash + 2;
  if ( *v17 )
    goto LABEL_30;
  while ( 1 )
  {
    --link;
    v17 += 3;
    if ( !link )
      break;
    if ( *v17 )
    {
LABEL_30:
      LODWORD(v18) = *(v17 - 5);
      if ( v18 >= 0 )
        v18 = v18;
      else
        v18 = -v18;
      result += v18 * *(v17 - 15);
    }
  }
  return result;
}
// ADE628: variable 'v2' is possibly undefined
// ADE62C: variable 'v3' is possibly undefined
