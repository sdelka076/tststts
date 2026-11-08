//
// Group: cf2_glyphpath_pushPrevElem
// Total functions: 1
//

//----- (0000000000A9CB44) ----------------------------------------------------
void __fastcall _cf2_glyphpath_pushPrevElem(
        CF2_GlyphPath glyphpath,
        CF2_HintMap hintmap,
        FT_Vector *nextP0,
        FT_Vector nextP1,
        FT_Bool close)
{
  FT_Fast prevElemOp; // w8
  FT_Vector *p_prevElemP0; // x22
  FT_Vector *p_prevElemP1; // x11
  FT_Pos x; // x19
  FT_Pos y; // x23
  FT_Bool v10; // w25
  FT_Vector *v11; // x21
  CF2_F16Dot16 *p_scaleX; // x14
  FT_Pos v14; // x26
  FT_Pos v15; // x24
  int v16; // w28
  FT_Pos v17; // x21
  FT_Pos v18; // x24
  FT_Long v19; // x26
  FT_Long v20; // x25
  FT_Long v21; // x27
  int v22; // w28
  FT_Long v23; // x26
  FT_Long v24; // x0
  int v25; // w0
  FT_Pos v26; // x19
  FT_Long v27; // x25
  FT_Long v28; // x0
  FT_Pos v29; // x21
  FT_Long v30; // x0
  FT_Pos v31; // x9
  FT_Pos v32; // x11
  FT_Pos v33; // x10
  FT_Pos v34; // x9
  FT_Pos v35; // x12
  FT_Pos v36; // x12
  FT_Pos v37; // x11
  FT_Pos v38; // x13
  FT_Pos v39; // x8
  FT_Pos v40; // x10
  __int64 v41; // x8
  __int64 v42; // x10
  __int64 v43; // x9
  FT_Vector *p_currentDS; // x27
  CF2_F16Dot16 v45; // w8
  FT_Pos v46; // x22
  FT_Bool v47; // w26
  FT_Pos v48; // x24
  CF2_F16Dot16 *v49; // x19
  FT_Long v50; // x23
  FT_Long v51; // x23
  CF2_HintMapRec_ *v52; // x0
  FT_Pos v53; // x23
  FT_Long v54; // x24
  FT_Long v55; // x24
  FT_Long v56; // x23
  FT_Bool v57; // w22
  FT_Pos v58; // x23
  FT_Long v59; // x24
  FT_Long v60; // x24
  FT_Long v61; // x23
  FT_Pos v62; // x23
  FT_Long v63; // x24
  FT_Long v64; // x24
  FT_Long v65; // x23
  FT_Long v66; // x25
  FT_Long v67; // x9
  FT_Long v68; // x24
  FT_Long v69; // x9
  FT_Vector v70; // q0
  FT_Long v71; // x24
  FT_Long v72; // x25
  FT_Long v73; // x19
  FT_Long v74; // x23
  FT_Long v75; // x0
  FT_Long x_low; // x1
  FT_Vector *v77; // x19
  FT_Pos v78; // x21
  CF2_F16Dot16 *v79; // x25
  FT_Long v80; // x22
  FT_Long v81; // x22
  CF2_HintMapRec *p_firstHintMap; // x0
  CF2_F16Dot16 v83; // w1
  FT_Pos v84; // x23
  CF2_F16Dot16 *v85; // x21
  FT_Long v86; // x22
  FT_Long v87; // x21
  FT_Long v88; // x23
  FT_Long v89; // x22
  FT_Long v90; // x0
  FT_Vector *v92; // [xsp+10h] [xbp-D0h]
  FT_Pos v95; // [xsp+20h] [xbp-C0h]
  FT_Pos v96; // [xsp+20h] [xbp-C0h]
  CF2_F16Dot16 *v98; // [xsp+38h] [xbp-A8h]
  FT_Vector currentDS; // [xsp+40h] [xbp-A0h]
  FT_Vector v100; // [xsp+50h] [xbp-90h]
  FT_Vector v101; // [xsp+50h] [xbp-90h]
  FT_Vector v102; // [xsp+70h] [xbp-70h]

  _ReadStatusReg(TPIDR_EL0);
  prevElemOp = glyphpath->prevElemOp;
  if ( prevElemOp == 2 )
    p_prevElemP0 = &glyphpath->prevElemP0;
  else
    p_prevElemP0 = &glyphpath->prevElemP2;
  if ( prevElemOp == 2 )
    p_prevElemP1 = &glyphpath->prevElemP1;
  else
    p_prevElemP1 = &glyphpath->prevElemP3;
  x = nextP0->x;
  y = nextP0->y;
  v10 = close;
  v11 = nextP0;
  p_scaleX = &glyphpath->scaleX;
  v98 = &glyphpath->scaleX;
  if ( *p_prevElemP1 == *nextP0 )
  {
    v14 = 0;
    v15 = 0;
    v16 = 0;
  }
  else
  {
    v92 = p_prevElemP1;
    v18 = p_prevElemP0->x;
    v17 = p_prevElemP0->y;
    v19 = (nextP1.y - y + 16) >> 5;
    v20 = (nextP1.x - x + 16) >> 5;
    v21 = (p_prevElemP1->y - v17 + 16) >> 5;
    v22 = __FT_MulFix((p_prevElemP1->x - p_prevElemP0->x + 16) >> 5, v19);
    v16 = v22 - __FT_MulFix(v21, v20);
    if ( v16 )
    {
      v23 = __FT_MulFix((x - v18 + 16) >> 5, v19);
      v24 = __FT_MulFix((y - v17 + 16) >> 5, v20);
      v25 = __FT_DivFix(v23 - v24, v16);
      v26 = p_prevElemP0->x;
      v27 = v25;
      v28 = __FT_MulFix(v25, v92->x - p_prevElemP0->x);
      v29 = p_prevElemP0->y;
      v14 = v28 + v26;
      v30 = __FT_MulFix(v27, v92->y - v29);
      v31 = p_prevElemP0->x;
      p_scaleX = v98;
      v15 = v30 + v29;
      if ( p_prevElemP0->x == v92->x )
      {
        v32 = v14 - v31;
        if ( v14 - v31 < 0 )
          v32 = v31 - v14;
        if ( v32 < v98[23] )
          v14 = p_prevElemP0->x;
      }
      v33 = p_prevElemP0->y;
      v34 = v92->y;
      v11 = nextP0;
      v10 = close;
      if ( v33 == v34 )
      {
        v35 = v15 - v33;
        if ( v15 - v33 < 0 )
          v35 = v33 - v15;
        if ( v35 < v98[23] )
          v15 = p_prevElemP0->y;
      }
      if ( nextP0->x == nextP1.x )
      {
        v36 = v14 - nextP1.x;
        if ( v14 - nextP1.x < 0 )
          v36 = nextP1.x - v14;
        if ( v36 < v98[23] )
          v14 = nextP1.x;
      }
      v37 = nextP0->y;
      if ( v37 == nextP1.y )
      {
        v38 = v15 - nextP1.y;
        if ( v15 - nextP1.y < 0 )
          v38 = nextP1.y - v15;
        if ( v38 < v98[23] )
          v15 = nextP1.y;
      }
      v39 = nextP0->x + v92->x;
      if ( v39 >= 0 )
        v40 = nextP0->x + v92->x;
      else
        v40 = v39 + 1;
      v41 = v98[22];
      v42 = v14 - (v40 >> 1);
      if ( v42 < 0 )
        v42 = -v42;
      if ( v42 > v41 )
        goto LABEL_39;
      v43 = v15 - (v37 + v34) / 2;
      if ( v43 < 0 )
        v43 = -v43;
      if ( v43 <= v41 )
      {
        v16 = 1;
        v92->x = v14;
        v92->y = v15;
      }
      else
      {
LABEL_39:
        v16 = 0;
      }
    }
    else
    {
      v11 = nextP0;
      v10 = close;
      p_scaleX = v98;
      v14 = 0;
      v15 = 0;
    }
  }
  p_currentDS = &glyphpath->currentDS;
  currentDS = glyphpath->currentDS;
  v45 = p_scaleX[45];
  if ( v45 == 4 )
  {
    v53 = glyphpath->prevElemP1.y;
    v96 = v15;
    v54 = __FT_MulFix(*p_scaleX, SLODWORD(glyphpath->prevElemP1.x));
    v55 = __FT_MulFix(v98[1], v53) + v54;
    v56 = _cf2_hintmap_map(hintmap, v53);
    v57 = v10;
    __FT_MulFix(glyphpath->font->outerTransform.a, v55);
    __FT_MulFix(glyphpath->font->outerTransform.c, v56);
    __FT_MulFix(glyphpath->font->outerTransform.b, v55);
    __FT_MulFix(glyphpath->font->outerTransform.d, v56);
    v58 = glyphpath->prevElemP2.y;
    v59 = __FT_MulFix(*v98, SLODWORD(glyphpath->prevElemP2.x));
    v60 = __FT_MulFix(v98[1], v58) + v59;
    v61 = _cf2_hintmap_map(hintmap, v58);
    __FT_MulFix(glyphpath->font->outerTransform.a, v60);
    __FT_MulFix(glyphpath->font->outerTransform.c, v61);
    __FT_MulFix(glyphpath->font->outerTransform.b, v60);
    __FT_MulFix(glyphpath->font->outerTransform.d, v61);
    v62 = glyphpath->prevElemP3.y;
    v63 = __FT_MulFix(*v98, SLODWORD(glyphpath->prevElemP3.x));
    v64 = __FT_MulFix(v98[1], v62) + v63;
    v65 = _cf2_hintmap_map(hintmap, v62);
    v66 = __FT_MulFix(glyphpath->font->outerTransform.a, v64);
    v67 = __FT_MulFix(glyphpath->font->outerTransform.c, v65) + v66;
    v10 = v57;
    v102.x = v67 + glyphpath->fractionalTranslation.x;
    v68 = __FT_MulFix(glyphpath->font->outerTransform.b, v64);
    v69 = __FT_MulFix(glyphpath->font->outerTransform.d, v65) + v68;
    v15 = v96;
    v102.y = v69 + glyphpath->fractionalTranslation.y;
    (glyphpath->callbacks->cubeTo)();
    p_scaleX = v98;
    v70 = v102;
LABEL_50:
    *p_currentDS = v70;
    goto LABEL_51;
  }
  if ( v45 == 2 )
  {
    v95 = v14;
    v46 = v15;
    v47 = v10;
    v48 = glyphpath->prevElemP1.y;
    v49 = p_scaleX;
    v50 = __FT_MulFix(*p_scaleX, SLODWORD(glyphpath->prevElemP1.x));
    v51 = __FT_MulFix(v49[1], v48) + v50;
    v52 = v10 ? &glyphpath->firstHintMap : hintmap;
    v71 = _cf2_hintmap_map(v52, v48);
    v72 = __FT_MulFix(glyphpath->font->outerTransform.a, v51);
    v73 = __FT_MulFix(glyphpath->font->outerTransform.c, v71) + v72 + glyphpath->fractionalTranslation.x;
    v74 = __FT_MulFix(glyphpath->font->outerTransform.b, v51);
    v75 = __FT_MulFix(glyphpath->font->outerTransform.d, v71);
    p_scaleX = v98;
    v10 = v47;
    v14 = v95;
    v15 = v46;
    v100.x = v73;
    v100.y = v75 + v74 + glyphpath->fractionalTranslation.y;
    if ( currentDS != __PAIR128__(v100.y, v73) )
    {
      (glyphpath->callbacks->lineTo)();
      p_scaleX = v98;
      v70 = v100;
      goto LABEL_50;
    }
  }
LABEL_51:
  if ( v10 || !v16 )
  {
    x_low = SLODWORD(v11->x);
    if ( v10 )
    {
      v77 = v11;
      v78 = v11->y;
      v79 = p_scaleX;
      v80 = __FT_MulFix(*p_scaleX, x_low);
      v81 = __FT_MulFix(v79[1], v78) + v80;
      p_firstHintMap = &glyphpath->firstHintMap;
      v83 = v78;
    }
    else
    {
      v84 = v11->y;
      v77 = v11;
      v85 = p_scaleX;
      v86 = __FT_MulFix(*p_scaleX, x_low);
      v81 = __FT_MulFix(v85[1], v84) + v86;
      p_firstHintMap = hintmap;
      v83 = v84;
    }
    v87 = _cf2_hintmap_map(p_firstHintMap, v83);
    v88 = __FT_MulFix(glyphpath->font->outerTransform.a, v81);
    v101.x = __FT_MulFix(glyphpath->font->outerTransform.c, v87) + v88 + glyphpath->fractionalTranslation.x;
    v89 = __FT_MulFix(glyphpath->font->outerTransform.b, v81);
    v90 = __FT_MulFix(glyphpath->font->outerTransform.d, v87);
    v11 = v77;
    v101.y = v90 + v89 + glyphpath->fractionalTranslation.y;
    if ( v101.x != glyphpath->currentDS.x || v90 + v89 + glyphpath->fractionalTranslation.y != glyphpath->currentDS.y )
    {
      (glyphpath->callbacks->lineTo)();
      *p_currentDS = v101;
    }
  }
  if ( v16 )
  {
    v11->x = v14;
    v11->y = v15;
  }
}
