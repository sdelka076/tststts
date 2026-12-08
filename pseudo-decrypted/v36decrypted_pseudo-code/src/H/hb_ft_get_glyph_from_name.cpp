//
// Group: hb_ft_get_glyph_from_name
// Total functions: 1
//

//----- (00000000005E7FB4) ----------------------------------------------------
bool __fastcall hb_ft_get_glyph_from_name(int a1, FT_FaceRec_ **a2, FT_String *glyph_name, int a4, FT_UInt *a5)
{
  FT_FaceRec_ *v5; // x22
  int v7; // w21
  FT_String *v9; // x1
  FT_FaceRec_ *v10; // x0
  FT_UInt Name_Index; // w0
  FT_Error v12; // w0
  char v14[128]; // [xsp+0h] [xbp-140h] BYREF
  _BYTE v15[128]; // [xsp+80h] [xbp-C0h] BYREF

  v5 = *a2;
  v7 = a4;
  if ( a4 < 0 )
  {
    v10 = *a2;
    v9 = glyph_name;
  }
  else
  {
    if ( a4 >= 127 )
      v7 = 127;
    ____strncpy_chk(v15, glyph_name, v7, 128);
    v9 = v15;
    v10 = v5;
    v15[v7] = 0;
  }
  Name_Index = __FT_Get_Name_Index(v10, v9);
  *a5 = Name_Index;
  if ( Name_Index )
    return Name_Index != 0;
  v12 = __FT_Get_Glyph_Name(v5, 0, v14, 0x80u);
  if ( (v7 & 0x80000000) == 0 || v12 )
  {
    if ( __strncmp(v14, glyph_name, v7) )
      goto LABEL_10;
  }
  else if ( __strcmp(v14, glyph_name) )
  {
LABEL_10:
    Name_Index = *a5;
    return Name_Index != 0;
  }
  return 1;
}
// 17F0C0: using guessed type __int64 __fastcall ____strncpy_chk(_QWORD, _QWORD, _QWORD, _QWORD);
