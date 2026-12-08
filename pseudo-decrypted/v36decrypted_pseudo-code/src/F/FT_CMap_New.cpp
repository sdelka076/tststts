//
// Group: FT_CMap_New
// Total functions: 2
//

//----- (000000000017FFD0) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_CMap_New(FT_CMap_Class clazz, FT_Pointer init_data, FT_CharMap charmap, FT_CMap *acmap)
{
  return _FT_CMap_New(clazz, init_data, charmap, acmap);
}

//----- (0000000000A8616C) ----------------------------------------------------
FT_Error __fastcall _FT_CMap_New(FT_CMap_Class clazz, FT_Pointer init_data, FT_CharMap charmap, FT_CMap *acmap)
{
  FT_Error v4; // w21
  FT_Face face; // x26
  FT_ULong size; // x21
  FT_Memory memory; // x22
  FT_CMapRec_ *v12; // x0
  FT_CMapRec_ *v13; // x20
  FT_CharMapRec_ v14; // q0
  FT_CMap_InitFunc init; // x8
  __int64 num_charmaps; // x24
  FT_CharMap *charmaps; // x23
  __int64 v18; // x25
  void (__fastcall *done)(FT_CMapRec_ *); // x8
  FT_Memory v20; // x22
  __int64 v22; // x22
  void *v23; // x0
  __int64 v24; // x8

  v4 = 6;
  if ( !clazz || !charmap )
    return v4;
  face = charmap->face;
  if ( !charmap->face )
    return 6;
  size = clazz->size;
  memory = face->memory;
  if ( clazz->size <= 0 )
  {
    v13 = 0;
    if ( size )
    {
      v4 = 6;
      if ( !acmap )
        return v4;
      goto LABEL_24;
    }
  }
  else
  {
    v12 = memory->alloc(face->memory, size);
    v13 = v12;
    if ( !v12 )
    {
      v4 = 64;
      if ( !acmap )
        return v4;
      goto LABEL_24;
    }
    __memset(v12, 0, size);
  }
  v14 = *charmap;
  v13->clazz = clazz;
  v13->charmap = v14;
  init = clazz->init;
  if ( !init || (v4 = init(v13, init_data)) == 0 )
  {
    num_charmaps = face->num_charmaps;
    charmaps = face->charmaps;
    v18 = num_charmaps + 1;
    if ( (((num_charmaps + 1) | num_charmaps) & 0x80000000) == 0 )
    {
      if ( num_charmaps == -1 )
      {
        if ( charmaps )
          memory->free(memory, face->charmaps);
        v22 = 0;
      }
      else
      {
        if ( num_charmaps > 268435454 )
        {
          v4 = 10;
LABEL_20:
          face->charmaps = charmaps;
          goto Fail;
        }
        if ( num_charmaps )
        {
          v22 = memory->realloc(memory, 8 * num_charmaps, 8 * v18, face->charmaps);
          if ( !v22 )
          {
            v4 = 64;
            goto LABEL_20;
          }
        }
        else
        {
          v23 = memory->alloc(memory, 8 * v18);
          if ( !v23 )
          {
            charmaps = 0;
            v4 = 64;
            goto LABEL_20;
          }
          v22 = v23;
          __memset(v23, 0, 8 * v18);
        }
      }
      __memset((v22 + 8 * num_charmaps), 0, 8u);
      v24 = face->num_charmaps;
      v4 = 0;
      face->charmaps = v22;
      face->num_charmaps = v24 + 1;
      *(v22 + 8 * v24) = v13;
      if ( !acmap )
        return v4;
      goto LABEL_24;
    }
    v4 = 6;
    goto LABEL_20;
  }
Fail:
  done = v13->clazz->done;
  v20 = v13->charmap.face->memory;
  if ( done )
    done(v13);
  v20->free(v20, v13);
  v13 = 0;
  if ( acmap )
LABEL_24:
    *acmap = v13;
  return v4;
}
