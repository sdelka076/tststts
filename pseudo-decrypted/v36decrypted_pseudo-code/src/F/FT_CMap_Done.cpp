//
// Group: FT_CMap_Done
// Total functions: 1
//

//----- (0000000000A86000) ----------------------------------------------------
void __fastcall _FT_CMap_Done(FT_CMap cmap)
{
  FT_Face face; // x21
  __int64 num_charmaps; // x8
  FT_Memory memory; // x0
  FT_CharMap *charmaps; // x20
  __int64 v6; // x22
  int v7; // w9
  FT_CharMap v8; // x23
  __int64 v9; // x0
  int v10; // w9
  unsigned int v11; // w8
  FT_CharMap v12; // x11
  FT_CMapRec_ *charmap; // x9
  FT_CMap_DoneFunc done; // x8
  FT_Memory v15; // x20

  if ( !cmap )
    return;
  face = cmap->charmap.face;
  num_charmaps = cmap->charmap.face->num_charmaps;
  if ( num_charmaps < 1 )
    return;
  memory = face->memory;
  charmaps = face->charmaps;
  v6 = 0;
  while ( charmaps[v6] != cmap )
  {
    if ( ++v6 >= num_charmaps )
      return;
  }
  v7 = num_charmaps - 1;
  if ( (((num_charmaps - 1) | num_charmaps) & 0x80000000) != 0 )
    goto LABEL_10;
  v8 = charmaps[v7];
  if ( num_charmaps != 1 )
  {
    if ( v7 <= 0xFFFFFFF )
    {
      v9 = memory->realloc(memory, 8 * num_charmaps, 8LL * v7, face->charmaps);
      if ( v9 )
        goto LABEL_14;
    }
LABEL_10:
    face->charmaps = charmaps;
    return;
  }
  memory->free(memory, face->charmaps);
  v9 = 0;
LABEL_14:
  v10 = face->num_charmaps;
  face->charmaps = v9;
  v11 = v10 - 1;
  if ( v6 + 1 < v10 )
  {
    while ( 1 )
    {
      v12 = v8;
      if ( v11 - 1LL != v6 )
        v12 = *(v9 + 8 * v6 + 8);
      *(v9 + 8 * v6) = v12;
      if ( v10 <= v6 + 2 )
        break;
      v9 = face->charmaps;
      ++v6;
    }
  }
  charmap = face->charmap;
  face->num_charmaps = v11;
  if ( charmap == cmap )
    face->charmap = 0;
  done = cmap->clazz->done;
  v15 = cmap->charmap.face->memory;
  if ( done )
    done(cmap);
  v15->free(v15, cmap);
}
// A860A4: conditional instruction was optimized away because w8.4>=1
