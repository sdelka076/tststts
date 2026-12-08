//
// Group: tt_done_blend
// Total functions: 1
//

//----- (0000000000AB7F14) ----------------------------------------------------
void __fastcall _tt_done_blend(TT_Face face)
{
  GX_Blend blend; // x19
  FT_MemoryRec_ *memory; // x20
  __int64 num_axis; // x22
  FT_MM_Var *mmvar; // x1
  GX_AVarSegment avar_segment; // x1
  unsigned __int64 v6; // x21
  __int64 v7; // x22
  GX_AVarSegmentRec_ *v8; // x8
  GX_HVarTable hvar_table; // x8
  char *varData; // x1
  __int64 v11; // x21
  unsigned __int64 v12; // x22
  GX_HVarDataRec_ *v13; // x8
  FT_Short *deltaSet; // x1
  unsigned int *p_dataCount; // x8
  const void **p_axisList; // x1
  unsigned __int64 v17; // x21
  __int64 v18; // x22
  GX_HVarTable v19; // x8
  GX_HVarTable v20; // x8
  FT_UInt *outerIndex; // x1
  _QWORD *v22; // x1
  FT_ULong *glyphoffsets; // x1

  blend = face->blend;
  if ( blend )
  {
    memory = face->root.memory;
    num_axis = blend->mmvar->num_axis;
    __ft_mem_free(memory, blend->normalizedcoords);
    mmvar = blend->mmvar;
    blend->normalizedcoords = 0;
    __ft_mem_free(memory, mmvar);
    avar_segment = blend->avar_segment;
    blend->mmvar = 0;
    if ( avar_segment )
    {
      if ( num_axis )
      {
        v6 = 0;
        v7 = 16 * num_axis;
        do
        {
          __ft_mem_free(memory, avar_segment[v6 / 0x10].correspondence);
          avar_segment = blend->avar_segment;
          v8 = &avar_segment[v6 / 0x10];
          v6 += 16LL;
          v8->correspondence = 0;
        }
        while ( v7 != v6 );
      }
      __ft_mem_free(memory, avar_segment);
      blend->avar_segment = 0;
    }
    hvar_table = blend->hvar_table;
    if ( hvar_table )
    {
      varData = hvar_table->itemStore.varData;
      if ( varData )
      {
        if ( hvar_table->itemStore.dataCount )
        {
          v11 = 0;
          v12 = 0;
          do
          {
            __ft_mem_free(memory, *&varData[v11 * 24 + 8]);
            v13 = &blend->hvar_table->itemStore.varData[v11];
            deltaSet = v13->deltaSet;
            v13->regionIndices = 0;
            __ft_mem_free(memory, deltaSet);
            p_dataCount = &blend->hvar_table->itemStore.dataCount;
            ++v12;
            varData = *(p_dataCount + 1);
            *&varData[v11 * 24 + 16] = 0;
            ++v11;
          }
          while ( v12 < *p_dataCount );
        }
        __ft_mem_free(memory, varData);
        hvar_table = blend->hvar_table;
        hvar_table->itemStore.varData = 0;
      }
      p_axisList = &hvar_table->itemStore.varRegionList->axisList;
      if ( p_axisList )
      {
        if ( hvar_table->itemStore.regionCount )
        {
          v17 = 0;
          do
          {
            v18 = v17;
            __ft_mem_free(memory, p_axisList[v17]);
            v19 = blend->hvar_table;
            ++v17;
            p_axisList = &v19->itemStore.varRegionList->axisList;
            p_axisList[v18] = 0;
          }
          while ( v17 < v19->itemStore.regionCount );
        }
        __ft_mem_free(memory, p_axisList);
        hvar_table = blend->hvar_table;
        hvar_table->itemStore.varRegionList = 0;
      }
      __ft_mem_free(memory, hvar_table->widthMap.innerIndex);
      v20 = blend->hvar_table;
      outerIndex = v20->widthMap.outerIndex;
      v20->widthMap.innerIndex = 0;
      __ft_mem_free(memory, outerIndex);
      v22 = &blend->hvar_table->itemStore.dataCount;
      v22[5] = 0;
      __ft_mem_free(memory, v22);
      blend->hvar_table = 0;
    }
    __ft_mem_free(memory, blend->tuplecoords);
    glyphoffsets = blend->glyphoffsets;
    blend->tuplecoords = 0;
    __ft_mem_free(memory, glyphoffsets);
    blend->glyphoffsets = 0;
    __ft_mem_free(memory, blend);
  }
}
