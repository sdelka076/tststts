//
// Group: cf2_hint_init
// Total functions: 1
//

//----- (0000000000A9D610) ----------------------------------------------------
void __fastcall _cf2_hint_init(
        CF2_Hint hint,
        const CF2_ArrStack stemHintArray,
        size_t indexStemHint,
        const CF2_Font font,
        CF2_F16Dot16 hintOrigin,
        CF2_F16Dot16 scale,
        FT_Bool bottom)
{
  size_t v7; // x8
  FT_Error *error; // x9
  char *v9; // x8
  CF2_F16Dot16 v10; // w9
  CF2_F16Dot16 v11; // w10
  int v12; // w11
  FT_UFast v13; // w9
  int csCoord; // w11
  __int64 v15; // x10
  CF2_F16Dot16 v16; // w11
  CF2_F16Dot16 v17; // w8

  *&hint->flags = 0u;
  *&hint->csCoord = 0u;
  v7 = indexStemHint;
  if ( stemHintArray->count <= indexStemHint )
  {
    error = stemHintArray->error;
    if ( error && !*error )
    {
      v7 = 0;
      *error = 130;
    }
    else
    {
      v7 = 0;
    }
  }
  v9 = stemHintArray->ptr + stemHintArray->sizeItem * v7;
  v10 = *(v9 + 1);
  v11 = *(v9 + 2);
  v12 = v11 - v10;
  if ( v11 - v10 == -1310720 )
  {
    if ( bottom )
      goto LABEL_11;
    hint->csCoord = v10;
    v13 = 2;
    goto LABEL_23;
  }
  if ( v12 != -1376256 )
  {
    if ( v12 < 0 )
    {
      if ( bottom )
      {
        hint->csCoord = v11;
        goto LABEL_18;
      }
      hint->csCoord = v10;
    }
    else
    {
      if ( bottom )
      {
        hint->csCoord = v10;
LABEL_18:
        v13 = 4;
        goto LABEL_19;
      }
      hint->csCoord = v11;
    }
    v13 = 8;
LABEL_23:
    hint->flags = v13;
    csCoord = hint->csCoord + 2 * font->darkenY;
    v15 = 16;
    hint->csCoord = csCoord;
    goto LABEL_24;
  }
  if ( !bottom )
  {
LABEL_11:
    v13 = 0;
    goto LABEL_19;
  }
  v13 = 1;
  hint->csCoord = v11;
LABEL_19:
  csCoord = hint->csCoord;
  hint->flags = v13;
  v15 = 12;
LABEL_24:
  v16 = csCoord + hintOrigin;
  hint->scale = scale;
  hint->csCoord = v16;
  hint->index = indexStemHint;
  if ( v13 && *v9 )
  {
    v17 = *&v9[v15];
    hint->flags = v13 | 0x10;
    hint->dsCoord = v17;
  }
  else
  {
    hint->dsCoord = __FT_MulFix(v16, scale);
  }
}
