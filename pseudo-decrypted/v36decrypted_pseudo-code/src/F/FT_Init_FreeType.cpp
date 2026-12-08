//
// Group: FT_Init_FreeType
// Total functions: 2
//

//----- (00000000001809D0) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Init_FreeType(FT_Library *alibrary)
{
  return _FT_Init_FreeType(alibrary);
}

//----- (0000000000A8E65C) ----------------------------------------------------
FT_Error __fastcall _FT_Init_FreeType(FT_Library *alibrary)
{
  FT_MemoryRec_ *v2; // x0
  FT_MemoryRec_ *v3; // x21
  FT_Error v4; // w19
  FT_LibraryRec_ *v5; // x20
  char *v6; // x0
  char *i; // x21
  int v8; // w9
  __int64 v9; // x8
  int v10; // w10
  char *v11; // x10
  char *v12; // x9
  __int64 v13; // x8
  _BYTE *v14; // x9
  int v15; // w10
  _BYTE *v16; // x9
  __int64 v17; // x8
  _BYTE *v18; // x9
  unsigned int v19; // w10
  __int64 v20; // x9
  unsigned int v21; // w8
  FT_String value[132]; // [xsp+4h] [xbp-1ECh] BYREF
  FT_String property_name[132]; // [xsp+88h] [xbp-168h] BYREF
  FT_String module_name[132]; // [xsp+10Ch] [xbp-E4h] BYREF
  __int64 v26; // [xsp+190h] [xbp-60h]

  v26 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = __FT_New_Memory();
  if ( !v2 )
    return 7;
  v3 = v2;
  v4 = __FT_New_Library(v2, alibrary);
  if ( v4 )
    __FT_Done_Memory(v3);
  else
    __FT_Add_Default_Modules(*alibrary);
  v5 = *alibrary;
  v6 = __getenv("FREETYPE_PROPERTIES");
  if ( v6 )
  {
    for ( i = v6; ; ++i )
    {
      v8 = *i;
      if ( v8 != 9 && v8 != 32 )
      {
        if ( !*i )
          return v4;
        v9 = 0;
        v10 = *i;
        while ( 1 )
        {
          if ( v10 == 58 )
          {
LABEL_16:
            v12 = &i[v9];
            goto LABEL_18;
          }
          v11 = &i[v9];
          module_name[v9] = v8;
          if ( v9 == 127 )
            break;
          LOBYTE(v8) = v11[1];
          ++v9;
          v10 = v8;
          if ( !v8 )
            goto LABEL_16;
        }
        LODWORD(v9) = 128;
        v12 = v11 + 1;
LABEL_18:
        module_name[v9] = 0;
        if ( v12 == i || *v12 != 58 )
          return v4;
        v13 = 0;
        v14 = v12 + 1;
        do
        {
          v15 = v14[v13];
          if ( !v14[v13] )
            break;
          if ( v15 == 61 )
            break;
          property_name[v13++] = v15;
        }
        while ( v13 != 128 );
        v16 = &v14[v13];
        property_name[v13] = 0;
        if ( !v13 || *v16 != 61 )
          return v4;
        v17 = 0;
        v18 = v16 + 1;
        do
        {
          v19 = v18[v17];
          if ( v19 <= 0x20 && ((1LL << v19) & 0x100000201LL) != 0 )
            break;
          value[v17++] = v19;
        }
        while ( v17 != 128 );
        i = &v18[v17];
        value[v17] = 0;
        v20 = v17 + 1;
        v21 = *i;
        if ( v21 > 0x20 || ((1LL << v21) & 0x100000201LL) == 0 || v20 == 1 )
          return v4;
        __ft_property_string_set(v5, module_name, property_name, value);
      }
    }
  }
  return v4;
}
