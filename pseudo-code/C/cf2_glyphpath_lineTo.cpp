//
// Group: cf2_glyphpath_lineTo
// Total functions: 1
//

//----- (0000000000A9B610) ----------------------------------------------------
void __fastcall _cf2_glyphpath_lineTo(CF2_GlyphPath glyphpath, CF2_F16Dot16 x, CF2_F16Dot16 y)
{
  FT_Bool *p_pathIsOpen; // x23
  _BOOL4 v7; // w25
  FT_Pos v8; // x1
  FT_Pos v9; // x2
  FT_Pos v10; // x24
  FT_Pos v11; // x22
  FT_Pos v12; // x21
  FT_Vector v14; // q0
  FT_Vector v15; // [xsp+0h] [xbp-50h] BYREF
  CF2_F16Dot16 v16; // [xsp+18h] [xbp-38h] BYREF
  CF2_F16Dot16 v17; // [xsp+1Ch] [xbp-34h] BYREF
  FT_Vector v18; // 0:x1.16
  FT_Vector v19; // 0:x3.16

  p_pathIsOpen = &glyphpath->pathIsOpen;
  if ( glyphpath->hintMask->isNew )
    v7 = glyphpath->pathIsClosing == 0;
  else
    v7 = 0;
  v8 = glyphpath->currentCS.x;
  v9 = glyphpath->currentCS.y;
  v10 = x;
  if ( v8 != x || v7 || v9 != y )
  {
    _cf2_glyphpath_computeOffset(glyphpath, v8, v9, x, y, &v17, &v16);
    v18.x = glyphpath->currentCS.x + v17;
    v11 = v17 + x;
    v12 = v16 + y;
    v18.y = glyphpath->currentCS.y + v16;
    v15 = v18;
    if ( p_pathIsOpen[3] )
    {
      _cf2_glyphpath_pushMove(glyphpath, v18);
      p_pathIsOpen[3] = 0;
      *p_pathIsOpen = 1;
      glyphpath->offsetStart1.x = v11;
      glyphpath->offsetStart1.y = v12;
    }
    if ( p_pathIsOpen[144] )
    {
      v19.x = v11;
      v19.y = v12;
      _cf2_glyphpath_pushPrevElem(glyphpath, &glyphpath->hintMap, &v15, v19, 0);
    }
    p_pathIsOpen[144] = 1;
    *(p_pathIsOpen + 37) = 2;
    v14 = v15;
    glyphpath->prevElemP1.x = v11;
    glyphpath->prevElemP1.y = v12;
    glyphpath->prevElemP0 = v14;
    if ( v7 )
      _cf2_hintmap_build(
        &glyphpath->hintMap,
        glyphpath->hStemHintArray,
        glyphpath->vStemHintArray,
        glyphpath->hintMask,
        *(p_pathIsOpen + 8),
        0);
    glyphpath->currentCS.x = v10;
    glyphpath->currentCS.y = y;
  }
}
