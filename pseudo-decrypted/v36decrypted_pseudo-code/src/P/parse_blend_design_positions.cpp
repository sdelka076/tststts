//
// Group: parse_blend_design_positions
// Total functions: 1
//

//----- (0000000000AC1FF0) ----------------------------------------------------
void __fastcall _parse_blend_design_positions(T1_Face face, T1_Loader loader)
{
  FT_Error v4; // w0
  PS_Blend blend; // x23
  __int64 v6; // x25
  int v7; // w24
  FT_Byte **v8; // x8
  FT_Byte *v9; // x8
  FT_Byte *v10; // x9
  void (*to_token_array)(PS_Parser, T1_Token, FT_UInt, FT_Int *); // x9
  FT_UInt v12; // w21
  __int64 v13; // x21
  FT_Byte **v14; // x26
  FT_Fixed (*to_fixed)(PS_Parser, FT_Int); // x9
  FT_Byte *v16; // t1
  FT_Byte *limit; // [xsp+8h] [xbp-258h]
  FT_Byte *cursor; // [xsp+10h] [xbp-250h]
  FT_UInt v19; // [xsp+18h] [xbp-248h] BYREF
  FT_UInt v20; // [xsp+1Ch] [xbp-244h] BYREF
  char v21; // [xsp+20h] [xbp-240h] BYREF
  __int64 v22; // [xsp+28h] [xbp-238h] BYREF
  _QWORD v23[50]; // [xsp+80h] [xbp-1E0h] BYREF

  v23[48] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  loader->parser.root.funcs.to_token_array(loader, v23, 16, &v20);
  if ( (v20 & 0x80000000) != 0 )
  {
    v4 = 162;
  }
  else
  {
    v4 = 3;
    if ( v20 && v20 <= 16 )
    {
      cursor = loader->parser.root.cursor;
      limit = loader->parser.root.limit;
      if ( v20 >= 1 )
      {
        blend = face->blend;
        v6 = 0;
        v7 = 0;
        do
        {
          v8 = &v23[3 * v6];
          v10 = *v8;
          v9 = v8[1];
          loader->parser.root.cursor = v10;
          to_token_array = loader->parser.root.funcs.to_token_array;
          loader->parser.root.limit = v9;
          to_token_array(&loader->parser.root, &v21, 4, &v19);
          v12 = v19;
          if ( v6 )
          {
            if ( v19 != v7 )
              goto LABEL_19;
            if ( v7 >= 1 )
              goto LABEL_14;
          }
          else
          {
            if ( v19 - 1 > 3 )
            {
LABEL_19:
              v4 = 3;
              goto Exit;
            }
            v4 = _t1_allocate_blend(face, v20, v19);
            if ( v4 )
              goto Exit;
            blend = face->blend;
            v7 = v12;
            if ( v19 >= 1 )
            {
LABEL_14:
              v13 = 0;
              v14 = &v22;
              do
              {
                to_fixed = loader->parser.root.funcs.to_fixed;
                loader->parser.root.cursor = *(v14 - 1);
                v16 = *v14;
                v14 += 3;
                loader->parser.root.limit = v16;
                blend->design_pos[v6][v13++] = to_fixed(&loader->parser.root, 0);
              }
              while ( v13 < v19 );
            }
          }
          ++v6;
        }
        while ( v6 < v20 );
      }
      v4 = 0;
      loader->parser.root.cursor = cursor;
      loader->parser.root.limit = limit;
    }
  }
Exit:
  loader->parser.root.error = v4;
}
