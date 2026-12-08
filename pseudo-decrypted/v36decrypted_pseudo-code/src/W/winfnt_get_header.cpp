//
// Group: winfnt_get_header
// Total functions: 1
//

//----- (0000000000AD1668) ----------------------------------------------------
FT_Error __fastcall _winfnt_get_header(FT_Face face, FT_WinFNT_HeaderRec *aheader)
{
  FT_Long num_faces; // x8
  __int128 v4; // q1
  __int128 v5; // q2
  __int128 v6; // q3
  __int128 v7; // q1
  __int128 v8; // q2
  __int128 v9; // q3
  __int128 v10; // q1
  __int128 v11; // q2
  __int128 v12; // q3

  num_faces = face[1].num_faces;
  *&aheader->version = *(num_faces + 8);
  v4 = *(num_faces + 72);
  v5 = *(num_faces + 24);
  v6 = *(num_faces + 40);
  *&aheader->copyright[32] = *(num_faces + 56);
  *&aheader->copyright[48] = v4;
  *aheader->copyright = v5;
  *&aheader->copyright[16] = v6;
  v7 = *(num_faces + 136);
  v8 = *(num_faces + 88);
  v9 = *(num_faces + 104);
  *&aheader->bytes_per_row = *(num_faces + 120);
  *&aheader->face_name_offset = v7;
  *&aheader->vertical_resolution = v8;
  *&aheader->charset = v9;
  v10 = *(num_faces + 200);
  v11 = *(num_faces + 152);
  v12 = *(num_faces + 168);
  *aheader->reserved1 = *(num_faces + 184);
  *&aheader->reserved1[2] = v10;
  *&aheader->bits_offset = v11;
  *&aheader->flags = v12;
  return 0;
}
