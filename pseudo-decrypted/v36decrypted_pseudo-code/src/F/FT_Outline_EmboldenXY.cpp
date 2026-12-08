//
// Group: FT_Outline_EmboldenXY
// Total functions: 2
//

//----- (0000000000180110) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Outline_EmboldenXY(FT_Outline_0 *outline, FT_Pos xstrength, FT_Pos ystrength)
{
  return _FT_Outline_EmboldenXY(outline, xstrength, ystrength);
}

//----- (0000000000A88B08) ----------------------------------------------------
FT_Error __fastcall _FT_Outline_EmboldenXY(FT_Outline_0 *outline, FT_Pos xstrength, FT_Pos ystrength)
{
  FT_Pos v3; // x19
  FT_Outline_0 *v6; // x22
  FT_Pos v7; // x20
  int n_contours; // w8
  FT_Vector *points; // x26
  __int64 v11; // x9
  __int64 v12; // x10
  int v13; // w24
  __int64 v14; // x9
  int v15; // w9
  int v16; // w19
  __int64 v18; // x20
  __int64 v19; // x17
  FT_Pos v20; // x21
  FT_Pos v21; // x25
  FT_Pos x; // x22
  FT_Pos y; // x14
  int v24; // w28
  int v25; // w23
  int v26; // w27
  __int64 v27; // x8
  FT_Pos v28; // x9
  FT_Pos v29; // x10
  FT_Pos v30; // x11
  __int64 v31; // x13
  FT_Pos v32; // x14
  __int64 v33; // x15
  __int64 v34; // x12
  __int64 v35; // x14
  unsigned __int64 v36; // x11
  __int64 v37; // x13
  __int64 v38; // x16
  int v39; // w17
  unsigned __int64 v40; // x0
  __int64 v41; // x1
  FT_UInt32 v42; // w0
  __int64 v43; // x11
  __int64 v44; // x15
  int v45; // w17
  int v46; // w11
  bool v47; // cc
  __int64 v48; // x12
  int v49; // w13
  __int64 v50; // x12
  __int64 v51; // x11
  FT_Vector *v52; // x13
  FT_Pos v53; // x15
  FT_Outline_0 *v54; // [xsp+8h] [xbp-B8h]
  __int64 v55; // [xsp+10h] [xbp-B0h]
  __int64 v56; // [xsp+18h] [xbp-A8h]
  __int64 v57; // [xsp+20h] [xbp-A0h]
  FT_Pos v58; // [xsp+28h] [xbp-98h]
  FT_Pos v59; // [xsp+30h] [xbp-90h]
  FT_Orientation Orientation; // [xsp+3Ch] [xbp-84h]
  __int64 v61; // [xsp+40h] [xbp-80h]
  __int64 v62; // [xsp+48h] [xbp-78h]
  FT_Pos v63; // [xsp+50h] [xbp-70h]
  __int64 v64; // [xsp+58h] [xbp-68h]
  FT_Vector vector; // [xsp+60h] [xbp-60h] BYREF

  if ( !outline )
    return 20;
  if ( xstrength >= 0 )
    v3 = xstrength;
  else
    v3 = xstrength + 1;
  v6 = outline;
  if ( ystrength >= 0 )
    v7 = ystrength;
  else
    v7 = ystrength + 1;
  if ( (xstrength + 1) <= 2 && (ystrength + 1) < 3 )
    return 0;
  Orientation = __FT_Outline_Get_Orientation(outline);
  if ( Orientation != FT_Orientation_::FT_ORIENTATION_NONE )
  {
    n_contours = v6->n_contours;
    if ( n_contours >= 1 )
    {
      points = v6->points;
      v11 = v3 >> 1;
      v61 = v7 >> 1;
      v62 = v3 >> 1;
      if ( xstrength < -1 )
        v11 = -v11;
      v12 = 0;
      v13 = 0;
      v57 = v11;
      v58 = xstrength;
      if ( ystrength >= -1 )
        v14 = v7 >> 1;
      else
        v14 = -(v7 >> 1);
      v59 = ystrength;
      v56 = v14;
      v54 = v6;
      while ( 1 )
      {
        v15 = v6->contours[v12];
        v16 = v15;
        if ( v13 != v15 && v15 != 0xFFFF )
          break;
LABEL_23:
        ++v12;
        v13 = v16 + 1;
        if ( v12 >= n_contours )
          return 0;
      }
      v18 = 0;
      v19 = 0;
      v20 = 0;
      v21 = 0;
      x = 0;
      y = 0;
      v24 = -1;
      v25 = v13;
      v26 = v15;
      v55 = v12;
      while ( 1 )
      {
        if ( v25 == v24 )
        {
          v27 = v18;
          vector.x = v20;
          vector.y = v21;
          if ( !v19 )
            goto LABEL_58;
          goto LABEL_31;
        }
        v63 = y;
        v64 = v19;
        vector = vsubq_s64(points[v25], points[v26]);
        v42 = __FT_Vector_NormLen(&vector);
        if ( v42 )
          break;
        y = v63;
        v19 = v64;
LABEL_104:
        if ( v25 < v16 )
          ++v25;
        else
          v25 = v13;
        if ( v25 == v26 || v26 == v24 )
        {
          v6 = v54;
          v12 = v55;
          LOWORD(n_contours) = v54->n_contours;
          goto LABEL_23;
        }
      }
      y = v63;
      v19 = v64;
      v27 = v42;
      if ( !v64 )
      {
LABEL_58:
        x = vector.x;
        y = vector.y;
LABEL_103:
        v19 = v27;
        v26 = v25;
        goto LABEL_104;
      }
LABEL_31:
      v28 = vector.x;
      v29 = vector.y;
      if ( v24 < 0 )
      {
        v21 = y;
        v20 = x;
      }
      v30 = ((vector.y * y + ((vector.y * y) >> 63) + 0x8000) >> 16)
          + ((vector.x * x + ((vector.x * x) >> 63) + 0x8000) >> 16);
      if ( v24 < 0 )
      {
        v18 = v19;
        v24 = v26;
      }
      if ( v30 < -61439 )
      {
        v43 = 0;
        v44 = 0;
        if ( v26 == v25 )
        {
LABEL_102:
          y = v29;
          x = v28;
          goto LABEL_103;
        }
LABEL_97:
        v50 = v44 + v62;
        v51 = v43 + v61;
        do
        {
          v52 = &points[v26];
          v53 = v52->y;
          if ( v26 < v16 )
            ++v26;
          else
            v26 = v13;
          v52->x += v50;
          v52->y = v51 + v53;
        }
        while ( v26 != v25 );
        goto LABEL_102;
      }
      v31 = vector.y + y;
      v32 = vector.x * y + ((vector.x * y) >> 63);
      if ( Orientation )
        v33 = v31;
      else
        v33 = -v31;
      v34 = vector.x + x;
      if ( Orientation )
      {
        v34 = -v34;
        v35 = ((v32 + 0x8000) >> 16) - ((vector.y * x + ((vector.y * x) >> 63) + 0x8000) >> 16);
      }
      else
      {
        v35 = ((vector.y * x + ((vector.y * x) >> 63) + 0x8000) >> 16) - ((v32 + 0x8000) >> 16);
      }
      v36 = v30 + 0x10000;
      if ( v19 >= v27 )
        v37 = v27;
      else
        v37 = v19;
      v38 = (v36 * v37 + ((v36 * v37) >> 63) + 0x8000) >> 16;
      if ( v33 < 0 )
        v39 = -1;
      else
        v39 = 1;
      if ( v38 >= (v35 * v62 + ((v35 * v62) >> 63) + 0x8000) >> 16 )
      {
        v41 = v57;
        if ( v58 < -1 )
          v39 = -v39;
        v40 = v36;
      }
      else
      {
        if ( v35 >= 0 )
          v40 = v35;
        else
          v40 = -v35;
        if ( v35 < 0 )
          v39 = -v39;
        if ( !v40 )
        {
          v44 = 0x7FFFFFFF;
          goto LABEL_68;
        }
        v41 = v37;
      }
      if ( v33 < 0 )
        v33 = -v33;
      v44 = (v33 * v41 + (v40 >> 1)) / v40;
LABEL_68:
      if ( v39 < 0 )
        v44 = -v44;
      if ( v34 < 0 )
        v45 = -1;
      else
        v45 = 1;
      if ( v38 >= (v35 * v61 + ((v35 * v61) >> 63) + 0x8000) >> 16 )
      {
        if ( v59 >= -1 )
          v49 = v45;
        else
          v49 = -v45;
        if ( v34 < 0 )
          v34 = -v34;
        v43 = (v34 * v56 + (v36 >> 1)) / v36;
        if ( v49 < 0 )
          v43 = -v43;
        if ( v26 == v25 )
          goto LABEL_102;
      }
      else
      {
        v46 = v45;
        v47 = v35 < 0;
        if ( v35 < 0 )
          v35 = -v35;
        if ( v47 )
          v46 = -v45;
        if ( v35 )
        {
          if ( v34 < 0 )
            v34 = -v34;
          v48 = (v34 * v37 + (v35 >> 1)) / v35;
        }
        else
        {
          v48 = 0x7FFFFFFF;
        }
        if ( v46 >= 0 )
          v43 = v48;
        else
          v43 = -v48;
        if ( v26 == v25 )
          goto LABEL_102;
      }
      goto LABEL_97;
    }
    return 0;
  }
  if ( v6->n_contours )
    return 6;
  else
    return 0;
}
// A88D10: conditional instruction was optimized away because x13.8<100000000u
// A88D28: conditional instruction was optimized away because x13.8<100000000u
// A88DD4: conditional instruction was optimized away because x13.8<100000000u
// A88DEC: conditional instruction was optimized away because x13.8<100000000u
