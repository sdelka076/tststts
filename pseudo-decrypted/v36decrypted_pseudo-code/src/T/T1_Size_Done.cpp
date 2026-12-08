//
// Group: T1_Size_Done
// Total functions: 1
//

//----- (0000000000ABE750) ----------------------------------------------------
void __fastcall _T1_Size_Done(FT_Size t1size)
{
  __int64 (**v2)(void); // x20
  FT_Module Module; // x0
  __int64 v4; // x0

  if ( t1size->internal )
  {
    v2 = *&t1size->face[3].units_per_EM;
    Module = __FT_Get_Module(t1size->face->driver->root.library, "pshinter");
    if ( v2 && Module && *v2 )
    {
      v4 = (*v2)();
      if ( v4 )
        (*(v4 + 16))(t1size->internal);
    }
    t1size->internal = 0;
  }
}
