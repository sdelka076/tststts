//
// Group: T1_Size_Init
// Total functions: 1
//

//----- (0000000000ABE698) ----------------------------------------------------
FT_Error __fastcall _T1_Size_Init(FT_Size t1size)
{
  __int64 (__fastcall **v2)(FT_Module); // x21
  FT_Module Module; // x8
  __int64 (__fastcall **v4)(FT_Memory, FT_Bitmap_Size **, _QWORD *); // x0
  _QWORD v6[2]; // [xsp+0h] [xbp-30h] BYREF

  v6[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *&t1size->face[3].units_per_EM;
  Module = __FT_Get_Module(t1size->face->driver->root.library, "pshinter");
  LODWORD(v4) = 0;
  if ( v2 && Module )
  {
    if ( *v2 )
    {
      v4 = (*v2)(Module);
      if ( v4 )
      {
        LODWORD(v4) = (*v4)(t1size->face->memory, &t1size->face[1].available_sizes, v6);
        if ( !v4 )
          t1size->internal = v6[0];
      }
    }
    else
    {
      LODWORD(v4) = 0;
    }
  }
  return v4;
}
