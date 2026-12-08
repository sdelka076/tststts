//
// Group: load_face_in_embedded_rfork
// Total functions: 1
//

//----- (0000000000A8CF6C) ----------------------------------------------------
FT_Error __fastcall _load_face_in_embedded_rfork(
        FT_Library library,
        FT_Stream stream,
        FT_Long face_index,
        FT_Face *aface,
        const FT_Open_Args *args)
{
  FT_Memory memory; // x8
  FT_String *pathname; // x25
  unsigned __int64 v9; // x21
  _DWORD *v10; // x22
  const ft_raccess_guess_rec *v11; // x23
  __int64 (__fastcall *func)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // x8
  FT_Stream_IoFunc read; // x8
  __int64 v14; // x28
  char v15; // w27
  FT_Error IsMacResource; // w20
  FT_RFork_Rule *p_type; // x22
  unsigned int v18; // w21
  char *v19; // x8
  FT_Error v20; // w0
  FT_Stream v22; // x25
  void (__fastcall *close)(FT_Stream); // x8
  FT_Memory v24; // x26
  FT_Memory v26; // [xsp+8h] [xbp-188h]
  FT_Stream astream; // [xsp+30h] [xbp-160h] BYREF
  FT_Open_Args v31; // [xsp+38h] [xbp-158h] BYREF
  _DWORD v32[27]; // [xsp+7Ch] [xbp-114h] BYREF
  char *file_names[9]; // [xsp+E8h] [xbp-A8h] BYREF
  __int64 v34; // [xsp+130h] [xbp-60h]

  v34 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memory = library->memory;
  astream = 0;
  pathname = args->pathname;
  v9 = 0;
  v10 = v32;
  v11 = ft_raccess_guess_table;
  v26 = memory;
  do
  {
    file_names[v9 / 2] = 0;
    if ( !stream )
      goto LABEL_3;
    read = stream->read;
    if ( !read || !read(stream, 0, 0, 0) )
    {
      stream->pos = 0;
LABEL_3:
      func = v11->func;
      *v10 = 0;
      *v10 = func(library, stream, pathname, &file_names[v9 / 2], &v32[v9 + 9]);
      goto LABEL_4;
    }
    *v10 = 85;
LABEL_4:
    v9 += 2LL;
    ++v10;
    ++v11;
  }
  while ( v9 != 18 );
  v14 = 0;
  v15 = 0;
  IsMacResource = 2;
  p_type = &ft_raccess_guess_table[0].type;
  while ( 1 )
  {
    v18 = *p_type - 3;
    if ( v15 && v18 < 2 || v32[v14] )
      goto LABEL_11;
    v19 = file_names[v14];
    v31.flags = 4;
    if ( !v19 )
      v19 = args->pathname;
    v31.pathname = v19;
    v20 = __FT_Stream_New(library, &v31, &astream);
    if ( v20 == 81 && v18 < 2 )
      v15 = 1;
    if ( !v20 )
      break;
    IsMacResource = v20;
LABEL_11:
    ++v14;
    p_type += 4;
    if ( v14 == 9 )
      goto LABEL_31;
  }
  v22 = astream;
  IsMacResource = _IsMacResource(library, astream, *&v32[2 * v14 + 9], face_index, aface);
  if ( v22 )
  {
    close = v22->close;
    v24 = v22->memory;
    if ( close )
      close(v22);
    v24->free(v24, v22);
  }
  if ( IsMacResource )
  {
    if ( v18 < 2 )
      v15 = 1;
    goto LABEL_11;
  }
LABEL_31:
  if ( file_names[0] )
  {
    (v26->free)(v26);
    file_names[0] = 0;
  }
  if ( file_names[1] )
  {
    (v26->free)(v26);
    file_names[1] = 0;
  }
  if ( file_names[2] )
  {
    (v26->free)(v26);
    file_names[2] = 0;
  }
  if ( file_names[3] )
  {
    (v26->free)(v26);
    file_names[3] = 0;
  }
  if ( file_names[4] )
  {
    (v26->free)(v26);
    file_names[4] = 0;
  }
  if ( file_names[5] )
  {
    (v26->free)(v26);
    file_names[5] = 0;
  }
  if ( file_names[6] )
  {
    (v26->free)(v26);
    file_names[6] = 0;
  }
  if ( file_names[7] )
  {
    (v26->free)(v26);
    file_names[7] = 0;
  }
  if ( file_names[8] )
  {
    (v26->free)(v26);
    file_names[8] = 0;
  }
  return 2 * (IsMacResource != 0);
}
