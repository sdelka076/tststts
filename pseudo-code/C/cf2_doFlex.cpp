//
// Group: cf2_doFlex
// Total functions: 1
//

//----- (0000000000A9B948) ----------------------------------------------------
void __fastcall _cf2_doFlex(
        CF2_Stack opStack,
        CF2_F16Dot16 *curX,
        CF2_F16Dot16 *curY,
        CF2_GlyphPath glyphPath,
        const FT_Bool *readFromStack,
        FT_Bool doConditionalLastRead)
{
  __int64 v6; // x13
  CF2_F16Dot16 v8; // w10
  int v12; // w9
  unsigned int v13; // w8
  CF2_F16Dot16 *v14; // x12
  const FT_Bool *i; // x15
  CF2_StackNumber *buffer; // x17
  unsigned int v17; // w16
  FT_Error *error; // x8
  FT_Error v19; // w17
  FT_Error v20; // w8
  CF2_StackNumber *v21; // x11
  CF2_F16Dot16 v22; // w14
  int v23; // w9
  int v24; // w10
  CF2_StackNumber *v25; // x8
  CF2_NumberType type; // w11
  int v27; // w8
  CF2_F16Dot16 v28; // w23
  CF2_F16Dot16 v29; // w24
  CF2_StackNumber *v30; // x11
  CF2_F16Dot16 v31; // w9
  unsigned int v32; // w10
  CF2_StackNumber *v33; // x8
  CF2_NumberType v34; // w11
  int v35; // w8
  FT_Error *v36; // x11
  FT_Error *v37; // x11
  int r; // w8
  int v39; // w8
  CF2_StackNumber *v40; // x10
  CF2_F16Dot16 v41; // w9
  FT_Error *v42; // x8
  FT_Error v43; // w10
  FT_Error v44; // w8
  CF2_F16Dot16 v45; // [xsp+4h] [xbp-7Ch]
  CF2_F16Dot16 v46[8]; // [xsp+8h] [xbp-78h] BYREF
  CF2_F16Dot16 v47; // [xsp+28h] [xbp-58h]
  CF2_F16Dot16 v48; // [xsp+2Ch] [xbp-54h]
  CF2_F16Dot16 v49; // [xsp+30h] [xbp-50h]
  CF2_F16Dot16 v50; // [xsp+34h] [xbp-4Ch]
  __int64 v51; // [xsp+38h] [xbp-48h]

  v6 = 8;
  v51 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v8 = *curX;
  v45 = *curY;
  v12 = readFromStack[9];
  v13 = 0;
  v14 = v46;
  if ( readFromStack[9] )
    v6 = 9;
  for ( i = readFromStack; ; ++i )
  {
    *v14 = v8;
    if ( *i )
    {
      buffer = opStack->buffer;
      v17 = v13 + 1;
      if ( v13 >= ((opStack->top - buffer) >> 3) )
      {
        error = opStack->error;
        if ( error )
        {
          if ( !*error )
          {
            *error = 130;
            v8 = *v14;
          }
          LODWORD(error) = 0;
        }
      }
      else
      {
        error = &buffer[v13];
        v19 = error[1];
        if ( v19 == 1 )
        {
          v20 = *error;
          if ( v20 < 0 )
            LODWORD(error) = -((0x2000 - v20) >> 14);
          else
            LODWORD(error) = (v20 + 0x2000) >> 14;
        }
        else if ( v19 == 2 )
        {
          LODWORD(error) = *error << 16;
        }
        else
        {
          LODWORD(error) = *error;
        }
      }
      *v14 = v8 + error;
      v13 = v17;
    }
    if ( !v6 )
      break;
    v8 = *(v14++ - 1);
    --v6;
  }
  if ( v12 )
  {
    if ( doConditionalLastRead )
    {
LABEL_22:
      v21 = opStack->buffer;
      v22 = *curY;
      v23 = v47 - *curX;
      if ( v23 < 0 )
        v23 = *curX - v47;
      if ( v48 - v22 >= 0 )
        v24 = v48 - v22;
      else
        v24 = v22 - v48;
      if ( v13 >= ((opStack->top - v21) >> 3) )
      {
        v36 = opStack->error;
        if ( v36 && (v27 = *v36) == 0 )
        {
          *v36 = 130;
          if ( v23 <= v24 )
            goto LABEL_31;
        }
        else
        {
          v27 = 0;
          if ( v23 <= v24 )
            goto LABEL_31;
        }
      }
      else
      {
        v25 = &v21[v13];
        type = v25->type;
        if ( type == CF2_NumberType_::CF2_NumberFrac )
        {
          r = v25->u.r;
          if ( r < 0 )
          {
            v27 = -((0x2000 - r) >> 14);
            if ( v23 <= v24 )
              goto LABEL_31;
          }
          else
          {
            v27 = (r + 0x2000) >> 14;
            if ( v23 <= v24 )
              goto LABEL_31;
          }
        }
        else if ( type == CF2_NumberType_::CF2_NumberInt )
        {
          v27 = v25->u.r << 16;
          if ( v23 <= v24 )
          {
LABEL_31:
            v28 = *curX;
            v49 = *curX;
            v29 = v48 + v27;
            goto LABEL_76;
          }
        }
        else
        {
          v27 = v25->u.r;
          if ( v23 <= v24 )
            goto LABEL_31;
        }
      }
      v28 = v47 + v27;
      v49 = v47 + v27;
LABEL_66:
      v29 = *curY;
      goto LABEL_76;
    }
  }
  else
  {
    v48 = *curY;
    if ( doConditionalLastRead )
      goto LABEL_22;
  }
  if ( readFromStack[10] )
  {
    v30 = opStack->buffer;
    v31 = v47;
    v32 = v13 + 1;
    if ( v13 >= ((opStack->top - v30) >> 3) )
    {
      v37 = opStack->error;
      if ( v37 && (v35 = *v37) == 0 )
        *v37 = 130;
      else
        v35 = 0;
    }
    else
    {
      v33 = &v30[v13];
      v34 = v33->type;
      if ( v34 == CF2_NumberType_::CF2_NumberFrac )
      {
        v39 = v33->u.r;
        if ( v39 < 0 )
          v35 = -((0x2000 - v39) >> 14);
        else
          v35 = (v39 + 0x2000) >> 14;
      }
      else if ( v34 == CF2_NumberType_::CF2_NumberInt )
      {
        v35 = v33->u.r << 16;
      }
      else
      {
        v35 = v33->u.r;
      }
    }
    v28 = v35 + v31;
    v13 = v32;
  }
  else
  {
    v28 = *curX;
  }
  v49 = v28;
  if ( !readFromStack[11] )
    goto LABEL_66;
  v40 = opStack->buffer;
  v41 = v48;
  if ( v13 >= ((opStack->top - v40) >> 3) )
  {
    v42 = opStack->error;
    if ( v42 )
    {
      if ( !*v42 )
      {
        *v42 = 130;
        v28 = v49;
      }
      LODWORD(v42) = 0;
    }
  }
  else
  {
    v42 = &v40[v13];
    v43 = v42[1];
    if ( v43 == 1 )
    {
      v44 = *v42;
      if ( v44 < 0 )
        LODWORD(v42) = -((0x2000 - v44) >> 14);
      else
        LODWORD(v42) = (v44 + 0x2000) >> 14;
    }
    else if ( v43 == 2 )
    {
      LODWORD(v42) = *v42 << 16;
    }
    else
    {
      LODWORD(v42) = *v42;
    }
  }
  v29 = v42 + v41;
LABEL_76:
  v50 = v29;
  _cf2_glyphpath_curveTo(glyphPath, v46[0], v46[1], v46[2], v46[3], v46[4], v46[5]);
  _cf2_glyphpath_curveTo(glyphPath, v46[6], v46[7], v47, v48, v28, v29);
  opStack->top = opStack->buffer;
  *curX = v28;
  *curY = v29;
}
