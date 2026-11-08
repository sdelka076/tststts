//
// Group: cid_size_done
// Total functions: 1
//

//----- (0000000000AC5D6C) ----------------------------------------------------
void __fastcall _cid_size_done(FT_Size cidsize)
{
  __int64 (**yMin)(void); // x20
  FT_Module Module; // x0
  __int64 v4; // x0

  if ( cidsize->internal )
  {
    yMin = cidsize->face[2].bbox.yMin;
    Module = __FT_Get_Module(cidsize->face->driver->root.library, "pshinter");
    if ( yMin && Module && *yMin )
    {
      v4 = (*yMin)();
      if ( v4 )
        (*(v4 + 16))(cidsize->internal);
    }
    cidsize->internal = 0;
  }
}
