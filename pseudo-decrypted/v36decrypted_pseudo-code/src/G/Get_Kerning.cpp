//
// Group: Get_Kerning
// Total functions: 1
//

//----- (0000000000ABEC18) ----------------------------------------------------
FT_Error __fastcall _Get_Kerning(FT_Face t1face, FT_UInt left_glyph, FT_UInt right_glyph, FT_Vector *kerning)
{
  FT_String *style_name; // x9
  unsigned __int64 v5; // x8
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x10
  unsigned int *v8; // x11
  unsigned __int64 v9; // x12
  unsigned int *v10; // x13
  unsigned int *v11; // x11
  __int64 v13; // d0
  FT_Vector v14; // off

  kerning->x = 0;
  kerning->y = 0;
  style_name = t1face[3].style_name;
  if ( !style_name )
    return 0;
  v5 = *(style_name + 9);
  v6 = v5 + 16LL * *(style_name + 20) - 16;
  if ( v5 > v6 )
  {
LABEL_9:
    kerning->x = 0;
    kerning->y = 0;
    return 0;
  }
  v7 = right_glyph | (left_glyph << 16);
  while ( 1 )
  {
    v8 = (v5 + 16 * (((v6 - v5) >> 4) / 2));
    v9 = v8[1] | (*v8 << 16);
    if ( v9 == v7 )
      break;
    v10 = v8 + 4;
    v11 = v8 - 4;
    if ( v9 < v7 )
      v5 = v10;
    else
      v6 = v11;
    if ( v5 > v6 )
      goto LABEL_9;
  }
  v13 = *(v8 + 1);
  v14.x = v13;
  v14.y = SHIDWORD(v13);
  *kerning = v14;
  return 0;
}
