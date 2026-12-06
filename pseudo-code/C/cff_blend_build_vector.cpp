//
// Group: cff_blend_build_vector
// Total functions: 1
//

//----- (0000000000A9B118) ----------------------------------------------------
FT_Error __fastcall _cff_blend_build_vector(CFF_Blend blend, FT_UInt vsindex, FT_UInt lenNDV, FT_Fixed *NDV)
{
  CFF_Font font; // x25
  FT_MemoryRec_ *memory; // x26
  CFF_VarData *varData; // x20
  __int64 v11; // x22
  __int64 v12; // x28
  FT_Int32 *BV; // x0
  FT_Error v14; // w8
  __int64 v15; // x10
  __int64 v16; // x27
  __int64 v17; // x20
  CFF_VarRegion *varRegionList; // x28
  FT_Fixed *v19; // x24
  __int64 v20; // x23
  FT_Long v21; // x9
  FT_Int32 v22; // w8
  __int64 *p_startCoord; // x8
  __int64 v24; // x10
  __int64 v25; // x11
  FT_Long v26; // x1
  __int64 v27; // x12
  FT_Fixed v28; // x13
  FT_Long v29; // x0
  FT_Fixed *v30; // x0
  FT_UInt v32; // [xsp+Ch] [xbp-84h]
  __int64 v33; // [xsp+18h] [xbp-78h]
  FT_Fixed *v34; // [xsp+20h] [xbp-70h]
  FT_UInt **p_regionIndices; // [xsp+28h] [xbp-68h]
  FT_Error p_error; // [xsp+34h] [xbp-5Ch] BYREF
  __int64 v37; // [xsp+38h] [xbp-58h]

  v37 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  p_error = 0;
  font = blend->font;
  memory = font->memory;
  blend->builtBV = 0;
  if ( lenNDV && font->vstore.axisCount != lenNDV || font->vstore.dataCount <= vsindex )
  {
LABEL_30:
    v14 = 3;
    p_error = 3;
    return v14;
  }
  varData = font->vstore.varData;
  v11 = vsindex;
  v12 = varData[vsindex].regionIdxCount + 1;
  BV = __ft_mem_realloc(memory, 1, 4LL * blend->lenBV, 4 * v12, blend->BV, &p_error);
  blend->BV = BV;
  v14 = p_error;
  if ( !p_error )
  {
    v15 = v12;
    v32 = vsindex;
    v34 = NDV;
    blend->lenBV = v12;
    if ( v12 )
    {
      v16 = 0;
      p_regionIndices = &varData[v11].regionIndices;
      v33 = v12;
LABEL_25:
      *BV = 0x10000;
      do
      {
LABEL_8:
        if ( ++v16 == v15 )
          goto LABEL_26;
        if ( !v16 )
          goto LABEL_25;
        v17 = (*p_regionIndices)[(v16 - 1)];
        if ( v17 >= font->vstore.regionCount )
          goto LABEL_30;
        varRegionList = font->vstore.varRegionList;
      }
      while ( !lenNDV );
      BV[v16] = 0x10000;
      v19 = v34;
      v20 = 0;
      while ( 1 )
      {
        p_startCoord = &varRegionList[v17].axisList[v20].startCoord;
        v24 = *p_startCoord;
        v25 = p_startCoord[1];
        v26 = v25 - *p_startCoord;
        if ( v25 >= *p_startCoord )
        {
          v27 = p_startCoord[2];
          if ( v27 >= v25 )
          {
            if ( v25 )
            {
              v21 = 0x10000;
              if ( v24 < 0 && v27 > 0 )
                goto LABEL_14;
              v28 = *v19;
              v21 = 0;
              v29 = *v19 - v24;
              if ( *v19 < v24 || v27 < v28 )
                goto LABEL_14;
              if ( v28 != v25 )
              {
                if ( v28 >= v25 )
                {
                  v29 = v27 - v28;
                  v26 = v27 - v25;
                }
                v21 = __FT_DivFix(v29, v26);
                goto LABEL_14;
              }
            }
          }
        }
        v21 = 0x10000;
LABEL_14:
        v22 = __FT_MulFix(blend->BV[v16], v21);
        BV = blend->BV;
        ++v20;
        ++v19;
        BV[v16] = v22;
        if ( lenNDV == v20 )
        {
          v15 = v33;
          goto LABEL_8;
        }
      }
    }
LABEL_26:
    blend->lastVsindex = v32;
    if ( !lenNDV )
      goto LABEL_29;
    v30 = __ft_mem_realloc(memory, 1, 8LL * blend->lenNDV, 8LL * lenNDV, blend->lastNDV, &p_error);
    blend->lastNDV = v30;
    v14 = p_error;
    if ( !p_error )
    {
      blend->lenNDV = lenNDV;
      __memcpy(v30, v34, 8LL * lenNDV);
LABEL_29:
      blend->builtBV = 1;
      return p_error;
    }
  }
  return v14;
}
