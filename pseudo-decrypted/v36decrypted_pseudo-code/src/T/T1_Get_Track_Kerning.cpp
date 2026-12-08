//
// Group: T1_Get_Track_Kerning
// Total functions: 1
//

//----- (0000000000ABFB78) ----------------------------------------------------
FT_Error __fastcall _T1_Get_Track_Kerning(FT_Face face, FT_Fixed ptsize, FT_Int degree, FT_Fixed *kerning)
{
  FT_String *style_name; // x22
  unsigned int v5; // w8
  __int64 v9; // x23
  unsigned __int64 i; // x24
  FT_Fixed v11; // x9
  __int64 v12; // x9
  __int64 v13; // x11
  FT_Fixed v14; // x10
  FT_Fixed v15; // x11

  style_name = face[3].style_name;
  if ( !style_name )
    return 6;
  v5 = *(style_name + 16);
  if ( v5 )
  {
    v9 = 0;
    for ( i = 0; i < v5; ++i )
    {
      v12 = *(style_name + 7);
      if ( *(v12 + v9) == degree )
      {
        v13 = v12 + v9;
        v14 = *(v12 + v9 + 8);
        if ( v14 > ptsize )
        {
          v11 = *(v13 + 16);
        }
        else
        {
          v15 = *(v13 + 24);
          if ( v15 >= ptsize )
          {
            *kerning = *(v12 + v9 + 16) + __FT_MulDiv(ptsize - v14, *(v12 + v9 + 32) - *(v12 + v9 + 16), v15 - v14);
            v5 = *(style_name + 16);
            goto LABEL_6;
          }
          v11 = *(v12 + v9 + 32);
        }
        *kerning = v11;
      }
LABEL_6:
      v9 += 40;
    }
  }
  return 0;
}
