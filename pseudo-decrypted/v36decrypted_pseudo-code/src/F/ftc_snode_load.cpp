//
// Group: ftc_snode_load
// Total functions: 1
//

//----- (0000000000ADE984) ----------------------------------------------------
FT_Error __fastcall _ftc_snode_load(FTC_SNode snode, FTC_Manager manager, FT_UInt gindex, FT_ULong *asize)
{
  FT_UInt v4; // w9
  char *v6; // x24
  FT_MemoryRec_ *memory; // x21
  FTC_MruListClass clazz; // x10
  _QWORD *v9; // x24
  __int64 v11; // x25
  _BYTE *v12; // x26
  __int64 v13; // x27
  __int64 v14; // x8
  unsigned int v15; // w10
  __int64 v16; // x9
  int v17; // w11
  int v18; // w12
  unsigned __int64 v19; // x13
  unsigned __int64 v20; // x14
  char *v21; // x28
  __int16 *v22; // x28
  unsigned __int8 *v23; // x15
  size_t v24; // x22
  FT_Pointer v25; // x0
  FT_Error result; // w0
  __int64 v27; // x8
  __int64 v28; // [xsp+8h] [xbp-68h]
  FT_Error p_error; // [xsp+14h] [xbp-5Ch] BYREF
  __int64 v30; // [xsp+18h] [xbp-58h]

  v30 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = gindex - snode->gnode.gindex;
  if ( v4 >= snode->count )
    return 6;
  v6 = snode + 24 * v4;
  memory = manager->memory;
  clazz = snode->gnode.family->clazz;
  *(v6 + 10) = 0;
  v9 = v6 + 80;
  v11 = v4;
  v12 = v9 - 2;
  if ( (clazz[1].node_compare)() )
    goto BadGlyph;
  v13 = *(v28 + 152);
  if ( *(v13 + 144) != 1651078259 )
    goto BadGlyph;
  v14 = *(v13 + 152);
  if ( v14 > 0xFF )
    goto BadGlyph;
  v15 = *(v13 + 156);
  if ( v15 > 0xFF )
    goto BadGlyph;
  LODWORD(v16) = *(v13 + 160);
  if ( v16 != v16 )
    goto BadGlyph;
  v17 = *(v13 + 192);
  if ( v17 != v17 )
    goto BadGlyph;
  v18 = *(v13 + 196);
  if ( v18 != v18 )
    goto BadGlyph;
  v19 = (*(v13 + 128) + 32LL) >> 6;
  if ( v19 != v19 )
    goto BadGlyph;
  v20 = (*(v13 + 136) + 32LL) >> 6;
  if ( v20 != v20 )
    goto BadGlyph;
  *v12 = v15;
  v21 = snode + 24 * v11;
  *(v21 + 35) = v16;
  v22 = (v21 + 70);
  *(v22 - 5) = v14;
  v23 = v22 - 5;
  *(v22 - 4) = v17;
  *(v22 - 3) = v18;
  *(v22 + 2) = v19;
  *(v22 + 3) = v20;
  if ( v16 >= 0 )
    v16 = v16;
  else
    v16 = -v16;
  v24 = v16 * v14;
  *(v22 - 2) = *(v13 + 178);
  *(v22 - 1) = *(v13 + 176) - 1;
  if ( !(v16 * v14) )
  {
    result = 0;
    if ( !asize )
      goto LABEL_25;
    goto LABEL_21;
  }
  v25 = __ft_mem_alloc(memory, v16 * v14, &p_error);
  *v9 = v25;
  if ( !p_error )
    __memcpy(v25, *(v13 + 168), v24);
  result = p_error;
  v23 = v22 - 5;
  if ( asize )
  {
LABEL_21:
    LODWORD(v27) = *v22;
    if ( v27 >= 0 )
      v27 = v27;
    else
      v27 = -v27;
    *asize = v27 * *v23;
  }
LABEL_25:
  if ( result && result != 64 )
  {
BadGlyph:
    *v12 = -1;
    result = 0;
    snode->sbits[v11].height = 0;
    *v9 = 0;
    if ( asize )
      *asize = 0;
  }
  return result;
}
