//
// Group: cf2_glyphpath_curveTo
// Total functions: 1
//

//----- (0000000000A9B76C) ----------------------------------------------------
void __fastcall _cf2_glyphpath_curveTo(
        CF2_GlyphPath glyphpath,
        CF2_F16Dot16 x1,
        CF2_F16Dot16 y1,
        CF2_F16Dot16 x2,
        CF2_F16Dot16 y2,
        CF2_F16Dot16 x3,
        CF2_F16Dot16 y3)
{
  FT_Bool *p_pathIsOpen; // x26
  FT_Pos v15; // x25
  FT_Pos v16; // x24
  int v18; // w23
  int v19; // w22
  int v20; // w19
  int v21; // w20
  FT_Vector v22; // q0
  CF2_HintMask hintMask; // x3
  CF2_F16Dot16 v24; // [xsp+0h] [xbp-80h]
  CF2_F16Dot16 v25; // [xsp+8h] [xbp-78h]
  FT_Vector nextP0; // [xsp+10h] [xbp-70h] BYREF
  CF2_F16Dot16 v27; // [xsp+20h] [xbp-60h] BYREF
  CF2_F16Dot16 v28; // [xsp+24h] [xbp-5Ch] BYREF
  CF2_F16Dot16 y; // [xsp+28h] [xbp-58h] BYREF
  CF2_F16Dot16 x; // [xsp+2Ch] [xbp-54h] BYREF
  FT_Vector v31; // 0:x1.16
  FT_Vector v32; // 0:x3.16

  p_pathIsOpen = &glyphpath->pathIsOpen;
  _cf2_glyphpath_computeOffset(glyphpath, glyphpath->currentCS.x, glyphpath->currentCS.y, x1, y1, &x, &y);
  _cf2_glyphpath_computeOffset(glyphpath, x2, y2, x3, y3, &v28, &v27);
  glyphpath->callbacks->windingMomentum += ((y2 - y1) >> 16) * (x1 >> 16) - ((x2 - x1) >> 16) * (y1 >> 16);
  v31.x = glyphpath->currentCS.x + x;
  v15 = x + x1;
  v16 = y + y1;
  v31.y = glyphpath->currentCS.y + y;
  nextP0 = v31;
  v18 = v28 + x2;
  v19 = v27 + y2;
  v24 = x3;
  v25 = y3;
  v20 = v28 + x3;
  v21 = v27 + y3;
  if ( glyphpath->moveIsPending )
  {
    _cf2_glyphpath_pushMove(glyphpath, v31);
    p_pathIsOpen[3] = 0;
    *p_pathIsOpen = 1;
    glyphpath->offsetStart1.x = v15;
    glyphpath->offsetStart1.y = v16;
  }
  if ( p_pathIsOpen[144] )
  {
    v32.x = v15;
    v32.y = v16;
    _cf2_glyphpath_pushPrevElem(glyphpath, &glyphpath->hintMap, &nextP0, v32, 0);
  }
  p_pathIsOpen[144] = 1;
  *(p_pathIsOpen + 37) = 4;
  v22 = nextP0;
  hintMask = glyphpath->hintMask;
  glyphpath->prevElemP1.x = v15;
  glyphpath->prevElemP1.y = v16;
  glyphpath->prevElemP2.x = v18;
  glyphpath->prevElemP2.y = v19;
  glyphpath->prevElemP3.x = v20;
  glyphpath->prevElemP0 = v22;
  glyphpath->prevElemP3.y = v21;
  if ( hintMask->isNew )
    _cf2_hintmap_build(
      &glyphpath->hintMap,
      glyphpath->hStemHintArray,
      glyphpath->vStemHintArray,
      hintMask,
      *(p_pathIsOpen + 8),
      0);
  glyphpath->currentCS.x = v24;
  glyphpath->currentCS.y = v25;
}
