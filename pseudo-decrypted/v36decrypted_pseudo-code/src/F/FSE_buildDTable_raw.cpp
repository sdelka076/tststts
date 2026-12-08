//
// Group: FSE_buildDTable_raw
// Total functions: 1
//

//----- (0000000000B87238) ----------------------------------------------------
size_t __fastcall _FSE_buildDTable_raw(FSE_DTable *dt, unsigned int nbBits)
{
  unsigned int v2; // w9
  char v3; // w10
  unsigned int v4; // w11
  FSE_DTable *v5; // x12

  if ( !nbBits )
    return -1;
  v2 = 1;
  *dt = nbBits;
  *(dt + 1) = 1;
  do
  {
    v3 = v2 - 1;
    v4 = v2 >> nbBits;
    v5 = &dt[v2++];
    *v5 = 0;
    *(v5 + 2) = v3;
    *(v5 + 3) = nbBits;
  }
  while ( !v4 );
  return 0;
}
