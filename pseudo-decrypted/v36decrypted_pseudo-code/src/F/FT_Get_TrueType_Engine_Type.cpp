//
// Group: FT_Get_TrueType_Engine_Type
// Total functions: 1
//

//----- (0000000000A87E1C) ----------------------------------------------------
FT_TrueTypeEngineType __fastcall _FT_Get_TrueType_Engine_Type(FT_Library library)
{
  __int64 num_modules; // x8
  FT_Module *modules; // x21
  FT_Module *v3; // x22
  __int64 *v4; // x19
  __int64 *v5; // t1
  __int64 v6; // x23
  __int64 (__fastcall *v7)(__int64 *, const char *); // x8

  if ( library )
  {
    num_modules = library->num_modules;
    if ( !num_modules )
      goto LABEL_11;
    modules = library->modules;
    v3 = &library->modules[num_modules];
    while ( 1 )
    {
      v5 = *modules++;
      v4 = v5;
      v6 = *v5;
      if ( !__strcmp(*(*v5 + 16), "truetype") )
        break;
      if ( modules >= v3 )
        goto LABEL_11;
    }
    if ( v4 && (v7 = *(v6 + 64)) != 0 )
    {
      library = v7(v4, "truetype-engine");
      if ( library )
        LODWORD(library) = library->memory;
    }
    else
    {
LABEL_11:
      LODWORD(library) = 0;
    }
  }
  return library;
}
