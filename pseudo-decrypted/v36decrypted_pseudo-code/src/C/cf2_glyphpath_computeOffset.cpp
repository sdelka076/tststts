//
// Group: cf2_glyphpath_computeOffset
// Total functions: 1
//

//----- (0000000000A9C794) ----------------------------------------------------
void __fastcall _cf2_glyphpath_computeOffset(
        CF2_GlyphPath glyphpath,
        CF2_F16Dot16 x1,
        CF2_F16Dot16 y1,
        CF2_F16Dot16 x2,
        CF2_F16Dot16 y2,
        CF2_F16Dot16 *x,
        CF2_F16Dot16 *y)
{
  FT_Bool *p_darken; // x21
  int reverseWinding; // w8
  bool v9; // zf
  int v10; // w8
  int v11; // w9
  CF2_F16Dot16 xOffset; // w10
  FT_Long v14; // x1
  FT_Long v15; // x0
  int v16; // w10
  CF2_F16Dot16 yOffset; // w0
  FT_Long v18; // x1
  FT_Long v19; // x0
  FT_Long v20; // x0

  p_darken = &glyphpath->darken;
  reverseWinding = glyphpath->font->reverseWinding;
  *y = 0;
  *x = 0;
  v9 = reverseWinding == 0;
  if ( reverseWinding )
    v10 = x1 - x2;
  else
    v10 = x2 - x1;
  if ( v9 )
    v11 = y2 - y1;
  else
    v11 = y1 - y2;
  if ( glyphpath->darken )
  {
    glyphpath->callbacks->windingMomentum += ((y2 - y1) >> 16) * (x1 >> 16) - ((x2 - x1) >> 16) * (y1 >> 16);
    if ( (v10 & 0x80000000) == 0 )
    {
      if ( (v11 & 0x80000000) == 0 )
      {
        if ( v10 <= 2 * v11 )
        {
          xOffset = glyphpath->xOffset;
          if ( v11 <= 2 * v10 )
          {
            v14 = xOffset;
            v15 = 45875;
LABEL_23:
            *x = __FT_MulFix(v15, v14);
            v18 = *(p_darken + 50);
            v19 = 19661;
LABEL_29:
            yOffset = __FT_MulFix(v19, v18);
            goto LABEL_30;
          }
          goto LABEL_16;
        }
LABEL_18:
        yOffset = 0;
        *x = 0;
        goto LABEL_30;
      }
      if ( v10 > -2 * v11 )
        goto LABEL_18;
      v14 = glyphpath->xOffset;
      if ( -v11 <= 2 * v10 )
      {
        v15 = -45874;
        goto LABEL_23;
      }
LABEL_25:
      *x = -v14;
      yOffset = glyphpath->yOffset;
      goto LABEL_30;
    }
    v16 = -v10;
    if ( v11 < 0 )
    {
      if ( -2 * v11 >= v16 )
      {
        v14 = glyphpath->xOffset;
        if ( -2 * v10 < -v11 )
          goto LABEL_25;
        v20 = -45874;
LABEL_28:
        *x = __FT_MulFix(v20, v14);
        v18 = *(p_darken + 50);
        v19 = 111411;
        goto LABEL_29;
      }
    }
    else if ( v16 <= 2 * v11 )
    {
      xOffset = glyphpath->xOffset;
      if ( v11 > -2 * v10 )
      {
LABEL_16:
        *x = xOffset;
        yOffset = glyphpath->yOffset;
LABEL_30:
        *y = yOffset;
        return;
      }
      v14 = xOffset;
      v20 = 45875;
      goto LABEL_28;
    }
    *x = 0;
    yOffset = 2 * glyphpath->yOffset;
    goto LABEL_30;
  }
}
