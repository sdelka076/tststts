//
// Group: cid_size_init
// Total functions: 1
//

//----- (0000000000AC5CA8) ----------------------------------------------------
FT_Error __fastcall _cid_size_init(FT_Size cidsize)
{
  __int64 (__fastcall **yMin)(FT_Module); // x21
  FT_Module Module; // x8
  __int64 (__fastcall **v4)(FT_Memory, FT_CharMap *, _QWORD *); // x0
  _QWORD v6[2]; // [xsp+0h] [xbp-30h] BYREF

  v6[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  yMin = cidsize->face[2].bbox.yMin;
  Module = __FT_Get_Module(cidsize->face->driver->root.library, "pshinter");
  LODWORD(v4) = 0;
  if ( yMin && Module )
  {
    if ( *yMin )
    {
      v4 = (*yMin)(Module);
      if ( v4 )
      {
        LODWORD(v4) = (*v4)(cidsize->face->memory, &cidsize->face[2].charmaps[42 * cidsize->face->face_index], v6);
        if ( !v4 )
          cidsize->internal = v6[0];
      }
    }
    else
    {
      LODWORD(v4) = 0;
    }
  }
  return v4;
}
