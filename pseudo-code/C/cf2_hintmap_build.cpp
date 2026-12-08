//
// Group: cf2_hintmap_build
// Total functions: 1
//

//----- (0000000000A9BE3C) ----------------------------------------------------
void __fastcall _cf2_hintmap_build(
        CF2_HintMap hintmap,
        CF2_ArrStack hStemHintArray,
        CF2_ArrStack vStemHintArray,
        CF2_HintMask hintMask,
        CF2_F16Dot16 hintOrigin,
        FT_Bool initialMap)
{
  CF2_Font font; // x24
  CF2_HintMapRec_ *initialHintMap; // x0
  __int128 v13; // q0
  __int128 v14; // q2
  size_t count; // x27
  FT_Byte *mask; // x26
  size_t v17; // x25
  FT_Byte *v18; // x28
  unsigned __int8 v19; // w19
  size_t v20; // x8
  __int64 v21; // x11
  CF2_F16Dot16 blueFuzz; // w14
  FT_Bool *p_bottomZone; // x10
  int v24; // w17
  int v25; // w17
  int v26; // w10
  CF2_F16Dot16 dsCoord; // w11
  signed int v28; // w12
  int v29; // w10
  int v30; // w10
  FT_UFast v31; // w8
  size_t v32; // x25
  unsigned __int8 v33; // w22
  size_t v34; // x8
  FT_Error *error; // x8
  size_t v36; // x8
  FT_Error *v37; // x8
  size_t v38; // x9
  int v39; // w8
  size_t v40; // x9
  size_t byteCount; // x12
  __int64 v42; // x9
  CF2_HintMask v43; // x3
  unsigned __int64 v44; // x9
  __int64 v45; // x19
  FT_UFast flags; // w8
  int v47; // w24
  unsigned __int64 v48; // x23
  CF2_HintRec *v49; // x26
  CF2_HintRec *v50; // x25
  CF2_F16Dot16 v51; // w8
  CF2_F16Dot16 *p_dsCoord; // x26
  CF2_F16Dot16 v53; // t1
  CF2_F16Dot16 v54; // w11
  CF2_F16Dot16 *v55; // x25
  CF2_F16Dot16 v56; // t1
  unsigned __int64 v57; // x10
  unsigned int v58; // w15
  int v59; // w14
  int v60; // w9
  int v61; // w27
  CF2_HintRec *v62; // x9
  CF2_HintMapRec_ **v63; // x25
  int v64; // w8
  CF2_HintRec *v65; // x9
  CF2_HintMapRec_ **v66; // x23
  int v67; // w8
  CF2_ArrStack hintMoves; // x8
  size_t v69; // x9
  char *ptr; // x10
  size_t sizeItem; // x11
  size_t v72; // x12
  size_t v73; // x14
  FT_Error *v74; // x15
  char *v75; // x15
  __int64 v76; // x14
  char *v77; // x16
  int v78; // w15
  int v79; // w0
  FT_UFast v80; // w16
  unsigned __int64 v81; // x8
  CF2_HintRec *edge; // x9
  FT_UFast v83; // w15
  size_t index; // x16
  __int64 v85; // x15
  _BYTE *v86; // x16
  CF2_HintMask v87; // [xsp+10h] [xbp-E0h]
  CF2_HintRec_ hint; // [xsp+20h] [xbp-D0h] BYREF
  CF2_HintRec_ topHintEdge; // [xsp+40h] [xbp-B0h] BYREF
  CF2_HintMaskRec_ v91; // [xsp+60h] [xbp-90h] BYREF
  __int64 v92; // [xsp+98h] [xbp-58h]

  v92 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  font = hintmap->font;
  if ( initialMap || (initialHintMap = hintmap->initialHintMap, initialHintMap->isValid) )
  {
    if ( hintMask->isValid )
      goto LABEL_4;
  }
  else
  {
    error = hintMask->error;
    memset(&v91.isValid, 0, 40);
    v91.error = error;
    _cf2_hintmap_build(initialHintMap, hStemHintArray, vStemHintArray, &v91, hintOrigin, 1u);
    if ( hintMask->isValid )
      goto LABEL_4;
  }
  v36 = vStemHintArray->count + hStemHintArray->count;
  if ( v36 >= 0x61 )
  {
    v37 = hintMask->error;
    if ( hintMask->error && !*v37 )
      *v37 = 18;
    return;
  }
  v38 = (v36 + 7) >> 3;
  hintMask->bitCount = v36;
  hintMask->byteCount = v38;
  *&hintMask->isValid = 257;
  if ( v36 )
  {
    v39 = -1 << (-v36 & 7);
    if ( v38 )
    {
      v40 = 0;
      do
      {
        hintMask->mask[v40] = -1;
        byteCount = hintMask->byteCount;
        ++v40;
      }
      while ( v40 < byteCount );
      v42 = byteCount - 1;
    }
    else
    {
      v42 = -1;
    }
    hintMask->mask[v42] &= v39;
    if ( !hintMask->isValid )
      return;
  }
LABEL_4:
  *&hintmap->count = 0;
  v13 = *hintMask->mask;
  v14 = *&hintMask->error;
  *&v91.bitCount = *&hintMask->bitCount;
  *v91.mask = v13;
  *&v91.error = v14;
  count = hStemHintArray->count;
  if ( count <= hintMask->bitCount )
  {
    mask = v91.mask;
    v87 = hintMask;
    if ( font->blues.doEmBoxHints )
    {
      memset(&topHintEdge, 0, sizeof(topHintEdge));
      _cf2_hintmap_insertHint(hintmap, &font->blues.emBoxBottomEdge, &topHintEdge);
      _cf2_hintmap_insertHint(hintmap, &topHintEdge, &font->blues.emBoxTopEdge);
    }
    if ( count )
    {
      v17 = 0;
      v18 = v91.mask;
      v19 = 0x80;
      while ( 1 )
      {
        if ( (v19 & *v18) == 0 )
          goto LABEL_10;
        _cf2_hint_init(&topHintEdge, hStemHintArray, v17, font, hintOrigin, hintmap->scale, 1u);
        _cf2_hint_init(&hint, hStemHintArray, v17, font, hintOrigin, hintmap->scale, 0);
        if ( (topHintEdge.flags & 0x10) == 0 && (hint.flags & 0x10) == 0 )
          break;
LABEL_9:
        _cf2_hintmap_insertHint(hintmap, &topHintEdge, &hint);
        *v18 &= ~v19;
LABEL_10:
        v20 = v17++ & 7;
        if ( v20 == 7 )
          v19 = 0x80;
        else
          v19 >>= 1;
        if ( v20 == 7 )
          ++v18;
        if ( v17 == count )
          goto LABEL_49;
      }
      v21 = font->blues.count;
      if ( !v21 )
        goto LABEL_10;
      blueFuzz = font->blues.blueFuzz;
      p_bottomZone = &font->blues.zone[0].bottomZone;
      if ( font->blues.zone[0].bottomZone )
        goto LABEL_24;
LABEL_28:
      if ( (hint.flags & 0xA) != 0
        && (v25 = *(p_bottomZone - 4), v25 - blueFuzz <= hint.csCoord)
        && hint.csCoord <= *(p_bottomZone - 3) + blueFuzz )
      {
        if ( font->blues.suppressOvershoot )
        {
          v26 = *(p_bottomZone - 1) - hint.dsCoord;
          if ( !topHintEdge.flags )
            goto LABEL_47;
          goto LABEL_46;
        }
        dsCoord = hint.dsCoord;
        v28 = (hint.dsCoord + 0x8000) & 0xFFFF0000;
        if ( hint.csCoord - v25 >= font->blues.blueShift )
        {
          v30 = *(p_bottomZone - 1) + 0x10000;
          if ( v28 <= v30 )
            v28 = v30;
        }
      }
      else
      {
        while ( 1 )
        {
          --v21;
          p_bottomZone += 20;
          if ( !v21 )
            goto LABEL_10;
          if ( !*p_bottomZone )
            goto LABEL_28;
LABEL_24:
          if ( (topHintEdge.flags & 5) != 0 && *(p_bottomZone - 4) - blueFuzz <= topHintEdge.csCoord )
          {
            v24 = *(p_bottomZone - 3);
            if ( topHintEdge.csCoord <= v24 + blueFuzz )
              break;
          }
        }
        if ( font->blues.suppressOvershoot )
        {
          v26 = *(p_bottomZone - 1) - topHintEdge.dsCoord;
          if ( !topHintEdge.flags )
          {
LABEL_47:
            if ( hint.flags )
            {
              hint.flags |= 0x10u;
              hint.dsCoord += v26;
            }
            goto LABEL_9;
          }
LABEL_46:
          topHintEdge.flags |= 0x10u;
          topHintEdge.dsCoord += v26;
          goto LABEL_47;
        }
        dsCoord = topHintEdge.dsCoord;
        v28 = (topHintEdge.dsCoord + 0x8000) & 0xFFFF0000;
        if ( v24 - topHintEdge.csCoord >= font->blues.blueShift )
        {
          v29 = *(p_bottomZone - 1) - 0x10000;
          if ( v28 >= v29 )
            v28 = v29;
          v26 = v28 - topHintEdge.dsCoord;
          if ( !topHintEdge.flags )
            goto LABEL_47;
          goto LABEL_46;
        }
      }
      v26 = v28 - dsCoord;
      if ( !topHintEdge.flags )
        goto LABEL_47;
      goto LABEL_46;
    }
LABEL_49:
    if ( initialMap )
    {
      v31 = hintmap->count;
      if ( !v31 || hintmap->edge[0].csCoord > 0 || (*(&hintmap->isValid + 8 * v31) & 0x80000000) != 0 )
      {
        memset(&topHintEdge, 0, sizeof(topHintEdge));
        topHintEdge.flags = 49;
        topHintEdge.scale = hintmap->scale;
        memset(&hint, 0, sizeof(hint));
        _cf2_hintmap_insertHint(hintmap, &topHintEdge, &hint);
      }
    }
    else if ( count )
    {
      v32 = 0;
      v33 = 0x80;
      do
      {
        if ( (v33 & *mask) != 0 )
        {
          _cf2_hint_init(&topHintEdge, hStemHintArray, v32, font, hintOrigin, hintmap->scale, 1u);
          _cf2_hint_init(&hint, hStemHintArray, v32, font, hintOrigin, hintmap->scale, 0);
          _cf2_hintmap_insertHint(hintmap, &topHintEdge, &hint);
        }
        v34 = v32++ & 7;
        if ( v34 == 7 )
          v33 = 0x80;
        else
          v33 >>= 1;
        if ( v34 == 7 )
          ++mask;
      }
      while ( count != v32 );
    }
    v43 = v87;
    hintmap->hintMoves->count = 0;
    LODWORD(v44) = hintmap->count;
    if ( v44 )
    {
      v45 = 0;
      while ( 1 )
      {
        flags = hintmap->edge[v45].flags;
        v47 = flags & 0xC;
        v48 = (flags & 0xC) != 0 ? v45 + 1 : v45;
        if ( (flags & 0x10) == 0 )
          break;
LABEL_102:
        if ( v45 )
        {
          v62 = &hintmap->edge[v45];
          v63 = &hintmap->initialHintMap + 4 * v45;
          v64 = v62->csCoord - *(v63 + 4);
          if ( v64 )
            *(v63 + 6) = __FT_DivFix(v62->dsCoord - *(v63 + 5), v64);
        }
        if ( v47 )
        {
          v65 = &hintmap->edge[v48];
          v66 = &hintmap->initialHintMap + 4 * v48;
          ++v45;
          v67 = v65->csCoord - *(v66 + 4);
          if ( v67 )
            *(v66 + 6) = __FT_DivFix(v65->dsCoord - *(v66 + 5), v67);
        }
        v44 = hintmap->count;
        if ( ++v45 >= v44 )
        {
          hintMoves = hintmap->hintMoves;
          v43 = v87;
          v69 = hintMoves->count;
          if ( v69 )
          {
            ptr = hintMoves->ptr;
            sizeItem = hintMoves->sizeItem;
            v72 = v69 - 1;
            do
            {
              v73 = v72;
              if ( v69 <= v72 )
              {
                v74 = hintMoves->error;
                if ( v74 && !*v74 )
                {
                  v73 = 0;
                  *v74 = 130;
                }
                else
                {
                  v73 = 0;
                }
              }
              v75 = &ptr[v73 * sizeItem];
              v76 = *v75;
              v77 = hintmap + 32 * *v75;
              v78 = *(v75 + 2);
              v79 = v78 + *(v77 + 15);
              if ( *(v77 + 23) >= v79 + 0x8000 )
              {
                *(v77 + 15) = v79;
                if ( (v77[40] & 0xC) != 0 )
                  *(&hintmap->scale + 8 * v76) += v78;
              }
              --v72;
            }
            while ( v72 != -1 );
          }
          goto LABEL_122;
        }
      }
      v49 = &hintmap->edge[v45];
      v50 = &hintmap->edge[v48];
      v53 = v49->dsCoord;
      p_dsCoord = &v49->dsCoord;
      v51 = v53;
      v56 = v50->dsCoord;
      v55 = &v50->dsCoord;
      v54 = v56;
      v57 = (v44 - 1);
      v58 = 0x10000 - v51;
      v59 = -v56;
      v60 = 0x10000 - v56;
      if ( !v51 )
        v58 = 0;
      if ( !v54 )
        v60 = 0;
      if ( v58 < v60 )
        v60 = v58;
      if ( -v51 > v59 )
        v61 = -v51;
      else
        v61 = v59;
      if ( v48 >= v57 || hintmap->edge[v48 + 1].dsCoord >= v54 + v60 + 0x8000 )
      {
        if ( v45 && *(&hintmap->scale + 8 * v45) > v51 + v61 - 0x8000 )
        {
          v61 = v60;
        }
        else if ( v60 <= -v61 )
        {
          v61 = v60;
        }
        goto LABEL_100;
      }
      if ( v45 && *(&hintmap->scale + 8 * v45) > v51 + v61 - 0x8000 )
      {
        v61 = 0;
      }
      else if ( v60 >= -v61 )
      {
LABEL_100:
        *p_dsCoord = v61 + v51;
        if ( v47 )
          *v55 += v61;
        goto LABEL_102;
      }
      if ( (hintmap->edge[v48 + 1].flags & 0x10) == 0 )
      {
        *&topHintEdge.flags = v48;
        LODWORD(topHintEdge.index) = v60 - v61;
        _cf2_arrstack_push(hintmap->hintMoves, &topHintEdge);
        v51 = *p_dsCoord;
      }
      goto LABEL_100;
    }
LABEL_122:
    if ( !initialMap )
    {
      v80 = hintmap->count;
      if ( v80 )
      {
        v81 = 0;
        edge = hintmap->edge;
        v83 = hintmap->edge[0].flags;
        if ( (v83 & 0x20) != 0 )
          goto LABEL_131;
LABEL_133:
        index = edge->index;
        if ( hStemHintArray->count <= index )
        {
          index = hStemHintArray->error;
          if ( index )
          {
            if ( !*index )
            {
              *index = 130;
              v83 = edge->flags;
            }
            index = 0;
          }
        }
        if ( (v83 & 0xA) != 0 )
          v85 = 16;
        else
          v85 = 12;
        v86 = hStemHintArray->ptr + hStemHintArray->sizeItem * index;
        *&v86[v85] = edge->dsCoord;
        *v86 = 1;
        v80 = hintmap->count;
LABEL_131:
        while ( 1 )
        {
          ++v81;
          ++edge;
          if ( v81 >= v80 )
            break;
          v83 = edge->flags;
          if ( (edge->flags & 0x20) == 0 )
            goto LABEL_133;
        }
      }
    }
    hintmap->isValid = 1;
    v43->isNew = 0;
  }
}
