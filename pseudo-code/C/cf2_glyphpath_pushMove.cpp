//
// Group: cf2_glyphpath_pushMove
// Total functions: 1
//

//----- (0000000000A9C91C) ----------------------------------------------------
void __fastcall _cf2_glyphpath_pushMove(CF2_GlyphPath glyphpath, FT_Vector start)
{
  FT_Vector *p_currentDS; // x26
  FT_Pos y; // x19
  FT_Pos x; // x20
  CF2_F16Dot16 *p_scaleX; // x27
  CF2_HintMapRec *p_hintMap; // x22
  FT_Pos v8; // x24
  FT_Pos v9; // x23
  bool v10; // w8
  CF2_HintMask hintMask; // x3
  FT_Long v12; // x23
  FT_Long v13; // x23
  FT_Long v14; // x22
  FT_Long v15; // x24
  FT_Long v16; // x23
  FT_Vector currentDS; // [xsp+0h] [xbp-A0h] BYREF
  FT_Vector v18; // [xsp+10h] [xbp-90h]
  int v19; // [xsp+40h] [xbp-60h]
  __int64 v20; // [xsp+48h] [xbp-58h]

  p_currentDS = &glyphpath->currentDS;
  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v19 = 1;
  y = start.y;
  x = start.x;
  currentDS = glyphpath->currentDS;
  p_scaleX = &glyphpath->scaleX;
  p_hintMap = &glyphpath->hintMap;
  if ( !glyphpath->hintMap.isValid )
  {
    v8 = glyphpath->start.x;
    v9 = glyphpath->start.y;
    if ( glyphpath->pathIsOpen )
    {
      glyphpath->pathIsClosing = 1;
      _cf2_glyphpath_lineTo(glyphpath, v8, v9);
      if ( *(p_scaleX + 176) )
        _cf2_glyphpath_pushPrevElem(glyphpath, p_hintMap, &glyphpath->offsetStart0, glyphpath->offsetStart1, 1u);
      *(p_scaleX + 16) = 0;
      *(p_scaleX + 35) = 1;
      *(p_scaleX + 176) = 0;
      v10 = glyphpath->hintMap.isValid == 0;
    }
    else
    {
      v10 = 1;
    }
    glyphpath->start.x = v8;
    glyphpath->currentCS.x = v8;
    glyphpath->start.y = v9;
    glyphpath->currentCS.y = v9;
    *(p_scaleX + 35) = 1;
    hintMask = glyphpath->hintMask;
    if ( v10 || hintMask->isNew )
      _cf2_hintmap_build(p_hintMap, glyphpath->hStemHintArray, glyphpath->vStemHintArray, hintMask, p_scaleX[16], 0);
    __memcpy(&glyphpath->firstHintMap, p_hintMap, sizeof(glyphpath->firstHintMap));
  }
  v12 = __FT_MulFix(*p_scaleX, x);
  v13 = __FT_MulFix(p_scaleX[1], y) + v12;
  v14 = _cf2_hintmap_map(p_hintMap, y);
  v15 = __FT_MulFix(glyphpath->font->outerTransform.a, v13);
  v18.x = __FT_MulFix(glyphpath->font->outerTransform.c, v14) + v15 + glyphpath->fractionalTranslation.x;
  v16 = __FT_MulFix(glyphpath->font->outerTransform.b, v13);
  v18.y = __FT_MulFix(glyphpath->font->outerTransform.d, v14) + v16 + glyphpath->fractionalTranslation.y;
  glyphpath->callbacks->moveTo(glyphpath->callbacks, &currentDS);
  *p_currentDS = v18;
  glyphpath->offsetStart0.x = x;
  glyphpath->offsetStart0.y = y;
}
