//
// Group: T42_Driver_Init
// Total functions: 1
//

//----- (0000000000AC2BEC) ----------------------------------------------------
FT_Error __fastcall _T42_Driver_Init(FT_Module module)
{
  FT_Module v2; // x0
  FT_LibraryRec_ *clazz; // x8

  v2 = __FT_Get_Module(module->library, "truetype");
  if ( !v2 )
    return 11;
  clazz = v2->clazz;
  module[2].library = clazz;
  return 0;
}
