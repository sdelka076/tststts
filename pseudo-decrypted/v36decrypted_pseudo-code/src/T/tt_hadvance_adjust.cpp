//
// Group: tt_hadvance_adjust
// Total functions: 1
//

//----- (0000000000AB8D70) ----------------------------------------------------
FT_Error __fastcall _tt_hadvance_adjust(TT_Face face, FT_UInt gindex, FT_Int *avalue)
{
  GX_Blend blend; // x26
  GX_HVarTable hvar_table; // x8
  __int64 v8; // x12
  GX_HVarData varData; // x10
  __int64 v10; // x9
  FT_UInt v11; // w11
  GX_HVarDataRec_ *v12; // x22
  FT_UInt v13; // w12
  unsigned int *p_regionIdxCount; // x22
  FT_UInt regionIdxCount; // t1
  unsigned __int64 v16; // x24
  int v17; // w23
  __int64 v18; // x25
  FT_UInt **p_regionIndices; // x27
  unsigned __int64 v20; // x19
  FT_Long v21; // x21
  FT_Fixed *p_endCoord; // x28
  FT_Long v23; // x9
  FT_Long v24; // x0
  __int64 v25; // x10
  FT_Fixed v26; // x11
  FT_Long v27; // x1
  FT_Fixed v28; // x12
  FT_Fixed v29; // x13
  FT_Long v30; // x0
  int v31; // w0
  int v32; // w8
  FT_Stream stream; // x23
  FT_MemoryRec_ *memory; // x22
  FT_ULong v36; // x24
  FT_UShort v37; // w0
  FT_UShort v38; // w25
  const void *v39; // x1
  FT_Error v40; // w8
  FT_ULong v41; // x0
  FT_ULong v42; // x25
  FT_ULong v43; // x24
  FT_UShort v44; // w0
  GX_HVarTableRec_ *v45; // x0
  GX_HVarTableRec_ *v46; // x25
  FT_ULong v47; // x0
  __int64 v48; // x26
  FT_UShort v49; // w0
  __int64 v50; // x19
  FT_UShort v51; // w0
  unsigned __int64 axisCount; // x8
  GX_AxisCoordsRec_ *v53; // x0
  FT_Fixed *v54; // x19
  FT_UShort v55; // w0
  signed __int16 v56; // w26
  signed __int16 v57; // w0
  GX_HVarDataRec_ *v58; // x0
  FT_UShort v59; // w0
  FT_UShort v60; // w19
  FT_Long v61; // x3
  GX_HVarDataRec_ *v62; // x8
  GX_HVarDataRec_ *v63; // x19
  FT_UInt **v64; // x19
  unsigned __int64 v65; // x8
  unsigned __int64 v66; // x26
  unsigned int v67; // w8
  FT_Short *v68; // x0
  GX_HVarDataRec_ *v69; // x8
  unsigned int v70; // w8
  unsigned int v71; // w26
  unsigned int v72; // w19
  FT_UShort v73; // w0
  unsigned int v74; // w19
  FT_Char v75; // w0
  GX_HVarTable v76; // x25
  FT_UShort v77; // w0
  FT_UShort v78; // w24
  FT_UShort v79; // w0
  unsigned __int64 v80; // x19
  int v81; // w26
  unsigned int v82; // w24
  unsigned __int8 v83; // w0
  unsigned int v84; // w0
  GX_HVarTable v85; // x8
  unsigned int v86; // w9
  unsigned int v87; // [xsp+4h] [xbp-9Ch]
  GX_HVarDataRec_ *v88; // [xsp+8h] [xbp-98h]
  __int64 v89; // [xsp+10h] [xbp-90h]
  __int64 v90; // [xsp+10h] [xbp-90h]
  int v91; // [xsp+10h] [xbp-90h]
  signed __int16 v92; // [xsp+18h] [xbp-88h]
  unsigned int *v93; // [xsp+18h] [xbp-88h]
  char v94; // [xsp+18h] [xbp-88h]
  __int64 v95; // [xsp+20h] [xbp-80h]
  GX_HVarDataRec_ *v96; // [xsp+20h] [xbp-80h]
  FT_Short **p_deltaSet; // [xsp+20h] [xbp-80h]
  int v98; // [xsp+20h] [xbp-80h]
  _QWORD *v99; // [xsp+28h] [xbp-78h]
  FT_Int *v100; // [xsp+30h] [xbp-70h]
  GX_Blend v101; // [xsp+30h] [xbp-70h]
  char v102[12]; // [xsp+38h] [xbp-68h] BYREF
  FT_Error p_error; // [xsp+44h] [xbp-5Ch] BYREF
  __int64 v104; // [xsp+48h] [xbp-58h]

  v104 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( face->doblend )
  {
    blend = face->blend;
    if ( blend )
    {
      if ( blend->hvar_loaded )
      {
        if ( blend->hvar_checked )
        {
LABEL_5:
          hvar_table = blend->hvar_table;
          if ( hvar_table->widthMap.mapCount <= gindex )
            return 6;
          v8 = gindex;
          varData = hvar_table->itemStore.varData;
          v10 = hvar_table->widthMap.outerIndex[v8];
          v11 = hvar_table->widthMap.innerIndex[v8];
          v12 = &varData[v10];
          regionIdxCount = v12->regionIdxCount;
          p_regionIdxCount = &v12->regionIdxCount;
          v13 = regionIdxCount;
          if ( !regionIdxCount )
          {
            v32 = 0;
LABEL_38:
            *avalue += v32;
            return 0;
          }
          v100 = avalue;
          v16 = 0;
          v17 = 0;
          v18 = *(p_regionIdxCount + 3) + 2LL * v13 * v11;
          p_regionIndices = &varData[v10].regionIndices;
          if ( !hvar_table->itemStore.axisCount )
          {
            while ( 1 )
            {
              v21 = 0x10000;
LABEL_24:
              v31 = __FT_MulFix(v21, *(v18 + 2 * v16++) << 16);
              v17 += v31;
              if ( v16 >= *p_regionIdxCount )
                break;
              blend = face->blend;
              hvar_table = blend->hvar_table;
              if ( hvar_table->itemStore.axisCount )
                goto LABEL_10;
            }
            avalue = v100;
            v32 = (v17 + 0x8000) >> 16;
            goto LABEL_38;
          }
LABEL_10:
          v20 = 0;
          v21 = 0x10000;
          p_endCoord = &hvar_table->itemStore.varRegionList[(*p_regionIndices)[v16]].axisList->endCoord;
          while ( 1 )
          {
            v25 = *(p_endCoord - 2);
            v26 = *(p_endCoord - 1);
            v27 = v26 - v25;
            if ( v26 >= v25 )
            {
              v28 = *p_endCoord;
              if ( *p_endCoord >= v26 )
              {
                if ( v26 )
                {
                  v23 = 0x10000;
                  if ( v25 < 0 && v28 > 0 )
                    goto LABEL_12;
                  v29 = blend->normalizedcoords[v20];
                  v23 = 0;
                  v30 = v29 - v25;
                  if ( v29 < v25 || v28 < v29 )
                    goto LABEL_12;
                  if ( v29 != v26 )
                  {
                    if ( v29 >= v26 )
                    {
                      v30 = v28 - v29;
                      v27 = *p_endCoord - v26;
                    }
                    v23 = __FT_DivFix(v30, v27);
                    goto LABEL_12;
                  }
                }
              }
            }
            v23 = 0x10000;
LABEL_12:
            v24 = __FT_MulFix(v21, v23);
            blend = face->blend;
            ++v20;
            v21 = v24;
            p_endCoord += 3;
            if ( v20 >= blend->hvar_table->itemStore.axisCount )
              goto LABEL_24;
          }
        }
        return blend->hvar_error;
      }
      stream = face->root.stream;
      memory = stream->memory;
      blend->hvar_loaded = 1;
      p_error = face->goto_table(face, 1213612370, stream, v102);
      if ( p_error )
        goto LABEL_31;
      v36 = __FT_Stream_Pos(stream);
      v37 = __FT_Stream_ReadUShort(stream, &p_error);
      if ( p_error )
        goto LABEL_31;
      v38 = v37;
      p_error = __FT_Stream_Skip(stream, 2);
      if ( p_error )
        goto LABEL_31;
      if ( v38 != 1 )
        goto LABEL_50;
      v41 = __FT_Stream_ReadULong(stream, &p_error);
      if ( p_error
        || (v42 = v41, (p_error = __FT_Stream_Skip(stream, 4)) != 0)
        || (v43 = v42 + v36, (p_error = __FT_Stream_Seek(stream, v43)) != 0)
        || (v44 = __FT_Stream_ReadUShort(stream, &p_error), p_error) )
      {
LABEL_31:
        v39 = 0;
        goto LABEL_32;
      }
      if ( v44 == 1 )
      {
        v45 = __ft_mem_alloc(memory, 56, &p_error);
        blend->hvar_table = v45;
        v101 = blend;
        if ( p_error
          || (v46 = v45, v47 = __FT_Stream_ReadULong(stream, &p_error), p_error)
          || (v48 = v47, v49 = __FT_Stream_ReadUShort(stream, &p_error), v46->itemStore.dataCount = v49, p_error) )
        {
          v39 = 0;
        }
        else
        {
          v99 = __ft_mem_realloc(memory, 8, 0, v49, 0, &p_error);
          if ( !p_error )
          {
            if ( v46->itemStore.dataCount )
            {
              v50 = 0;
              while ( 1 )
              {
                v99[v50] = __FT_Stream_ReadULong(stream, &p_error);
                if ( p_error )
                  break;
                if ( ++v50 >= v46->itemStore.dataCount )
                  goto LABEL_56;
              }
            }
            else
            {
LABEL_56:
              p_error = __FT_Stream_Seek(stream, v48 + v43);
              if ( !p_error )
              {
                v46->itemStore.axisCount = __FT_Stream_ReadUShort(stream, &p_error);
                if ( !p_error )
                {
                  v51 = __FT_Stream_ReadUShort(stream, &p_error);
                  v46->itemStore.regionCount = v51;
                  if ( !p_error )
                  {
                    v46->itemStore.varRegionList = __ft_mem_realloc(memory, 8, 0, v51, 0, &p_error);
                    if ( !p_error )
                    {
                      if ( v46->itemStore.regionCount )
                      {
                        LOWORD(axisCount) = v46->itemStore.axisCount;
                        v89 = 0;
                        while ( 1 )
                        {
                          v53 = __ft_mem_realloc(memory, 24, 0, axisCount, 0, &p_error);
                          v46->itemStore.varRegionList[v89].axisList = v53;
                          if ( p_error )
                            break;
                          LOWORD(axisCount) = v46->itemStore.axisCount;
                          if ( axisCount )
                          {
                            v54 = &v53->endCoord;
                            v95 = 0;
                            do
                            {
                              v92 = __FT_Stream_ReadUShort(stream, &p_error);
                              if ( p_error )
                                goto LABEL_60;
                              v55 = __FT_Stream_ReadUShort(stream, &p_error);
                              if ( p_error )
                                goto LABEL_60;
                              v56 = v55;
                              v57 = __FT_Stream_ReadUShort(stream, &p_error);
                              if ( p_error )
                                goto LABEL_60;
                              *(v54 - 2) = 4LL * v92;
                              *(v54 - 1) = 4LL * v56;
                              *v54 = 4LL * v57;
                              v54 += 3;
                              axisCount = v46->itemStore.axisCount;
                            }
                            while ( ++v95 < axisCount );
                          }
                          if ( ++v89 >= v46->itemStore.regionCount )
                            goto LABEL_71;
                        }
                      }
                      else
                      {
LABEL_71:
                        v58 = __ft_mem_realloc(memory, 24, 0, v46->itemStore.dataCount, 0, &p_error);
                        v46->itemStore.varData = v58;
                        v96 = v58;
                        if ( !p_error )
                        {
                          if ( v46->itemStore.dataCount )
                          {
                            p_error = __FT_Stream_Seek(stream, *v99 + v43);
                            if ( !p_error )
                            {
                              v90 = 0;
                              do
                              {
                                v96[v90].itemCount = __FT_Stream_ReadUShort(stream, &p_error);
                                v88 = &v96[v90];
                                if ( p_error )
                                  break;
                                v59 = __FT_Stream_ReadUShort(stream, &p_error);
                                if ( p_error )
                                  break;
                                v60 = v59;
                                v61 = __FT_Stream_ReadUShort(stream, &p_error);
                                v62 = &v96[v90];
                                v62->regionIdxCount = v61;
                                v93 = &v62->regionIdxCount;
                                if ( p_error )
                                  break;
                                v87 = v60;
                                if ( v60 > v61 || v46->itemStore.regionCount < v61 )
                                  goto LABEL_103;
                                v63 = &v96[v90];
                                v63->regionIndices = __ft_mem_realloc(memory, 4, 0, v61, 0, &p_error);
                                v64 = &v63->regionIndices;
                                if ( p_error )
                                  break;
                                LODWORD(v65) = *v93;
                                if ( *v93 )
                                {
                                  v66 = 0;
                                  do
                                  {
                                    v67 = __FT_Stream_ReadUShort(stream, &p_error);
                                    (*v64)[v66] = v67;
                                    if ( p_error )
                                      goto LABEL_60;
                                    if ( v46->itemStore.regionCount <= v67 )
                                      goto LABEL_103;
                                    ++v66;
                                    v65 = *v93;
                                  }
                                  while ( v66 < v65 );
                                }
                                v68 = __ft_mem_realloc(memory, 2, 0, (v88->itemCount * v65), 0, &p_error);
                                v69 = &v96[v90];
                                v69->deltaSet = v68;
                                p_deltaSet = &v69->deltaSet;
                                if ( p_error )
                                  break;
                                v70 = *v93;
                                if ( *v93 * v88->itemCount )
                                {
                                  v71 = 0;
                                  while ( 1 )
                                  {
                                    v72 = v87;
                                    if ( v87 )
                                      break;
LABEL_93:
                                    v74 = v87;
                                    if ( v70 > v87 )
                                    {
                                      do
                                      {
                                        v75 = __FT_Stream_ReadChar(stream, &p_error);
                                        if ( p_error )
                                          goto LABEL_60;
                                        ++v74;
                                        (*p_deltaSet)[v71++] = v75;
                                        v70 = *v93;
                                      }
                                      while ( v74 < *v93 );
                                    }
                                    if ( v71 >= v88->itemCount * v70 )
                                      goto LABEL_97;
                                  }
                                  while ( 1 )
                                  {
                                    v73 = __FT_Stream_ReadUShort(stream, &p_error);
                                    if ( p_error )
                                      goto LABEL_60;
                                    --v72;
                                    (*p_deltaSet)[v71++] = v73;
                                    if ( !v72 )
                                    {
                                      v70 = *v93;
                                      goto LABEL_93;
                                    }
                                  }
                                }
LABEL_97:
                                if ( ++v90 >= v46->itemStore.dataCount )
                                  goto LABEL_100;
                                v96 = v46->itemStore.varData;
                                p_error = __FT_Stream_Seek(stream, v99[v90] + v43);
                              }
                              while ( !p_error );
                            }
                          }
                          else
                          {
LABEL_100:
                            v76 = v101->hvar_table;
                            v77 = __FT_Stream_ReadUShort(stream, &p_error);
                            if ( !p_error )
                            {
                              v78 = v77;
                              v79 = __FT_Stream_ReadUShort(stream, &p_error);
                              v76->widthMap.mapCount = v79;
                              if ( !p_error )
                              {
                                if ( (v78 & 0xFFC0) != 0 )
                                {
LABEL_103:
                                  p_error = 8;
                                }
                                else
                                {
                                  v76->widthMap.innerIndex = __ft_mem_realloc(memory, 4, 0, v79, 0, &p_error);
                                  if ( !p_error )
                                  {
                                    v76->widthMap.outerIndex = __ft_mem_realloc(
                                                                 memory,
                                                                 4,
                                                                 0,
                                                                 v76->widthMap.mapCount,
                                                                 0,
                                                                 &p_error);
                                    if ( !p_error )
                                    {
                                      if ( v76->widthMap.mapCount )
                                      {
                                        v80 = 0;
                                        v94 = (v78 & 0xF) + 1;
                                        v98 = ((v78 >> 4) & 3) + 1;
                                        v91 = (2 << (v78 & 0xF)) - 1;
LABEL_108:
                                        v81 = v98;
                                        v82 = 0;
                                        while ( 1 )
                                        {
                                          v83 = __FT_Stream_ReadChar(stream, &p_error);
                                          if ( p_error )
                                            break;
                                          v84 = v83 | (v82 << 8);
                                          --v81;
                                          v82 = v84;
                                          if ( !v81 )
                                          {
                                            v85 = v101->hvar_table;
                                            v86 = v84 >> v94;
                                            if ( v84 >> v94 >= v85->itemStore.dataCount )
                                              goto LABEL_103;
                                            v76->widthMap.outerIndex[v80] = v86;
                                            if ( (v84 & v91) >= v85->itemStore.varData[v86].itemCount )
                                              goto LABEL_103;
                                            v76->widthMap.innerIndex[v80++] = v84 & v91;
                                            if ( v80 < v76->widthMap.mapCount )
                                              goto LABEL_108;
                                            goto LABEL_114;
                                          }
                                        }
                                      }
                                      else
                                      {
LABEL_114:
                                        p_error = 0;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LABEL_60:
          v39 = v99;
        }
        blend = v101;
      }
      else
      {
LABEL_50:
        v39 = 0;
        p_error = 8;
      }
LABEL_32:
      __ft_mem_free(memory, v39);
      v40 = p_error;
      if ( !p_error )
      {
        blend->hvar_checked = 1;
        face->variation_support |= 2u;
      }
      blend = face->blend;
      blend->hvar_error = v40;
      if ( blend->hvar_checked )
        goto LABEL_5;
      return blend->hvar_error;
    }
  }
  return 0;
}
