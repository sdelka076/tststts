//
// Group: raccess_guess_apple_generic
// Total functions: 1
//

//----- (0000000000A8D83C) ----------------------------------------------------
__int64 __fastcall _raccess_guess_apple_generic(
        FT_Library library,
        FT_Stream stream,
        char *base_file_name,
        FT_Int32 magic,
        FT_Long *result_offset)
{
  __int64 v5; // x8
  FT_Module v6; // x9
  int v9; // w22
  unsigned int *v10; // x9
  __int64 v11; // x21
  FT_Module v12; // x9
  FT_Module v13; // x8
  unsigned __int64 v14; // x22
  unsigned __int64 v15; // x8
  FT_Module v16; // x8
  char *v17; // x8
  unsigned __int8 v18; // w9
  int v19; // w24
  unsigned __int64 v20; // x1
  unsigned int v21; // w24
  FT_Module v22; // x8
  unsigned int *v23; // x8
  unsigned int v24; // w9
  unsigned __int64 v25; // x8
  unsigned __int64 v26; // x9
  FT_Module v27; // x10
  unsigned int *v28; // x10
  FT_Module v29; // x8
  unsigned __int64 v30; // x21
  __int64 v31; // x21
  unsigned __int64 v32; // x1
  FT_Module v33; // x8
  _BYTE v35[4]; // [xsp+0h] [xbp-40h] BYREF
  _BYTE v36[4]; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v37; // [xsp+8h] [xbp-38h]

  v37 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = *&library->version_patch;
  if ( (v5 + 3) >= *&library->version_major )
    return 85;
  v6 = library->modules[2];
  v9 = stream;
  if ( v6 )
  {
    if ( (v6)(library, *&library->version_patch, v35, 4, result_offset) != 4 )
      return 85;
    v5 = *&library->version_patch;
    v10 = v35;
  }
  else
  {
    v10 = (library->memory + v5);
    if ( !v10 )
      goto LABEL_7;
  }
  LODWORD(v10) = bswap32(*v10);
LABEL_7:
  v11 = v5 + 4;
  *&library->version_patch = v5 + 4;
  if ( v10 != v9 )
    return 2;
  if ( (v5 + 7) >= *&library->version_major )
    return 85;
  v12 = library->modules[2];
  if ( !v12 )
  {
    v14 = v5 + 24;
    *&library->version_patch = v5 + 8;
LABEL_15:
    v15 = *&library->version_major;
    if ( v15 < v14 )
      return 85;
    goto LABEL_16;
  }
  if ( (v12)(library, v5 + 4, v35, 4) != 4 )
    return 85;
  v11 = *&library->version_patch;
  v13 = library->modules[2];
  v14 = v11 + 20;
  *&library->version_patch = v11 + 4;
  if ( !v13 )
    goto LABEL_15;
  if ( (v13)(library, v11 + 20, 0, 0) )
    return 85;
  v15 = *&library->version_major;
LABEL_16:
  *&library->version_patch = v14;
  if ( v11 + 21 >= v15 )
    return 85;
  v16 = library->modules[2];
  if ( v16 )
  {
    if ( (v16)(library, v14, v36, 2) == 2 )
    {
      v14 = *&library->version_patch;
      v17 = v36;
      goto LABEL_21;
    }
    return 85;
  }
  v17 = library->memory + v14;
  if ( !v17 )
  {
    *&library->version_patch = v11 + 22;
    return 2;
  }
LABEL_21:
  v18 = *v17;
  v19 = v17[1];
  v20 = v14 + 2;
  *&library->version_patch = v14 + 2;
  v21 = v19 & 0xFFFF00FF | (v18 << 8);
  if ( !v21 )
    return 2;
  if ( v14 + 5 >= *&library->version_major )
    return 85;
  while ( 1 )
  {
    v22 = library->modules[2];
    if ( v22 )
    {
      if ( (v22)(library, v20, v35, 4) != 4 )
        return 85;
      v20 = *&library->version_patch;
      v23 = v35;
    }
    else
    {
      v23 = (library->memory + v20);
      if ( !v23 )
      {
        v30 = v20 + 12;
        *&library->version_patch = v20 + 4;
        goto LABEL_36;
      }
    }
    v24 = bswap32(*v23);
    v25 = v20 + 4;
    *&library->version_patch = v20 + 4;
    if ( v24 != 2 )
    {
      v29 = library->modules[2];
      v30 = v20 + 12;
      if ( v29 )
      {
        if ( (v29)(library, v20 + 12, 0, 0) )
          return 85;
LABEL_37:
        *&library->version_patch = v30;
        goto LABEL_38;
      }
LABEL_36:
      if ( *&library->version_major < v30 )
        return 85;
      goto LABEL_37;
    }
    v26 = *&library->version_major;
    if ( v20 + 7 >= v26 )
      goto LABEL_38;
    v27 = library->modules[2];
    if ( v27 )
    {
      if ( (v27)(library, v20 + 4, v35, 4) != 4 )
        goto LABEL_38;
      v26 = *&library->version_major;
      v25 = *&library->version_patch;
      v28 = v35;
    }
    else
    {
      v28 = (library->memory + v25);
      if ( !v28 )
      {
        v31 = 0;
        goto LABEL_44;
      }
    }
    v31 = bswap32(*v28);
LABEL_44:
    v32 = v25 + 4;
    *&library->version_patch = v25 + 4;
    if ( v25 + 7 < v26 )
    {
      v33 = library->modules[2];
      if ( !v33 )
        goto LABEL_48;
      if ( (v33)(library, v32, v35, 4) == 4 )
        break;
    }
LABEL_38:
    if ( !--v21 )
      return 2;
    v20 = *&library->version_patch;
    if ( v20 + 3 >= *&library->version_major )
      return 85;
  }
  v32 = *&library->version_patch;
LABEL_48:
  *&library->version_patch = v32 + 4;
  *base_file_name = v31;
  return 0;
}
