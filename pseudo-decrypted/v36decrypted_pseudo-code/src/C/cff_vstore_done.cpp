//
// Group: cff_vstore_done
// Total functions: 1
//

//----- (0000000000A9E41C) ----------------------------------------------------
void __fastcall _cff_vstore_done(CFF_VStoreRec *vstore, FT_Memory memory)
{
  CFF_VarRegion *varRegionList; // x8
  unsigned __int64 v5; // x21
  __int64 v6; // x22
  CFF_VarData *varData; // x1
  unsigned __int64 v8; // x21
  __int64 v9; // x22

  varRegionList = vstore->varRegionList;
  if ( varRegionList && vstore->regionCount )
  {
    v5 = 0;
    do
    {
      v6 = v5;
      __ft_mem_free(memory, varRegionList[v5].axisList);
      varRegionList = vstore->varRegionList;
      ++v5;
      varRegionList[v6].axisList = 0;
    }
    while ( v5 < vstore->regionCount );
  }
  __ft_mem_free(memory, varRegionList);
  varData = vstore->varData;
  vstore->varRegionList = 0;
  if ( varData && vstore->dataCount )
  {
    v8 = 0;
    v9 = 8;
    do
    {
      __ft_mem_free(memory, *(&varData->regionIdxCount + v9));
      varData = vstore->varData;
      ++v8;
      *(&varData->regionIdxCount + v9) = 0;
      v9 += 16;
    }
    while ( v8 < vstore->dataCount );
  }
  __ft_mem_free(memory, varData);
  vstore->varData = 0;
}
