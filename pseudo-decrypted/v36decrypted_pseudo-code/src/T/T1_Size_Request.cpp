//
// Group: T1_Size_Request
// Total functions: 1
//

//----- (0000000000ABF27C) ----------------------------------------------------
FT_Error __fastcall _T1_Size_Request(FT_Size t1size, FT_Size_Request req)
{
  __int64 (**v4)(void); // x21
  FT_Module Module; // x0
  __int64 v6; // x21

  v4 = *&t1size->face[3].units_per_EM;
  Module = __FT_Get_Module(t1size->face->driver->root.library, "pshinter");
  if ( v4 && Module && *v4 )
  {
    v6 = (*v4)();
    __FT_Request_Metrics(t1size->face, req);
    if ( v6 )
      (*(v6 + 8))(t1size->internal, t1size->metrics.x_scale, t1size->metrics.y_scale, 0, 0);
  }
  else
  {
    __FT_Request_Metrics(t1size->face, req);
  }
  return 0;
}
