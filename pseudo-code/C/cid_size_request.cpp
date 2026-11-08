//
// Group: cid_size_request
// Total functions: 1
//

//----- (0000000000AC616C) ----------------------------------------------------
FT_Error __fastcall _cid_size_request(FT_Size size, FT_Size_Request req)
{
  __int64 (**yMin)(void); // x20
  FT_Module Module; // x0
  __int64 v5; // x0

  __FT_Request_Metrics(size->face, req);
  yMin = size->face[2].bbox.yMin;
  Module = __FT_Get_Module(size->face->driver->root.library, "pshinter");
  if ( yMin )
  {
    if ( Module )
    {
      if ( *yMin )
      {
        v5 = (*yMin)();
        if ( v5 )
          (*(v5 + 8))(size->internal, size->metrics.x_scale, size->metrics.y_scale, 0, 0);
      }
    }
  }
  return 0;
}
