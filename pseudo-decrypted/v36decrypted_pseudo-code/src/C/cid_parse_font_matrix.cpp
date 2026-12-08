//
// Group: cid_parse_font_matrix
// Total functions: 1
//

//----- (0000000000AC63E0) ----------------------------------------------------
FT_Error __fastcall _cid_parse_font_matrix(CID_Face face, CID_Parser *parser)
{
  __int64 num_dict; // x22
  CID_FaceDict font_dicts; // x23
  FT_Error v5; // w19
  FT_Long v6; // x19
  __int64 v7; // x8
  CID_FaceDictRec_ *v8; // x9
  FT_Long a_; // [xsp+8h] [xbp-68h] BYREF
  FT_Long v11; // [xsp+10h] [xbp-60h]
  FT_Long v12; // [xsp+18h] [xbp-58h]
  __int64 v13; // [xsp+20h] [xbp-50h]
  FT_Long v14; // [xsp+28h] [xbp-48h]
  FT_Long v15; // [xsp+30h] [xbp-40h]
  __int64 v16; // [xsp+38h] [xbp-38h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  num_dict = parser->num_dict;
  if ( (num_dict & 0x80000000) != 0 || num_dict >= face->cid.num_dicts )
    return 0;
  font_dicts = face->cid.font_dicts;
  v5 = 3;
  if ( parser->root.funcs.to_fixed_array(parser, 6, &a_, 3) >= 6 )
  {
    if ( v13 >= 0 )
      v6 = v13;
    else
      v6 = -v13;
    if ( v6 )
    {
      if ( v6 != 0x10000 )
      {
        face->root.units_per_EM = __FT_DivFix(1000, v6);
        a_ = __FT_DivFix(a_, v6);
        v11 = __FT_DivFix(v11, v6);
        v12 = __FT_DivFix(v12, v6);
        v14 = __FT_DivFix(v14, v6);
        v15 = __FT_DivFix(v15, v6);
        v7 = -65536;
        if ( v13 >= 0 )
          v7 = 0x10000;
        v13 = v7;
      }
      v8 = &font_dicts[num_dict];
      v5 = 0;
      v8->font_matrix.xx = a_;
      v8->font_matrix.yx = v11;
      v8->font_matrix.xy = v12;
      v8->font_matrix.yy = v13;
      v8->font_offset.x = v14 >> 16;
      v8->font_offset.y = v15 >> 16;
    }
    else
    {
      return 3;
    }
  }
  return v5;
}
