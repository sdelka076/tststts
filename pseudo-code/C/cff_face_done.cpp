//
// Group: cff_face_done
// Total functions: 1
//

//----- (0000000000A90C1C) ----------------------------------------------------
void __fastcall _cff_face_done(FT_Face cffface)
{
  FT_Pos xMax; // x8
  FT_MemoryRec_ *memory; // x20
  char *data; // x23
  FT_StreamRec_ *v5; // x0
  FT_MemoryRec_ *v6; // x21
  FT_MemoryRec_ *v7; // x22
  FT_StreamRec_ *v8; // x0
  FT_MemoryRec_ *v9; // x22
  FT_StreamRec_ *v10; // x0
  FT_MemoryRec_ *v11; // x22
  FT_StreamRec_ *v12; // x0
  FT_MemoryRec_ *v13; // x22
  unsigned int v14; // w8
  __int64 v15; // x24
  __int64 v16; // x26
  const void *v17; // x1
  const void *v18; // x1
  const void *v19; // x1
  FT_StreamRec_ *v20; // x0
  FT_MemoryRec_ *v21; // x22
  __int64 v22; // x8
  FT_MemoryRec_ *v23; // x22
  const void *v24; // x1
  FT_StreamRec_ *v25; // x0
  FT_MemoryRec_ *v26; // x22
  const void *v27; // x1
  const void *v28; // x1
  const void *v29; // x1
  __int64 v30; // x8
  const void *v31; // x1
  const void *v32; // x1
  const void *v33; // x1
  const void *v34; // x1
  void (__fastcall *v35)(_QWORD); // x8

  if ( cffface )
  {
    xMax = cffface[3].bbox.xMax;
    memory = cffface->memory;
    if ( xMax )
      (*(xMax + 24))(cffface);
    data = cffface[4].generic.data;
    if ( data )
    {
      v5 = *(data + 23);
      v6 = *(data + 2);
      if ( v5 )
      {
        v7 = v5->memory;
        if ( *(data + 30) )
          __FT_Stream_ReleaseFrame(v5, data + 30);
        __ft_mem_free(v7, *(data + 29));
        *(data + 29) = 0;
        *(data + 216) = 0u;
        *(data + 232) = 0u;
        *(data + 184) = 0u;
        *(data + 200) = 0u;
      }
      v8 = *(data + 175);
      if ( v8 )
      {
        v9 = v8->memory;
        if ( *(data + 182) )
          __FT_Stream_ReleaseFrame(v8, data + 182);
        __ft_mem_free(v9, *(data + 181));
        *(data + 181) = 0;
        *(data + 1432) = 0u;
        *(data + 1448) = 0u;
        *(data + 1400) = 0u;
        *(data + 1416) = 0u;
      }
      v10 = *(data + 7);
      if ( v10 )
      {
        v11 = v10->memory;
        if ( *(data + 14) )
          __FT_Stream_ReleaseFrame(v10, data + 14);
        __ft_mem_free(v11, *(data + 13));
        *(data + 13) = 0;
        *(data + 88) = 0u;
        *(data + 104) = 0u;
        *(data + 56) = 0u;
        *(data + 72) = 0u;
      }
      v12 = *(data + 167);
      if ( v12 )
      {
        v13 = v12->memory;
        if ( *(data + 174) )
          __FT_Stream_ReleaseFrame(v12, data + 174);
        __ft_mem_free(v13, *(data + 173));
        *(data + 173) = 0;
        *(data + 1368) = 0u;
        *(data + 1384) = 0u;
        *(data + 1336) = 0u;
        *(data + 1352) = 0u;
      }
      v14 = *(data + 714);
      if ( v14 )
      {
        v15 = 0;
        v16 = *(data + 358);
        if ( v16 )
          goto LABEL_28;
        while ( ++v15 < v14 )
        {
          v16 = *&data[8 * v15 + 2864];
          if ( v16 )
          {
LABEL_28:
            v20 = *(v16 + 1144);
            if ( v20 )
            {
              v21 = v20->memory;
              if ( *(v16 + 1200) )
                __FT_Stream_ReleaseFrame(v20, (v16 + 1200));
              __ft_mem_free(v21, *(v16 + 1192));
              *(v16 + 1192) = 0;
              *(v16 + 1176) = 0u;
              *(v16 + 1192) = 0u;
              *(v16 + 1144) = 0u;
              *(v16 + 1160) = 0u;
            }
            __ft_mem_free(v6, *(v16 + 1208));
            v17 = *(v16 + 1080);
            *(v16 + 1208) = 0;
            __ft_mem_free(v6, v17);
            v18 = *(v16 + 1096);
            *(v16 + 1080) = 0;
            __ft_mem_free(v6, v18);
            v19 = *(v16 + 1120);
            *(v16 + 1096) = 0;
            __ft_mem_free(v6, v19);
            *(v16 + 1120) = 0;
            v14 = *(data + 714);
          }
        }
        __ft_mem_free(v6, *(data + 358));
        *(data + 358) = 0;
      }
      v22 = *(data + 1);
      *(data + 62) = 0;
      *(data + 32) = 0;
      *(data + 66) = 0;
      v23 = *(v22 + 56);
      __ft_mem_free(v23, *(data + 165));
      v24 = *(data + 164);
      *(data + 165) = 0;
      *(data + 332) = 0;
      __ft_mem_free(v23, v24);
      *(data + 324) = 0;
      *(data + 164) = 0;
      *(data + 163) = 0;
      _cff_vstore_done((data + 5000), v6);
      v25 = *(data + 348);
      if ( v25 )
      {
        v26 = v25->memory;
        if ( *(data + 355) )
          __FT_Stream_ReleaseFrame(v25, data + 355);
        __ft_mem_free(v26, *(data + 354));
        *(data + 354) = 0;
        *(data + 176) = 0u;
        *(data + 177) = 0u;
        *(data + 174) = 0u;
        *(data + 175) = 0u;
      }
      __ft_mem_free(v6, *(data + 356));
      v27 = *(data + 340);
      *(data + 356) = 0;
      __ft_mem_free(v6, v27);
      v28 = *(data + 342);
      *(data + 340) = 0;
      __ft_mem_free(v6, v28);
      v29 = *(data + 345);
      *(data + 342) = 0;
      __ft_mem_free(v6, v29);
      v30 = *(data + 615);
      *(data + 345) = 0;
      if ( v30 )
        __FT_Stream_ReleaseFrame(*(data + 1), data + 615);
      *(data + 1232) = 0;
      data[4912] = 0;
      *(data + 1229) = 0;
      __ft_mem_free(v6, *(data + 620));
      v31 = *(data + 199);
      *(data + 620) = 0;
      __ft_mem_free(v6, v31);
      v32 = *(data + 200);
      *(data + 199) = 0;
      __ft_mem_free(v6, v32);
      v33 = *(data + 202);
      *(data + 200) = 0;
      __ft_mem_free(v6, v33);
      v34 = *(data + 203);
      *(data + 202) = 0;
      __ft_mem_free(v6, v34);
      v35 = *(data + 624);
      *(data + 203) = 0;
      if ( v35 )
      {
        v35(*(data + 623));
        __ft_mem_free(v6, *(data + 623));
        *(data + 623) = 0;
      }
      __ft_mem_free(memory, cffface[4].generic.data);
      cffface[4].generic.data = 0;
    }
    (*(*&cffface[3].units_per_EM + 64LL))(cffface);
    *&cffface[4].units_per_EM = 0;
  }
}
