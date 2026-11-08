//
// Group: cf2_doStems
// Total functions: 1
//

//----- (0000000000A9B3B0) ----------------------------------------------------
void __fastcall _cf2_doStems(
        const CF2_Font font,
        CF2_Stack opStack,
        CF2_ArrStack stemHintArray,
        CF2_F16Dot16 *width,
        FT_Bool *haveWidth,
        CF2_F16Dot16 hintOffset)
{
  CF2_StackNumber *buffer; // x8
  CF2_StackNumber *top; // x9
  unsigned __int64 v11; // x23
  CF2_NumberType type; // w11
  int v13; // w11
  FT_Error *error; // x12
  CF2_F16Dot16 r; // w11
  int v16; // w27
  __int64 v17; // x24
  unsigned __int64 v18; // x9
  CF2_StackNumber *v19; // x10
  CF2_NumberType v20; // w11
  int v21; // w10
  FT_Error *v22; // x11
  CF2_F16Dot16 v23; // w10
  int v24; // w10
  CF2_StackNumber *v25; // x8
  CF2_NumberType v26; // w9
  int v27; // w8
  FT_Error *v28; // x9
  CF2_F16Dot16 v29; // w8
  char v30[4]; // [xsp+0h] [xbp-70h] BYREF
  int v31; // [xsp+4h] [xbp-6Ch]
  int v32; // [xsp+8h] [xbp-68h]
  int v33; // [xsp+Ch] [xbp-64h]
  int v34; // [xsp+10h] [xbp-60h]
  __int64 v35; // [xsp+18h] [xbp-58h]

  v35 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  buffer = opStack->buffer;
  top = opStack->top;
  v11 = (top - buffer) >> 3;
  if ( ((top - buffer) & 8) != 0 && !*haveWidth )
  {
    if ( v11 )
    {
      type = buffer->type;
      if ( type == CF2_NumberType_::CF2_NumberFrac )
      {
        r = buffer->u.r;
        if ( buffer->u.r < 0 )
          v13 = -((0x2000 - r) >> 14);
        else
          v13 = (r + 0x2000) >> 14;
      }
      else if ( type == CF2_NumberType_::CF2_NumberInt )
      {
        v13 = buffer->u.r << 16;
      }
      else
      {
        v13 = buffer->u.r;
      }
    }
    else
    {
      error = opStack->error;
      if ( error && (v13 = *error) == 0 )
        *error = 130;
      else
        v13 = 0;
    }
    *width = v13 + (LODWORD(font->decoder->current_subfont->private_dict.nominal_width) << 16);
  }
  if ( !font->decoder->width_only )
  {
    if ( v11 >= 2 )
    {
      v16 = 0;
      v17 = ((top - buffer) >> 3) & 1;
      while ( 1 )
      {
        v18 = (top - buffer) >> 3;
        if ( v17 >= v18 )
        {
          v22 = opStack->error;
          if ( v22 && (v21 = *v22) == 0 )
            *v22 = 130;
          else
            v21 = 0;
        }
        else
        {
          v19 = &buffer[v17];
          v20 = v19->type;
          if ( v20 == CF2_NumberType_::CF2_NumberFrac )
          {
            v23 = v19->u.r;
            v21 = v23 < 0 ? -((0x2000 - v23) >> 14) : (v23 + 0x2000) >> 14;
          }
          else
          {
            v21 = v20 == CF2_NumberType_::CF2_NumberInt ? v19->u.r << 16 : v19->u.r;
          }
        }
        v24 = v21 + v16;
        v31 = v24;
        if ( v17 + 1 >= v18 )
        {
          v28 = opStack->error;
          if ( v28 && (v27 = *v28) == 0 )
            *v28 = 130;
          else
            v27 = 0;
        }
        else
        {
          v25 = &buffer[(v17 + 1)];
          v26 = v25->type;
          if ( v26 == CF2_NumberType_::CF2_NumberFrac )
          {
            v29 = v25->u.r;
            v27 = v29 < 0 ? -((0x2000 - v29) >> 14) : (v29 + 0x2000) >> 14;
          }
          else
          {
            v27 = v26 == CF2_NumberType_::CF2_NumberInt ? v25->u.r << 16 : v25->u.r;
          }
        }
        v16 = v27 + v24;
        v30[0] = 0;
        v32 = v27 + v24;
        v33 = 0;
        v34 = 0;
        _cf2_arrstack_push(stemHintArray, v30);
        LODWORD(v17) = v17 + 2;
        if ( v17 >= v11 )
          break;
        buffer = opStack->buffer;
        top = opStack->top;
      }
      buffer = opStack->buffer;
    }
    opStack->top = buffer;
  }
  *haveWidth = 1;
}
