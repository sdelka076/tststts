//
// Group: cff_size_request
// Total functions: 1
//

//----- (0000000000A91E90) ----------------------------------------------------
FT_Error __fastcall _cff_size_request(FT_Size size, FT_Size_Request req)
{
  FT_Face face; // x0
  __int64 (**v5)(void); // x20
  FT_Module Module; // x0
  __int64 v7; // x0
  FT_Size_Internal internal; // x23
  __int64 v9; // x20
  _QWORD *data; // x22
  FT_Long v11; // x21
  int v12; // w25
  __int64 v13; // x8
  __int64 *v14; // x26
  __int64 v15; // x27
  FT_Fixed y_scale; // x2
  __int64 v17; // t1
  FT_Fixed x_scale; // x22
  FT_Long v19; // x23
  FT_ULong v21; // [xsp+0h] [xbp-60h]

  _ReadStatusReg(TPIDR_EL0);
  face = size->face;
  if ( (face->face_flags & 2) != 0 )
  {
    if ( !(*(face[3].bbox.xMax + 208))() )
    {
      _cff_size_select(size, v21);
      return 0;
    }
    face = size->face;
    size[1].face = 0xFFFFFFFFLL;
  }
  __FT_Request_Metrics(face, req);
  v5 = *(size->face[4].generic.data + 618);
  Module = __FT_Get_Module(size->face->driver->root.library, "pshinter");
  if ( v5 )
  {
    if ( Module )
    {
      if ( *v5 )
      {
        v7 = (*v5)();
        if ( v7 )
        {
          internal = size->internal;
          v9 = v7;
          data = size->face[4].generic.data;
          v11 = data[218];
          (*(v7 + 8))(*internal, size->metrics.x_scale, size->metrics.y_scale, 0, 0);
          v12 = *(data + 714);
          if ( v12 )
          {
            v13 = (v12 - 1);
            v14 = (internal + v13 * 8 + 8);
            v15 = &data[v13 + 358];
            do
            {
              x_scale = size->metrics.x_scale;
              v19 = *(*v15 + 104LL);
              if ( v11 == v19 )
              {
                y_scale = size->metrics.y_scale;
              }
              else
              {
                x_scale = __FT_MulDiv(size->metrics.x_scale, v11, *(*v15 + 104LL));
                y_scale = __FT_MulDiv(size->metrics.y_scale, v11, v19);
              }
              v17 = *v14--;
              (*(v9 + 8))(v17, x_scale, y_scale, 0, 0);
              --v12;
              v15 -= 8;
            }
            while ( v12 );
          }
        }
      }
    }
  }
  return 0;
}
// A91FF8: variable 'v21' is possibly undefined
