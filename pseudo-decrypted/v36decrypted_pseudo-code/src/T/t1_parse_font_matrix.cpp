//
// Group: t1_parse_font_matrix
// Total functions: 1
//

//----- (0000000000AC0F74) ----------------------------------------------------
void __fastcall _t1_parse_font_matrix(T1_Face face, T1_Loader loader)
{
  FT_Fixed v4; // x8
  FT_Long v5; // x20
  __int64 v6; // x0
  int8x16_t v7; // q0
  FT_Long v8; // x8
  FT_Long a_; // [xsp+8h] [xbp-58h] BYREF
  FT_Long v10[2]; // [xsp+10h] [xbp-50h]
  __int64 v11; // [xsp+20h] [xbp-40h]
  FT_Long v12; // [xsp+28h] [xbp-38h]
  FT_Long v13; // [xsp+30h] [xbp-30h]
  __int64 v14; // [xsp+38h] [xbp-28h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( loader->parser.root.funcs.to_fixed_array(loader, 6, &a_, 3) > 5 )
  {
    v4 = v11;
    if ( v11 >= 0 )
      v5 = v11;
    else
      v5 = -v11;
    if ( v5 )
    {
      if ( v5 == 0x10000 )
      {
        v6 = v13;
      }
      else
      {
        face->root.units_per_EM = __FT_DivFix(1000, v5);
        a_ = __FT_DivFix(a_, v5);
        v10[0] = __FT_DivFix(v10[0], v5);
        v10[1] = __FT_DivFix(v10[1], v5);
        v12 = __FT_DivFix(v12, v5);
        v6 = __FT_DivFix(v13, v5);
        v13 = v6;
        v4 = -65536;
        if ( v11 >= 0 )
          v4 = 0x10000;
        v11 = v4;
      }
      face->type1.font_matrix.xx = a_;
      v7 = *v10;
      face->type1.font_matrix.yy = v4;
      *&face->type1.font_matrix.xy = vextq_s8(v7, v7, 8u);
      v8 = v12;
      face->type1.font_offset.y = v6 >> 16;
      face->type1.font_offset.x = v8 >> 16;
    }
    else
    {
      loader->parser.root.error = 3;
    }
  }
  else
  {
    loader->parser.root.error = 3;
  }
}
