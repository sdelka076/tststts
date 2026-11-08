//
// Group: af_loader_compute_darkening
// Total functions: 1
//

//----- (0000000000AE6A98) ----------------------------------------------------
FT_Int32 __fastcall _af_loader_compute_darkening(AF_Loader loader, FT_Face face, FT_Pos standard_width)
{
  __int64 x_ppem; // x8
  AF_Module module; // x22
  FT_Long v5; // x1
  FT_Long v7; // x20
  __int64 v8; // x0
  FT_Int v10; // w24
  FT_Int v11; // w25
  FT_Int v12; // w26
  FT_Int v13; // w23
  FT_Int v14; // w27
  FT_Int v15; // w28
  FT_Long v16; // x19
  FT_Long v17; // x21
  FT_Long v18; // x0
  FT_Long v19; // x0
  FT_Long v20; // x0
  int v21; // w0
  FT_Long v22; // x21
  FT_Long v23; // x0
  int v24; // w22
  int v25; // w0
  FT_Int v26; // w9
  FT_Int v27; // [xsp+18h] [xbp-58h]
  FT_Int v28; // [xsp+1Ch] [xbp-54h]

  x_ppem = face->size->metrics.x_ppem;
  module = loader->globals->module;
  v5 = face->units_per_EM << 16;
  if ( x_ppem >= 4 )
    v7 = x_ppem << 16;
  else
    v7 = 0x40000;
  v8 = __FT_DivFix(65536000, v5);
  if ( v8 < 655 )
    return 0;
  v11 = module->darken_params[0];
  v10 = module->darken_params[1];
  v12 = module->darken_params[2];
  v14 = module->darken_params[4];
  v13 = module->darken_params[5];
  v15 = module->darken_params[6];
  v16 = v8;
  v27 = module->darken_params[7];
  v28 = module->darken_params[3];
  if ( standard_width < 1 )
    v17 = 4915200;
  else
    v17 = __FT_MulFix((standard_width << 16), v8);
  if ( (62 - (__clz(v7) + __clz(v17))) < 46 )
    v18 = __FT_MulFix(v17, v7);
  else
    v18 = (v15 << 16);
  if ( v18 >= (v11 << 16) )
  {
    if ( v18 >= (v12 << 16) )
    {
      if ( v18 >= (v14 << 16) )
      {
        if ( v18 >= (v15 << 16) )
          goto Use_y4;
        goto Try_x4;
      }
    }
    else
    {
      v21 = __FT_DivFix((v11 << 16), v7);
      if ( v12 != v11 )
      {
        v22 = __FT_MulDiv(v17 - v21, v28 - v10, v12 - v11);
        v23 = (v10 << 16);
LABEL_25:
        v20 = __FT_DivFix(v23, v7) + v22;
        return (__FT_DivFix(v20, v16) + 0x8000) >> 16;
      }
    }
    v24 = v14 - v12;
    v25 = __FT_DivFix((v12 << 16), v7);
    if ( v14 != v12 )
    {
      v26 = v13;
      v13 = v28;
LABEL_24:
      v22 = __FT_MulDiv(v17 - v25, v26 - v13, v24);
      v23 = (v13 << 16);
      goto LABEL_25;
    }
Try_x4:
    v24 = v15 - v14;
    v25 = __FT_DivFix((v14 << 16), v7);
    if ( v15 != v14 )
    {
      v26 = v27;
      goto LABEL_24;
    }
Use_y4:
    v19 = (v27 << 16);
    goto LABEL_14;
  }
  v19 = (v10 << 16);
LABEL_14:
  v20 = __FT_DivFix(v19, v7);
  return (__FT_DivFix(v20, v16) + 0x8000) >> 16;
}
